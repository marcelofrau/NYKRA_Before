"""Lift annotated YYC pseudo-C (decompiled/<dir>_annotated/*.c) to GML-like statements.

Usage (from repo root):
    python -P rea/NYKRA_Reconstructed/NativeAnalysis/scripts/lift_yyc.py <annotated dir> <out dir> [function name ...]
        [--no-simplify] [--asm <file.asm | dir of <function>.asm>]
(directories are under NativeAnalysis/decompiled/; an absolute path is used as it is, e.g. an output dir outside the repo)

Names: Ghidra spells a stack slot `local_X` in some functions and `uStack_X` / `puStack_X` / `lStack_X` in others, and a
global `DAT_...` or `uRam0000000142...` / `plRam...`; normalize_names() maps them all to `local_X` / `DAT_...` (a built-in
id gets its name from yyc-dat-symbols.json). Wrapped statements are joined first.
Arguments of built-in and script calls are read from the argument array in force at the call (the compiler reuses it).
--no-simplify keeps every temporary (vNNN): shows what the recognisers produced before simplify() inlined the single-use
ones into the statement that reads them (it never moves a call across a branch or past another call that runs between).
--asm fills the `<xmm0 lost: see asm>` of random()/random_range() from the constants asm_call_args.py reads in the
DisassembleRange .asm; only when the .c, the .asm and the lift hold the same number of calls (otherwise a WARNING line).

It removes the compiler's bookkeeping (prologue, value release, ref-counted copies,
to-real conversions) and rewrites the recurring runtime helpers into statements, using the
helper semantics recorded in NativeAnalysis/YYC_HELPERS.md. A line it does not recognise is kept
as `// ?? <original>` so nothing is silently dropped. Output is a reading aid, not final GML:
temporaries stay as vNNN and control flow is kept as decompiled.
"""
import json
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
EXE = (ROOT / "RuntimeBaseline" / "NYKRA.exe").read_bytes()
DAT_MAP = {k.lower(): v for k, v in json.loads((ROOT / "RecoveredAssets" / "Metadata" / "yyc-dat-symbols.json").read_text(encoding="utf-8"))["dat_map"].items()}


def va_to_off(va):
    rva = va - 0x140000000
    for start, size, file_off in ((0x1000, 0x197F200, 0x400), (0x1981000, 0x72F600, 0x197F600), (0x20B1000, 0xCD800, 0x20AEC00)):
        if start <= rva < start + size:
            return file_off + rva - start
    return None


def read_const(va, kind):
    off = va_to_off(va)
    if off is None:
        return None
    return struct.unpack_from("<f" if kind == "f" else "<d", EXE, off)[0]


def fmt_num(d, digits=15):
    if d is None:
        return "?"
    if d == int(d) and abs(d) < 1e12:
        return str(int(d))
    return f"{d:.{digits}g}"


def short(name):
    name = name.strip().lstrip("&")
    m = re.fullmatch(r"local_([0-9a-f]+)", name)
    return f"v{m.group(1)}" if m else name


# real 0 built at load time in .bss (not in the file), see YYC_HELPERS.md
BSS_ZERO = {0x142181cd0, 0x142180d10, 0x142182970, 0x142182018, 0x1421801a8, 0x1421801b8}


def const(token, kind="d"):
    """Numeric value of a DAT constant. kind 'a' (auto) picks float when the double reading is absurd."""
    m = re.fullmatch(r"0x([0-9a-f]{16})(?:/\*[^*]*\*/)?", token)
    if m:
        return fmt_num(struct.unpack("<d", struct.pack("<Q", int(m.group(1), 16)))[0])
    token = re.sub(r"^0x(14[0-9a-f]{7})$", lambda m: "DAT_" + m.group(1), token)
    m = re.fullmatch(r"_?DAT_([0-9a-f]+)", token)
    if not m:
        return short(token)
    va = int(m.group(1), 16)
    if va in BSS_ZERO:
        return "0"
    if kind == "a":
        d, f = read_const(va, "d"), read_const(va, "f")
        if d is not None and (d == 0 or 1e-30 < abs(d) < 1e30):
            return fmt_num(d)
        return fmt_num(f, 7)
    return fmt_num(read_const(va, kind), 7 if kind == "f" else 15)


# ---- preprocessing: remove bookkeeping -----------------------------------------------------
FREE = re.compile(r"[ \t]*if \(\(0x46U >> \([^\n]*? & 0x1f\) & 1\) != 0\) \{\n[ \t]*FUN_140001b50\([^)]*\);\n[ \t]*\}\n")
COPY = re.compile(
    r"(?:^[ \t]*[\w.]+ = (?:\(undefined4\))?(?:\*\(\w+ \*\)\(\(longlong\)\w+ \+ 0xc\)|\*\(\w+ \*\)\(\w+ \+ 1\)|[\w.]+);\n){0,3}"
    r"^[ \t]*if \(\(0x46U >> \([\w.]+ & 0x1f\) & 1\) == 0\) \{\n[ \t]*[^\n]*;\n[ \t]*\}\s*else \{\n[ \t]*FUN_\w+\((&?\w+),(&?\w+)\);\n[ \t]*\}\n", re.M)
NEG = re.compile(
    r"[ \t]*(\w+) = \(double\)CONCAT44\(\(uint\)\(\(ulonglong\)(\w+) >> 0x20\) \^ DAT_141982e90\._4_4_,\s*"
    r"\(uint\)\w+ \^ \(uint\)DAT_141982e90\);\n")
TOREAL1 = re.compile(r"[ \t]*if \(\(\w+ & 0xffffff\) != 0\) \{\n[ \t]*\w+ = \(double\)FUN_1416940c0\(&?\w+\);\n[ \t]*\}\n")
TOREAL2 = re.compile(
    r"[ \t]*if \(\(\*\(uint \*\)\(\(longlong\)(\w+) \+ 0xc\) & 0xffffff\) == 0\) \{\n[ \t]*(\w+) = \*\w+;\n[ \t]*\}\s*else \{\n"
    r"[ \t]*\w+ = (?:\(double\))?FUN_1416940c0\(\w*\);\n[ \t]*\}\n")


# Value copies: "if (needs-refcount) FUN_(&dst,&src) else dst = src" is just dst = src.
COPY_PTR = re.compile(
    r"[ \t]*local_\w+ = (\w+)\[1\];\n[ \t]*if \(\(0x46U >> \(\*\(uint \*\)\(\(longlong\)\1 \+ 0xc\) & 0x1f\) & 1\) == 0\) \{\n"
    r"[ \t]*(\w+) = \*\1;\n[ \t]*\}\n[ \t]*else \{\n[ \t]*FUN_\w+\(&\2,\1\);\n[ \t]*\}\n")
COPY_LOCAL = re.compile(
    r"[ \t]*if \(\(0x46U >> \(\w+\._4_4_ & 0x1f\) & 1\) == 0\) \{\n[ \t]*(\w+) = (\w+);\n[ \t]*\}\n"
    r"[ \t]*else \{\n[ \t]*FUN_\w+\(&\1,&\2\);\n[ \t]*\}\n")


LOOP_FREE = re.compile(r"[ \t]*\w+ = -?0x[0-9a-f]+;\n[ \t]*do \{\n(?:[ \t]*\w+ = \w+ \+ -?(?:0x)?[0-9a-f]+;\n){2}[ \t]*\} while \(\w+ != 0\);\n")
STACK_NAME = re.compile(r"\b[a-z]+Stack_([0-9a-f]+)\b")
RAM_NAME = re.compile(r"\b[a-z]+Ram0000000(1[0-9a-f]{8})\b(?:/\*[^*]*\*/)?")


def normalize_names(text):
    """Ghidra names a stack slot `local_X` in some functions and `uStack_X` / `puStack_X` / `lStack_X` in others
    (same offset, same meaning), and a global `DAT_...` or `uRam00000001...` / `plRam...`. Use one spelling."""
    text = STACK_NAME.sub(r"local_\1", text)

    def ram(m):
        token = "DAT_" + m.group(1)
        name = DAT_MAP.get(token.lower())
        return f"{token}/*{name}*/" if name else token
    return RAM_NAME.sub(ram, text)


def join_wrapped(text):
    """Ghidra wraps long statements over several lines; join them so every statement sits on one line."""
    out, buf = [], ""
    for line in text.split("\n"):
        if line.strip() == ";" and out:
            out[-1] += ";"
            continue
        if buf:
            line = buf + ("" if buf.endswith(("(", ",")) else " ") + line.strip()
            buf = ""
        bare = re.sub(r"/\*.*?\*/", "", line)
        if not line.lstrip().startswith("//") and (bare.count("(") > bare.count(")") or bare.rstrip().endswith(("=", ",", "&&", "||", "+", "-", "|", "&", "^"))):
            buf = line
            continue
        out.append(line)
    if buf:
        out.append(buf)
    return "\n".join(out)


def preprocess(text):
    text = text.replace("\r\n", "\n")
    text = normalize_names(text)
    text = join_wrapped(text)
    text = FREE.sub("", text)
    text = LOOP_FREE.sub("", text)
    text = COPY_PTR.sub(lambda m: f"@COPY &{m.group(2)} {m.group(1)};\n", text)
    text = COPY_LOCAL.sub(lambda m: f"@COPY &{m.group(1)} &{m.group(2)};\n", text)
    text = COPY.sub(lambda m: f"@COPY {m.group(1)} {m.group(2)};\n", text)
    text = NEG.sub(lambda m: f"@NEG {m.group(1)} {m.group(2)};\n", text)
    text = TOREAL1.sub("", text)
    text = TOREAL2.sub(lambda m: f"@REALP {m.group(2)} {m.group(1)};\n", text)
    return text


# ---- statement recognisers -----------------------------------------------------------------
REF = re.compile(r"(\w+) = (?:\([^)]*\))?\(\*\*\(code \*\*\)\(\*(\w+) \+ (0x10|8)\)\)\(\w+,0x[0-9a-f]+/\*var:(\w+)\*/\);")
READ_SELF = re.compile(r"FUN_1416cea80\(param_1,DAT_\w+/\*(\w+)\*/,(?:0x80000000|\d+),&(\w+)")
WRITE_SELF = re.compile(r"FUN_1416cfae0\(param_1,DAT_\w+/\*(\w+)\*/,(0x80000000|\d+),&(\w+)\);")
WRITE_OTHER = re.compile(r"FUN_1416cf7b0\((\w+),DAT_\w+/\*(\w+)\*/,0x80000000,&(\w+)\);")
READ_OTHER = re.compile(r"FUN_1416cfeb0\((&?\w+),DAT_\w+/\*(\w+)\*/,0x80000000,&(\w+)")
CALL = re.compile(r"(?:(\w+) = )?(?:\([^)]*\))?FUN_1416ab210\(param_1,\w+,&(\w+),(\d+),(DAT_\w+/\*\w+\*/|CONCAT44\(\w+,DAT_\w+/\*\w+\*/\)|\w+),(&?\w+)\);")
SCRIPT_CALL = re.compile(r"(?:(\w+) = )?(?:\([^)]*\))?FUN_(14[0-9a-f]{7})\(param_1,\w+,&(\w+),(\d+),(&?\w+)\);")
SCRIPTS = {int(e["va"], 16): e["name"][len("gml_Script_"):] for e in json.loads((ROOT / "RecoveredAssets" / "Metadata" / "yyc-function-table.json").read_text(encoding="utf-8")) if e["name"].startswith("gml_Script_")}
SLOT = re.compile(r"(local_[0-9a-f]+) = &(local_[0-9a-f]+);")
SLOT_AL = re.compile(r"(\w+) = &(local_[0-9a-f]+);")
CONST_DBL = re.compile(r"(local_[0-9a-f]+) = (?:\(undefined1 \*\))?(0x[0-9a-f]{16})(?:/\*[^*]*\*/)?;")
CONST_COPY = re.compile(r"FUN_140002730\(&(\w+),&?(DAT_[0-9a-f]+|0x14[0-9a-f]{7})(?:/\*[^*]*\*/)?\);")
ARITH2 = {"FUN_140003ca0": "+=", "FUN_140003e00": "-=", "FUN_140001fe0": "*=", "FUN_140004620": "/="}
ARITH2_RE = re.compile(r"(FUN_140003ca0|FUN_140003e00|FUN_140001fe0|FUN_140004620)\((&?\w+),(&?\w+)\);")
MUL_INT = re.compile(r"FUN_140001a50\((&?\w+),(&?\w+),(0x[0-9a-f]+|\d+)\);")
ADD_INT = re.compile(r"FUN_140001c50\((&?\w+),(0x[0-9a-f]+|\d+)\);")
ADD_DBL = re.compile(r"FUN_140003f30\((&?\w+),(\w+)\);")
MUL_DBL = re.compile(r"FUN_140009980\((&?\w+),(&?\w+),(_?DAT_[0-9a-f]+)(?:/\*[^*]*\*/)?\);")
DIV_DBL = re.compile(r"FUN_140004520\((&?\w+),(&?\w+),(_?DAT_[0-9a-f]+)(?:/\*[^*]*\*/)?\);")
LENGTHDIR = re.compile(r"(\w+) = \(float\)FUN_1416cd8(00|80)\((_?DAT_[0-9a-f]+|[\w.]+),(?:CONCAT44\(\w+,\(float\)(\w+)\)|(\w+))\);")
CONCAT_F = re.compile(r"(\w+) = CONCAT44\(\w+,\(float\)(\w+)\);")
CMP = re.compile(r"(\w+) = (?:\(\w+\))?FUN_1416d9df0\(([^,()]+),([^,()]+),((?:CONCAT44|SUB84)\([^()]*\)|[^,()]+),(\d)\);")
CHOOSE = re.compile(r"(\w+) = (?:\(\w+\))?FUN_1416(cd660|cd900|cda40)\(&\w+,(\d+),(?:&(local_[0-9a-f]+)|(pp\w+))\);")
INST_NUM = re.compile(r"(\w+) = (?:\(\w+\))?(?:FUN_|func_0x000)1416f82f0\(param_1,param_2,(0x[0-9a-f]+|-?\d+)\);")


def object_names():
    import json
    objs = json.loads((ROOT / "RecoveredAssets" / "Metadata" / "objects-metadata.json").read_text(encoding="utf-8"))
    return {o["Index"]: o["Name"] for o in objs if o}


OBJECTS = object_names()
NUM_ARG = r"(_?DAT_[0-9a-f]+(?:/\*[^*]*\*/)?|0x[0-9a-f]{16}(?:/\*[^*]*\*/)?|\w+)"
RANDOM_RANGE = re.compile(r"(\w+) = (?:\(double\))?FUN_1416cdc60\(" + NUM_ARG + "," + NUM_ARG + r"\);")
RANDOM = re.compile(r"(\w+) = (?:\(\w+\))?FUN_1416cdc30\(" + NUM_ARG + r"\);")
IRANDOM = re.compile(r"(\w+) = (?:\(\w+\))?FUN_1416cd770\((\w+)\);")
ARRAY_ELT = re.compile(r"(\w+) = (?:\([^)]*\))?FUN_1416924a0\((\w+),(\w+)\);")
SET_ALPHA = re.compile(r"FUN_1416f1550\((?:\(float\)(\w+)|(0x[0-9a-f]+))\);")
SET_TEXT = re.compile(r"func_0x0001416b84(50|60|70)\((?:\(longlong\))?(\w+)\);")
DIV_HEX = re.compile(r"FUN_140004520\((&?\w+),(&?\w+),(0x[0-9a-f]{16})(?:/\*[^*]*\*/)?\);")
WRITE_OBJ = re.compile(r"FUN_1416d0790\((0x[0-9a-f]+|\d+),DAT_\w+/\*(\w+)\*/,0x80000000,&(\w+)\);|FUN_1416d0790\((0x[0-9a-f]+|\d+),0x[0-9a-f]+/\*var:(\w+)\*/,0x80000000,&(\w+)\);")


def real_arg(tok):
    """Argument of random()/random_range(): a lost xmm0 shows up as a plain small integer, never as a value."""
    tok = tok.strip()
    if re.fullmatch(r"_?DAT_[0-9a-f]+(?:/\*[^*]*\*/)?|0x[0-9a-f]{16}(?:/\*[^*]*\*/)?", tok):
        return const(tok.split("/*")[0])
    if re.fullmatch(r"0x[0-9a-f]{1,8}|\d+", tok):
        return "<xmm0 lost: see asm>"
    return short(tok)
EXISTS = re.compile(r"(\w+) = FUN_1416f8280\(param_1,param_2,\(longlong\)(\w+)\);")
DESTROY = re.compile(r"FUN_1416f8210\(param_1,param_2,(\d+),(?:&(local_[0-9a-f]+)|0)\);")
DEREF_SET = re.compile(r"\*(\w+) = (.+);")
DEREF_KIND = re.compile(r"\*\(undefined4 \*\)\(\(longlong\)(\w+) \+ 0xc\) = 0;")
EXPR = re.compile(r"(\w+) = (.*(?:fVar\d+|DAT_[0-9a-f]+).*);")
BOILER = re.compile(
    r"^(DAT_142182d78 =|DAT_142182d90 =|FUN_141706ee0\(\);|FUN_1416a8cb0\(|FUN_1416a8c00\(|func_0x0001416a8c00\(|return;|local_[0-9a-f]+ = (?:\"gml_Object|0xfffffffffffffffe)|"
    r"(?:undefined[0-9]*|uint|char|ulonglong|longlong|double|int|float|code|byte|bool|local_\w+)[ \*]+\w+(?:\[[0-9a-z]+\])?;$|"
    r"local_[0-9a-f]+(?:\._4_4_)? = 0x[0-9a-f]{1,9};|local_[0-9a-f]+ = CONCAT44\(0xffffff,\(undefined4\)local_[0-9a-f]+\);|local_[0-9a-f]+ = (?:&UNK_\w+|DAT_142182d78);|local_[0-9a-f]+ = (?:0|0\.0);|\w+ = \w+ & 0xffffff;|uVar\w+ = \w+ & 0xffffff00;|"
    r"in_stack_\w+|uStack_\w+ = |\(double \*\*\)|\w+ = \(double \*\*\)|\w+ = \(\w+\)in_stack_|\w+ = \(undefined4\)\(\(ulonglong\)|\w+ = \(undefined4\)_?DAT_[0-9a-f]+|\w+ = SUB84\(_?DAT_[0-9a-f]+(?:/\*[^*]*\*/)?,0\);|local_[0-9a-f]+ = local_[0-9a-f]+ & 0xffffffff;|local_[0-9a-f]+\._[04]_4_ = (?:\(uint\)local_[0-9a-f]+|0);|local_[0-9a-f]+ = [0-9]+;|\(ulonglong\)|\w+ = DAT_\w+/\*[^*]*\*/;|uVar\w+ = (?:uVar|DAT_)\w+;|"
    r"\w+ = \(?\w*\)?\(?\w+\)? ?& 0xffffffffffffff00;|\w+ = \(undefined4\)\(\w+ >> 0x20\);|local_[0-9a-f]+ = \(undefined1 \*\)0x0;|local_[0-9a-f]+ = \(ulonglong\)\(uint\)local_[0-9a-f]+;|local_[0-9a-f]+ = \(double\)\(\(ulonglong\)local_[0-9a-f]+ & 0xffffffff\);)"
)


def expr_value(rhs, real_of):
    rhs = rhs.replace("(double)", "").replace("(float)", "")
    rhs = re.sub(r"_?DAT_[0-9a-f]+(?:/\*[^*]*\*/)?", lambda m: const(m.group(0).split("/*")[0], "a"), rhs)
    rhs = re.sub(r"local_[0-9a-f]+", lambda m: short(m.group(0)), rhs)
    return rhs.strip()


COND_LINE = re.compile(r"(\} )?(if|else if|while) \((.*)\) (\{|goto \w+;)")
WITH_BEGIN = re.compile(r"(\w+) = FUN_1416ab810\(&\w+,&param_1,&param_2,&?(\w+)\);")
SELF_ALIAS = re.compile(r"param_[12] = \w+;")


def comparison(cond):
    """Ghidra prints the sign of FUN_1416d9df0(a, b) as `-1 < v`, `v != -2 && v < 1`, ...; -2 is unordered.
    Returns (variable, operator) with the operator applied to (a, b), or None."""
    c = re.sub(r"\w+ != -2 && ", "", re.sub(r"\w+ == -2 \|\| ", "", cond.replace("(", "").replace(")", ""))).strip()
    for pattern, op in ((r"-1 < (\w+)", ">="), (r"(\w+) < 1", "<="), (r"(\w+) < 0", "<"), (r"0 < (\w+)", ">")):
        m = re.fullmatch(pattern, c)
        if m:
            return m.group(1), op
    return None


def lift_function(text):
    text = preprocess(text)
    # A `with` loop passes the aliases of self/other by address and rewrites them in place; the
    # first argument always means "the current self" and the second "the current other".
    for s, o in re.findall(r"FUN_1416ab810\(&\w+,&(\w+),&(\w+),", text):
        text = re.sub(rf"\b{s}\b", "param_1", text)
        text = re.sub(rf"\b{o}\b", "param_2", text)
    refs, slots, ret_alias, real_of, out, cmp_of, consts, bid, ptr_of, bool_of = {}, {}, {}, {}, [], {}, {}, {}, {}, {}

    def emit(statement):
        target = re.match(r"(\w+) = ", statement)
        if target:
            real_of.pop(target.group(1), None)  # a reassigned name no longer stands for the old real value
        # pointer aliases (uVar2 -> tick) are resolved as of this statement; a statement that
        # assigns to an alias name reuses it as a plain value (uVar1 = random(360)), so drop the alias
        m = re.match(r"(uVar\d+|puVar\d+|pdVar\d+) = (.*)", statement)
        if m and not re.search(r"\b(?:" + m.group(1) + r")\b", m.group(2)):
            out.append(f"{m.group(1)} = " + re.sub(r"\b(uVar\d+|puVar\d+|pdVar\d+)\b", lambda k: refs.get(k.group(1), k.group(1)), m.group(2)))
            refs.pop(m.group(1), None)
            return
        out.append(re.sub(r"\b(uVar\d+|puVar\d+|pdVar\d+)\b", lambda k: refs.get(k.group(1), k.group(1)), statement))

    lines = [l.rstrip() for l in text.split("\n")]
    for line in lines:
        m = SLOT.fullmatch(line.strip())
        if m:
            slots[int(m.group(1)[6:], 16)] = short(m.group(2))
        m = re.fullmatch(r"(local_[0-9a-f]+)\[(\d+)\] = &(local_[0-9a-f]+);", line.strip())
        if m:  # element i of a pointer array sits 8*i bytes above its base: a smaller local_ number
            slots[int(m.group(1)[6:], 16) - 8 * int(m.group(2))] = short(m.group(3))
    # The compiler stores the current source line in one local ("trace"), set to 0 right after the
    # function-name string. Its first non-zero assignment marks the start of the real body.
    m = re.search(r'\w+ = "gml_\w+";\n\s*(\w+) = 0;', text)
    trace = m.group(1) if m else None
    declared = dict((n, t) for t, n in re.findall(r"^\s*(undefined8|undefined4|double|float|uint|longlong)\s+(local_\w+);", text, re.M))
    value_locals = {n for n, t in declared.items() if t in ("undefined8", "double", "float", "longlong")}
    flag_locals = set(re.findall(r"^\s*(?:uint|undefined4)\s+(local_\w+);", text, re.M))
    body_started = trace is None
    for raw in lines:
        line = raw.strip()
        if not line or line.startswith("//") or line.startswith("/*"):
            continue
        m = re.fullmatch(r"(\w+) = CONCAT44\(\w+,DAT_[0-9a-f]+/\*(\w+)\*/\);", line)
        if m:
            bid[m.group(1)] = m.group(2)
            continue
        m = REF.fullmatch(line)
        if m:
            refs[m.group(1)] = ("other." if m.group(2) == "param_2" else "") + m.group(4)
            real_of.pop(m.group(1), None)  # the name now points at a variable, not at an older real value
            cmp_of.pop(m.group(1), None)
            continue
        if not body_started:
            # the body starts at "DAT_142182d90 = param_1;" (the current-instance marker); the line
            # counter alone is not enough because the first statement runs before it is incremented
            if line.startswith("DAT_142182d90 = "):
                body_started = True
            continue
        if trace and re.fullmatch(rf"{trace} = \w+;", line):
            continue
        m = re.fullmatch(r"(local_[0-9a-f]+) = (0|0\.0);", line)
        if m and m.group(1) in value_locals:
            emit(f"{short(m.group(1))} = 0;  // zero-init, dropped if unused")
            continue
        if BOILER.match(line):
            continue
        # the argument arrays are reused by every call, so the slot map is the one in force at this line
        m = SLOT.fullmatch(line)
        if m:
            slots[int(m.group(1)[6:], 16)] = short(m.group(2))
            continue
        m = re.fullmatch(r"(local_[0-9a-f]+)\[(\d+)\] = &(local_[0-9a-f]+);", line)
        if m:
            slots[int(m.group(1)[6:], 16) - 8 * int(m.group(2))] = short(m.group(3))
            continue
        m = SLOT_AL.fullmatch(line)
        if m and m.group(1).startswith("pp"):
            ret_alias[m.group(1)] = int(m.group(2)[6:], 16)
            continue
        if m and re.match(r"p[uld]Var", m.group(1)):
            ptr_of[m.group(1)] = short(m.group(2))
            refs.pop(m.group(1), None)
            continue
        m = re.fullmatch(r"(pp\w+) = (pp\w+);", line)
        if m:
            if m.group(2) in ret_alias:
                ret_alias[m.group(1)] = ret_alias[m.group(2)]
            continue
        m = re.fullmatch(r"(local_[0-9a-f]+) = (p[uld]Var\d+);", line)
        if m and m.group(2) in ptr_of:
            slots[int(m.group(1)[6:], 16)] = ptr_of[m.group(2)]
            continue
        if SELF_ALIAS.fullmatch(line):
            continue
        m = WITH_BEGIN.fullmatch(line)
        if m:
            cmp_of.pop(m.group(1), None)
            obj = consts.get(short(m.group(2)), m.group(2))
            if isinstance(obj, float) and obj == int(obj):
                obj = OBJECTS.get(int(obj), obj)
            emit(f"{m.group(1)} = with_begin({obj});  // the loop below runs with self = each instance, other = this one")
            continue
        m = READ_SELF.search(line)
        if m:
            emit(f"{short(m.group(2))} = {m.group(1)};")
            continue
        m = re.search(r"FUN_1416cea80\(param_2,DAT_\w+/\*(\w+)\*/,0x80000000,&(\w+)", line)
        if m:
            emit(f"{short(m.group(2))} = other.{m.group(1)};")
            continue
        m = WRITE_SELF.search(line)
        if m:
            idx = "" if m.group(2) == "0x80000000" else f"[{m.group(2)}]"
            emit(f"{m.group(1)}{idx} = {short(m.group(3))};")
            continue
        m = WRITE_OTHER.search(line)
        if m:
            emit(f"{refs.get(m.group(1), m.group(1))}.{m.group(2)} = {short(m.group(3))};")
            continue
        m = READ_OTHER.search(line)
        if m:
            emit(f"{short(m.group(3))} = {refs.get(m.group(1), short(m.group(1)))}.{m.group(2)};")
            continue
        m = CALL.fullmatch(line)
        if m:
            alias, ret, argc, fname, base = m.groups()
            fname = bid.get(fname, fname)  # `uVar = CONCAT44(x, DAT_...)` carries the built-in id
            fm = re.search(r"DAT_\w+/\*(\w+)\*/", fname)
            fname = fm.group(1) if fm else fname
            base_hex = int(base[7:], 16) if base.startswith("&local_") else ret_alias.get(base)
            args = [slots.get(base_hex - 8 * i, f"?arg{i}") for i in range(int(argc))] if base_hex is not None else []
            emit(f"{short(ret)} = {fname}({', '.join(args)});")
            if alias:
                refs[alias] = short(ret)
            continue
        m = SCRIPT_CALL.fullmatch(line)
        if m and int(m.group(2), 16) in SCRIPTS:
            alias, _va, ret, argc, base = m.groups()
            base_hex = int(base[7:], 16) if base.startswith("&local_") else ret_alias.get(base)
            args = [slots.get(base_hex - 8 * i, f"?arg{i}") for i in range(int(argc))] if base_hex is not None else []
            emit(f"{short(ret)} = {SCRIPTS[int(m.group(2), 16)]}({', '.join(args)});")
            if alias:
                refs[alias] = short(ret)
            continue
        m = DESTROY.fullmatch(line)
        if m:
            base_hex = int(m.group(2)[6:], 16) if m.group(2) else 0
            args = [slots.get(base_hex - 8 * i, f"?arg{i}") for i in range(int(m.group(1)))]
            emit(f"instance_destroy({', '.join(args)});")
            continue
        m = re.fullmatch(r"@COPY (&?\w+) (&?\w+);", line)
        if m:
            dst, src = m.groups()
            emit(f"{refs.get(dst, short(dst))} = {refs.get(src, short(src.lstrip('*')))};")
            continue
        m = re.fullmatch(r"@REALP (\w+) (\w+);", line)
        if m:
            real_of[m.group(1)] = refs.get(m.group(2), m.group(2))
            continue
        if re.fullmatch(r"\(\*\*\(code \*\*\)\(\*\w+ \+ (?:0x10|8)\)\)\(\w+,0x[0-9a-f]+/\*var:\w+\*/\);", line):
            continue  # looks a variable up and drops the pointer
        m = re.fullmatch(r"FUN_1400019a0\((&?\w+),(&?\w+)\);", line)
        if m:
            dst, src = m.groups()
            dst = ptr_of.get(dst, dst)
            emit(f"{refs.get(dst, short(dst))} = {refs.get(src, short(src))};")
            continue
        m = CONST_COPY.search(line)
        if m:
            emit(f"{short(m.group(1))} = {const(m.group(2))};")
            continue
        m = CONST_DBL.fullmatch(line)
        if m:
            value = struct.unpack('<d', struct.pack('<Q', int(m.group(2), 16)))[0]
            consts[short(m.group(1))] = value
            emit(f"{short(m.group(1))} = {fmt_num(value)};")
            continue
        m = ARITH2_RE.search(line)
        if m:
            emit(f"{short(m.group(2))} {ARITH2[m.group(1)]} {short(m.group(3))};")
            continue
        m = MUL_INT.search(line)
        if m:
            emit(f"{short(m.group(1))} = {short(m.group(2))} * {int(m.group(3), 0)};")
            continue
        m = re.search(r"FUN_140017bd0\((&?\w+),(&?\w+),(0x[0-9a-f]+|\d+)\);", line)
        if m:  # d = s - n
            emit(f"{short(m.group(1))} = {short(m.group(2))} - {int(m.group(3), 0)};")
            continue
        m = ADD_INT.search(line)
        if m:
            emit(f"{short(m.group(1))} += {int(m.group(2), 0)};")
            continue
        m = ADD_DBL.search(line)
        if m:
            emit(f"{short(m.group(1))} += {real_of.get(m.group(2), m.group(2))};")
            continue
        m = MUL_DBL.search(line)
        if m:
            emit(f"{short(m.group(1))} = {short(m.group(2))} * {const(m.group(3))};")
            continue
        m = DIV_DBL.search(line)
        if m:
            emit(f"{short(m.group(1))} = {short(m.group(2))} / {const(m.group(3))};")
            continue
        m = re.fullmatch(r"(dVar\w+) = (local_[0-9a-f]+);", line)
        if m:
            real_of[m.group(1)] = short(m.group(2))
            continue
        m = re.fullmatch(r"(dVar\w+) = (?:\(double\))?(fVar\w+);", line)
        if m:
            real_of[m.group(1)] = m.group(2)
            continue
        m = CONCAT_F.fullmatch(line)
        if m:
            real_of[m.group(1)] = real_of.get(m.group(2), m.group(2))
            continue
        m = re.fullmatch(r"@NEG (\w+) (\w+);", line)
        if m:
            emit(f"{short(m.group(1))} = -{real_of.get(m.group(2), m.group(2))};")
            continue
        m = LENGTHDIR.fullmatch(line)
        if m:
            fn = "lengthdir_x" if m.group(2) == "00" else "lengthdir_y"
            angle = m.group(4) or m.group(5)
            emit(f"{m.group(1)} = {fn}({const(m.group(3), 'f')}, {real_of.get(angle, angle)});")
            continue
        m = CMP.fullmatch(line)
        if m:
            def operand(tok):
                tok = tok.strip()
                bare = tok.lstrip("&")
                if re.fullmatch(r"_?DAT_[0-9a-f]+", bare):
                    return const(bare)
                return real_of.get(bare, refs.get(bare, short(tok)))
            cmp_of[m.group(1)] = (operand(m.group(2)), operand(m.group(3)), m.group(5))
            continue
        m = CHOOSE.fullmatch(line)
        if m:
            base_hex = int(m.group(4)[6:], 16) if m.group(4) else ret_alias.get(m.group(5))
            fn = {"cd660": "choose", "cd900": "max", "cda40": "min"}[m.group(2)]
            if base_hex is not None:
                args = [slots.get(base_hex - 8 * i, f"?arg{i}") for i in range(int(m.group(3)))]
                emit(f"{m.group(1)} = {fn}({', '.join(args)});")
                continue
        m = re.fullmatch(r"(\w+) = (?:\([^)]*\))?FUN_1416940c0\(&?(\w+)\);", line)
        if m:  # real(v)
            emit(f"{m.group(1)} = {short(m.group(2))};")
            continue
        m = re.fullmatch(r"(local_[0-9a-f]+) = (-?\d+\.\d+);", line)
        if m:
            emit(f"{short(m.group(1))} = {fmt_num(float(m.group(2)))};")
            continue
        m = re.fullmatch(r"(\w+) = (?:\(\w+\))?func_0x0001416cd450\((\w+)\);", line)
        if m:  # abs(x)
            emit(f"{m.group(1)} = abs({real_of.get(m.group(2), short(m.group(2)))});")
            continue
        m = re.fullmatch(r"func_0x0001416f15a0\((?:\(\w+\))?(\w+)\);", line)
        if m:  # draw_set_colour(c)
            emit(f"draw_set_colour({real_of.get(m.group(1), short(m.group(1)))});")
            continue
        m = INST_NUM.fullmatch(line)
        if m:
            idx = int(m.group(2), 0)
            cmp_of.pop(m.group(1), None)
            emit(f"{m.group(1)} = instance_number({OBJECTS.get(idx, 'object#' + str(idx))});")
            continue
        m = COND_LINE.fullmatch(line)
        if m:
            parsed = comparison(m.group(3))
            if parsed and parsed[0] in cmp_of:
                a, b, _ = cmp_of[parsed[0]]
                emit(f"{m.group(1) or ''}{m.group(2)} ({a} {parsed[1]} {b}) {m.group(4)}")
                continue
        m = re.fullmatch(r"(?:\w+ )?(if|else if) \((\w+) (==|!=) 0\) (\{|goto \w+;)", line)
        if m and m.group(2) in cmp_of:
            a, b, mode = cmp_of[m.group(2)]
            op = "==" if m.group(3) == "==" else "!="
            emit(f"{m.group(1)} ({a} {op} {b}) {m.group(4)}")  # mode 0: 0 means equal
            continue
        m = RANDOM_RANGE.fullmatch(line)
        if m:
            emit(f"{m.group(1)} = random_range({real_arg(m.group(2))}, {real_arg(m.group(3))});")
            continue
        m = RANDOM.fullmatch(line)
        if m:
            emit(f"{m.group(1)} = random({real_arg(m.group(2))});")
            continue
        m = IRANDOM.fullmatch(line)
        if m:
            emit(f"{m.group(1)} = irandom({short(m.group(2))});")
            continue
        m = ARRAY_ELT.fullmatch(line)
        if m:
            base = refs.get(m.group(2), short(m.group(2)))
            refs[m.group(1)] = f"{base}[{refs.get(m.group(3), short(m.group(3)))}]"
            continue
        m = SET_ALPHA.fullmatch(line)
        if m:
            emit(f"draw_set_alpha({real_of.get(m.group(1), refs.get(m.group(1), m.group(1))) if m.group(1) else (1 if m.group(2) == '0x3f800000' else m.group(2))});")
            continue
        m = SET_TEXT.fullmatch(line)
        if m:
            fn = {"50": "draw_set_font", "60": "draw_set_halign", "70": "draw_set_valign"}[m.group(1)]
            emit(f"{fn}({real_of.get(m.group(2), refs.get(m.group(2), m.group(2)))});")
            continue
        m = DIV_HEX.fullmatch(line)
        if m:
            emit(f"{short(m.group(1))} = {short(m.group(2))} / {const(m.group(3))};")
            continue
        m = WRITE_OBJ.fullmatch(line)
        if m:
            o, v, src = (m.group(1), m.group(2), m.group(3)) if m.group(1) else (m.group(4), m.group(5), m.group(6))
            oi = int(o, 0)
            emit(f"{OBJECTS.get(oi, 'object#' + str(oi))}.{v} = {short(src)};")
            continue
        m = EXISTS.fullmatch(line)
        if m:
            emit(f"{m.group(1)} = instance_exists({real_of.get(m.group(2), m.group(2))});")
            continue
        m = re.fullmatch(r"(local_[0-9a-f]+(?:\._[04]_4_)?) = (?:\(undefined4\))?(local_[0-9a-f]+(?:\._[04]_4_)?);", line)
        if m:
            if "._" in line or "(undefined4)" in line or (m.group(1) in flag_locals and m.group(2) in flag_locals):
                continue  # type/flag word of a value copy
            emit(f"{short(m.group(1))} = {short(m.group(2))};")
            continue
        m = re.fullmatch(r"(local_[0-9a-f]+) = ([udf]Var\d+);", line)
        if m:
            emit(f"{short(m.group(1))} = {real_of.get(m.group(2), m.group(2))};")
            continue
        m = re.fullmatch(r"(\w+) = FUN_1416927d0\(&?(\w+)\);", line)
        if m:
            bool_of[m.group(1)] = short(m.group(2))
            continue
        m = re.fullmatch(r"FUN_1416ac010\(&(\w+),(0x14[0-9a-f]{7})\);", line)
        if m:
            off = va_to_off(int(m.group(2), 16))
            end = EXE.find(b"\x00", off) if off is not None else -1
            if end > off:
                emit(f"{short(m.group(1))} = {EXE[off:end].decode('utf-8', 'replace')!r};")
                continue
        m = re.fullmatch(r"FUN_1416d0010\((0x[0-9a-f]+|\d+),0x[0-9a-f]+/\*var:(\w+)\*/,0x80000000,&(\w+)(?:,.*)?\);", line)
        if m:
            oi = int(m.group(1), 0)
            emit(f"{short(m.group(3))} = {OBJECTS.get(oi, 'object#' + str(oi))}.{m.group(2)};")
            continue
        m = DEREF_KIND.fullmatch(line)
        if m:
            continue
        m = DEREF_SET.fullmatch(line)
        if m and m.group(1) in refs:
            emit(f"{refs[m.group(1)]} = {expr_value(m.group(2), real_of)};")
            continue
        m = EXPR.fullmatch(line)
        if m and "FUN_" not in m.group(2):
            emit(f"{short(m.group(1))} = {expr_value(m.group(2), real_of)};")
            continue
        if re.match(r"(if|else|for|while|switch|do|case|default|break|goto|LAB_)", line) or line in ("}", "{"):
            line = re.sub(r"\b(\w+) == '\\0'", lambda k: "!" + bool_of[k.group(1)] if k.group(1) in bool_of else k.group(0), line)
            line = re.sub(r"\b(\w+) != '\\0'", lambda k: bool_of[k.group(1)] if k.group(1) in bool_of else k.group(0), line)
            emit(line)
            continue
        if BOILER.match(line):
            continue
        if re.match(r"\w+ gml_\w+\(", line):
            emit(f"// {line}")  # the function prototype
            continue
        m = re.match(r"(\w+) = ", line)
        if m:
            cmp_of.pop(m.group(1), None)  # an unrecognised assignment: the old comparison no longer holds
        emit(f"// ?? {line}")
    # drop zero-inits nobody reads afterwards
    kept = []
    for i, line in enumerate(out):
        m = re.fullmatch(r"(v[0-9a-f]+) = 0;  // zero-init, dropped if unused", line)
        if m:
            var = m.group(1)
            nxt = next((l for l in out[i + 1:] if re.search(rf"(?<![\w.]){var}\b", l)), None)
            # dead when nothing reads it, or when the next mention overwrites it without reading it
            if nxt is None or re.match(rf"{var} = (?!.*(?<![\w.]){var}\b)", nxt):
                continue
            line = f"{var} = 0;"
        kept.append(line)
    kept = fold_bool_real(kept)
    return simplify(kept) if SIMPLIFY else kept


def fold_bool_real(lines):
    """`if (c) { u = 0x3ff00000; } else { u = 0; }  local = (ulonglong)u << 0x20;` is how the YYC builds the real 1 or 0
    of a comparison (0x3ff00000 is the high word of the double 1.0): `local = (c) ? 1 : 0;`."""
    out, i = [], 0
    while i < len(lines):
        w = lines[i:i + 7]
        m = re.fullmatch(r"if \((.*)\) \{", w[0]) if len(w) == 7 else None
        if m:
            a = re.fullmatch(r"// \?\? (\w+) = (0x3ff00000|0);", w[1])
            b = re.fullmatch(r"// \?\? (\w+) = (0x3ff00000|0);", w[4])
            t = re.fullmatch(r"// \?\? (local_[0-9a-f]+) = \(ulonglong\)(\w+) << 0x20;", w[6])
            if a and b and t and w[2] == "}" and w[3] == "else {" and w[5] == "}" and a.group(1) == b.group(1) == t.group(2) and a.group(2) != b.group(2):
                one, zero = (1, 0) if a.group(2) == "0x3ff00000" else (0, 1)
                out.append(f"{short(t.group(1))} = ({m.group(1)}) ? {one} : {zero};")
                i += 7
                continue
        out.append(lines[i])
        i += 1
    return out


SIMPLIFY = True
TEMP = r"(?:v[0-9a-f]+|[udf]Var\d+)"
TEMP_ASSIGN = re.compile(rf"({TEMP}) = (.*);")
CONTROL = re.compile(r"^(\}|\{|if\b|else\b|while\b|for\b|switch\b|do\b|case\b|default\b|break\b|goto\b|LAB_|code_r0x)|\{$|:$")
CALL_IN = re.compile(r"[A-Za-z_]\w*\(")


def _mentions(line, name):
    n = len(re.findall(rf"(?<![\w.]){name}\b", line))
    if name.startswith("v"):  # the same stack slot, as the raw `// ??` lines spell it
        n += len(re.findall(rf"\blocal_{name[1:]}\b", line))
    return n


def _reads(line, name):
    """Mentions of `name` that read it: the left side of `name = ...` only writes."""
    m = re.match(rf"{name} = (.*)", line)
    return _mentions(m.group(1), name) if m else _mentions(line, name)


def _top_level_op(rhs):
    depth = 0
    for i, c in enumerate(rhs):
        depth += c in "(["
        depth -= c in ")]"
        if depth == 0 and c in "-+*/<>=!&|" and not (c == "-" and i == 0):
            return True
    return False


def _wrapped(rhs):
    if not (rhs.startswith("(") and rhs.endswith(")")):
        return False
    depth = 0
    for i, c in enumerate(rhs):
        depth += c == "("
        depth -= c == ")"
        if depth == 0 and i < len(rhs) - 1:
            return False
    return True


def _inline(text, name, rhs):
    """Replace the one mention of `name` in `text` by `rhs`, adding parentheses only where an operator needs them."""
    m = re.search(rf"(?<![\w.]){name}\b", text)
    before, after = text[:m.start()].rstrip(), text[m.end():].lstrip()
    bare = (before.endswith(("(", ",")) and after.startswith((",", ")"))) or (re.fullmatch(r"[\w.\[\]]+ [-+*/]?=", before) and after.startswith(";"))
    if _wrapped(rhs) and bare:
        rhs = rhs[1:-1]
    elif _top_level_op(rhs) and not bare and not _wrapped(rhs):
        rhs = f"({rhs})"
    return text[:m.start()] + rhs + text[m.end():]


HEX_DBL = re.compile(r"\b0x[0-9a-f]{16}\b(?:/\*[^*]*\*/)?")


def _hex_double(m):
    d = struct.unpack("<d", struct.pack("<Q", int(m.group(0)[2:18], 16)))[0]
    return fmt_num(d) if d == d and (d == 0 or 1e-9 < abs(d) < 1e15) else m.group(0)


# built-ins that read state only: moving them across other statements never changes behaviour
PURE_CALLS = {"mean", "merge_colour", "make_colour_hsv", "make_colour_rgb", "sqr", "abs", "min", "max", "sign", "round", "floor",
              "ceil", "power", "sqrt", "lengthdir_x", "lengthdir_y", "point_direction", "point_distance", "camera_get_view_x",
              "camera_get_view_y", "camera_get_view_width", "camera_get_view_height", "lerp", "clamp", "string", "real", "chr"}


def _effectful(text):
    return any(f not in PURE_CALLS for f in re.findall(r"\b([A-Za-z_]\w*)\(", text))


def _operands(rhs):
    return set(re.findall(r"(?<![\w.'])([A-Za-z_]\w*)\b(?!\()", rhs))


def _assigns(line, name):
    if _mentions(line, name) and line.startswith("//"):
        return True
    return bool(re.match(rf"{name}(\[[^\]]*\])? [-+*/]?= (?!=)", line))


def _until_redefined(rest, n):
    branched = False
    for l in rest:
        branched = branched or bool(CONTROL.search(l))
        if not branched and re.match(rf"{n} = ", l) and _mentions(l.split(" = ", 1)[1], n) == 0:
            return  # straight-line redefinition: later mentions belong to the new value
        yield l


def simplify(lines):
    """Readability pass over the lifted statements: fold `vX = a; vX += b;`, inline single-use temporaries into the
    statement that reads them (keeping the order in which calls run), and turn unused call results into plain calls.
    Never crosses a control-flow line."""
    lines = list(lines)
    # fold `vX = a;` + `vX += b;`
    i = 0
    while i + 1 < len(lines):
        a = TEMP_ASSIGN.fullmatch(lines[i])
        b = re.fullmatch(rf"({TEMP}) ([-+*/])= (.*);", lines[i + 1])
        if a and b and a.group(1) == b.group(1) and _mentions(b.group(3), a.group(1)) == 0 and "(" not in a.group(2):
            lines[i] = f"{a.group(1)} = {a.group(2)} {b.group(2)} {b.group(3)};"
            del lines[i + 1]
            continue
        i += 1
    has_loops = any(re.match(r"(while|do|for|goto|LAB_|code_r0x)", l) for l in lines)
    changed = True
    while changed:
        changed = False
        j = -1
        while j + 1 < len(lines):
            j += 1
            consumer = lines[j]
            if consumer.startswith("//") or not consumer.strip():
                continue
            used = [n for n in dict.fromkeys(re.findall(rf"(?<![\w.])({TEMP})\b", consumer.split(" = ", 1)[1] if TEMP_ASSIGN.fullmatch(consumer) else consumer)) if _mentions(consumer, n) == 1]
            cands = []  # (def index, name, rhs)
            for n in used:
                k = next((k for k in range(j - 1, -1, -1) if re.match(rf"{n} [-+*/]?= ", lines[k])), None)
                if k is None or not re.match(rf"{n} = ", lines[k]):
                    continue
                if any(re.match(rf"{n} [-+*/]?= ", l) or _mentions(l, n) for l in lines[k + 1:j]):
                    continue
                if any(_reads(l, n) for l in _until_redefined(lines[j + 1:], n)):
                    continue
                m = re.fullmatch(rf"{n} = (.*);", lines[k])
                if not m:
                    continue
                rhs = m.group(1)
                between = lines[k + 1:j]
                if any(CONTROL.search(l) for l in between):
                    # crossing control flow: only whole, balanced blocks, never a call, and (with loops) only literals
                    depth = low = 0
                    for l in between:
                        if not l.startswith("//"):
                            depth -= l.startswith("}")
                            low = min(low, depth)
                            depth += l.endswith("{")
                    if _effectful(rhs) or depth != 0 or low < 0 or (has_loops and not re.fullmatch(r"-?[\d.]+|'[^']*'", rhs)):
                        continue
                if any(_assigns(l, o) for o in _operands(rhs) for l in between):
                    continue  # an operand changes between the definition and the use
                cands.append((k, n, rhs))
            if not cands:
                continue
            first = min(k for k, _, _ in cands)
            eff = [c for c in cands if _effectful(c[2])]
            if eff:
                cand_idx = {k for k, _, _ in cands}
                first_eff = min(c[0] for c in eff)
                between_calls = [t for t in range(first_eff + 1, j) if t not in cand_idx and _effectful(lines[t].split("//")[0])]
                order_ok = [c[1] for c in sorted(eff)] == sorted((c[1] for c in eff), key=lambda n: consumer.find(n))
                if between_calls or not order_ok:
                    cands = [c for c in cands if not _effectful(c[2])]
                    if not cands:
                        continue
            new = consumer
            for k, n, rhs in cands:
                new = _inline(new, n, rhs)
            lines[j] = new
            for k, _, _ in sorted(cands, reverse=True):
                del lines[k]
                j -= 1
            changed = True
    # unused results
    out = []
    for i, line in enumerate(lines):
        m = re.fullmatch(rf"({TEMP}) = (.*);", line)
        if m and not any(_reads(l, m.group(1)) for l in _until_redefined(lines[i + 1:], m.group(1))):
            if CALL_IN.search(m.group(2)):
                line = m.group(2) + ";"
            else:
                continue
        out.append(line)
    out = [l if l.startswith("//") else HEX_DBL.sub(_hex_double, l) for l in out]
    # a statement wrapped in redundant outer parentheses: `x = (a + b);`
    return [re.sub(r"^(\w[\w.\[\]]*) = \(([^()]*)\);$", r"\1 = \2;", l) for l in out]


def indent(lines):
    depth, res = 0, []
    for line in lines:
        if line.startswith("}"):
            depth = max(0, depth - 1)
        res.append("    " * depth + line)
        if line.endswith("{"):
            depth += 1
    return res


LOST = "<xmm0 lost: see asm>"
ASM_CALLEES = (("random", 0x1416cdc30), ("random_range", 0x1416cdc60))


def apply_asm(lines, text, asm_text):
    """Fill the `<xmm0 lost: see asm>` placeholders of random()/random_range() with the constants the asm loads.
    Only when the .c and the .asm have the same number of calls to the callee (and no line holds two of them); otherwise
    a WARNING line is appended and nothing is guessed."""
    sys.path.insert(0, str(Path(__file__).resolve().parent))
    import asm_call_args
    calls = asm_call_args.calls_of(asm_text, asm_call_args.Exe(ROOT / "RuntimeBaseline" / "NYKRA.exe"))
    for name, va in ASM_CALLEES:
        if not any(LOST in l for l in lines if re.search(rf"\b{name}\(", l)):
            continue
        asm = [c for c in calls if c["va"] == va]
        n_c = len(re.findall(rf"FUN_{va:x}\(", text))
        sites = [(i, m.start()) for i, l in enumerate(lines) for m in re.finditer(rf"\b{name}\(|FUN_{va:x}\(", l)]
        if n_c != len(asm) or len(sites) != n_c or len({i for i, _ in sites}) != len(sites):
            lines.append(f"// WARNING --asm: {n_c} calls to {name} in the .c, {len(asm)} in the asm, {len(sites)} in the lift: placeholders not filled")
            continue
        for (i, _), call in zip(sites, asm):
            def fill(m, call=call):
                args = m.group(1).split(", ")
                for p, a in enumerate(args):
                    reg = f"xmm{p}"
                    if a == LOST and reg in call["args"]:
                        value, _, src = call["args"][reg].partition(" (from ")
                        args[p] = f"{value} /* asm {call['addr']:x}: {reg}{' @' + src.rstrip(')') if src else ''} */"
                return f"{name}(" + ", ".join(args) + ")"
            lines[i] = re.sub(rf"\b{name}\(([^()]*)\)", fill, lines[i], count=1)
    return lines


def main(argv):
    global SIMPLIFY
    if "--no-simplify" in argv:  # keep every temporary: shows what the recognisers produced before inlining
        argv = [a for a in argv if a != "--no-simplify"]
        SIMPLIFY = False
    asm_arg = None
    if "--asm" in argv:  # a DisassembleRange .asm, or a directory of <function>.asm files
        k = argv.index("--asm")
        asm_arg = Path(argv[k + 1])
        argv = argv[:k] + argv[k + 2:]
    in_dir = ROOT / "NativeAnalysis" / "decompiled" / argv[1]
    out_dir = ROOT / "NativeAnalysis" / "decompiled" / argv[2]
    out_dir.mkdir(parents=True, exist_ok=True)
    wanted = set(argv[3:])
    count = 0
    for path in sorted(in_dir.glob("*.c")):
        if wanted and path.stem not in wanted:
            continue
        text = path.read_text(encoding="utf-8", errors="replace")
        lines = lift_function(text)
        if asm_arg is not None:
            asm_file = asm_arg / (path.stem + ".asm") if asm_arg.is_dir() else asm_arg
            if asm_file.exists():
                lines = apply_asm(lines, normalize_names(text), asm_file.read_text(encoding="utf-8", errors="replace"))
        lifted = indent(lines)
        (out_dir / (path.stem + ".gml.txt")).write_text(f"// lifted from {path.name}\n" + "\n".join(lifted) + "\n", encoding="utf-8", newline="\n")
        count += 1
    print(f"lifted {count} functions into {out_dir}")


if __name__ == "__main__":
    main(sys.argv)
