"""List every CALL of a DisassembleRange .asm with the constant arguments Ghidra loses.

Ghidra drops float arguments passed in XMM0..XMM3 (`random(255)` shows as `random(0)` in the .c). The real value is a
`MOVSD XMMn,qword ptr [0x14...]` (or `MOV ECX,imm`) before the CALL. This script walks the .asm backwards from each
CALL and reports, per call:

    address | #statement | callee | xmm0=255 xmm1=... ecx=100 edx=...

- callee: a name from gml_Script_* (yyc-function-table.json), a helper of YYC_HELPERS.md, or, for the generic built-in
  call FUN_1416ab210, the built-in id read from yyc-dat-symbols.json (`builtin:camera_get_view_x`).
- values: read from the .exe (read-only). A register copied from another (`MOVAPS XMM0,XMM6`) is followed back to the
  load of that register; `?` means no constant was found (or the address is in .bss: `bss`).
- statement: the source-line counter the compiler stores in one stack local (`MOV dword ptr [RBP+x],N`), the same
  number as the `local_1xx = N;` lines of the .c. It tells which GML statement the call belongs to.

usage: python -B -P asm_call_args.py <file.asm> [--callee NAME] [--exe <NYKRA.exe>]
(`parse_asm` and `calls_of` are used by lift_yyc.py --asm). The scan is linear, not a control-flow analysis: a load before
a branch target may not be the one that runs, so treat a value as evidence to confirm against the asm, not as final.
"""
import json
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
META = ROOT / "RecoveredAssets" / "Metadata"
DEFAULT_EXE = ROOT / "RuntimeBaseline" / "NYKRA.exe"

# YYC_HELPERS.md, confidence alta / media-alta only
HELPERS = {
    0x1416cdc30: "random", 0x1416cdc60: "random_range", 0x1416cd770: "irandom", 0x1416cd7b0: "irandom_range",
    0x1416cd660: "choose", 0x1416cd900: "max", 0x1416cda40: "min", 0x1416f1550: "draw_set_alpha", 0x1416cd450: "abs",
    0x1416f15a0: "draw_set_colour", 0x1416cd800: "lengthdir_x", 0x1416cd880: "lengthdir_y", 0x1416cdb80: "point_direction",
    0x1416cd720: "cos", 0x1416b86b0: "make_colour_rgb", 0x1416f8280: "instance_exists", 0x1416f82f0: "instance_number",
    0x1416f8210: "instance_destroy", 0x1416b8480: "draw_sprite", 0x1416b84f0: "draw_sprite_ext", 0x1416ab210: "builtin",
    0x1416940c0: "real", 0x1416b8450: "draw_set_font", 0x1416b8460: "draw_set_halign", 0x1416b8470: "draw_set_valign",
}
GENERIC_BUILTIN = 0x1416ab210
ARG_REGS = ("XMM0", "XMM1", "XMM2", "XMM3", "ECX", "EDX")
INSN = re.compile(r"^([0-9a-f]+)\s+([A-Z][A-Z0-9]*)\s*(.*)$")


class Exe:
    def __init__(self, path):
        self.data = Path(path).read_bytes()
        d = self.data
        pe = struct.unpack_from("<I", d, 0x3C)[0]
        nsec = struct.unpack_from("<H", d, pe + 6)[0]
        optsz = struct.unpack_from("<H", d, pe + 20)[0]
        self.base = struct.unpack_from("<Q", d, pe + 24 + 24)[0]
        self.secs = []
        for i in range(nsec):
            o = pe + 24 + optsz + i * 40
            vsize, va, rsize, rptr = struct.unpack_from("<IIII", d, o + 8)
            self.secs.append((va, vsize, rptr, rsize))

    def offset(self, va):
        rva = va - self.base
        for sva, vsize, rptr, rsize in self.secs:
            if sva <= rva < sva + max(vsize, rsize):
                return rptr + (rva - sva) if rva - sva < rsize else None
        return None

    def read(self, va, fmt):
        off = self.offset(va)
        return None if off is None else struct.unpack_from(fmt, self.data, off)[0]


def fmt_val(v):
    if v is None:
        return "bss"
    return str(int(v)) if v == int(v) and abs(v) < 1e12 else f"{v:.9g}"


def parse_asm(text):
    """[(addr:int, mnemonic, [operands])] in file order; comment and blank lines are skipped."""
    out = []
    for line in text.split("\n"):
        m = INSN.match(line)
        if m:
            ops = [o.strip() for o in m.group(3).split(",")] if m.group(3) else []
            out.append((int(m.group(1), 16), m.group(2), ops))
    return out


def trace_displacement(insns):
    """Stack offset of the statement counter: the dword stored right after the pointer to the function-name string."""
    for i, (_, mn, ops) in enumerate(insns[:40]):
        if mn == "LEA" and re.fullmatch(r"\[0x14199[0-9a-f]+\]", ops[1] if len(ops) > 1 else ""):
            for _, mn2, ops2 in insns[i + 1:i + 4]:
                m = re.fullmatch(r"qword ptr \[RBP \+ (0x[0-9a-f]+)\]", ops2[0]) if ops2 else None
                if mn2 == "MOV" and m:
                    return int(m.group(1), 16) + 8
    return None


def mem_const(op):
    m = re.fullmatch(r"(?:qword|dword|xmmword) ptr \[(0x14[0-9a-f]+)\]", op)
    return int(m.group(1), 16) if m else None


def reg_value(insns, idx, reg, exe, depth=0):
    """Constant held by `reg` just before insns[idx], following register copies. Returns (text, source) or None."""
    reg_up = reg.upper()
    for k in range(idx - 1, max(idx - 400, -1), -1):
        _, mn, ops = insns[k]
        if mn == "CALL" and reg_up in ARG_REGS:
            return None  # XMM0-3, ECX and EDX do not survive a call: an earlier load is not this call's argument
        if len(ops) < 2 or ops[0].upper() != reg_up:
            continue
        src = ops[1]
        if mn in ("MOVSD", "MOVSS", "MOVAPD", "MOVAPS", "MOVUPS", "MOVLPD", "MOVQ"):
            va = mem_const(src)
            if va is not None:
                v = exe.read(va, "<f" if mn == "MOVSS" else "<d")
                return fmt_val(v), f"{va:x}"
            if src.upper().startswith("XMM") and depth < 4:
                return reg_value(insns, k, src, exe, depth + 1)
            return None
        if mn in ("XORPS", "XORPD", "PXOR") and src.upper() == reg_up:
            return "0", "xor"
        if mn == "MOV" and re.fullmatch(r"-?(0x[0-9a-f]+|\d+)", src):
            return str(int(src, 0)), "imm"
        if mn == "MOV" and mem_const(src):
            return f"[{mem_const(src):x}]", "mem"
        if mn in ("XOR",) and src.upper() == reg_up:
            return "0", "xor"
        return None
    return None


def calls_of(asm_text, exe, names=None):
    """One dict per CALL imm: addr, marker, callee, va, args (register -> text)."""
    insns = parse_asm(asm_text)
    trace = trace_displacement(insns)
    scripts = {int(e["va"], 16): e["name"] for e in json.loads((META / "yyc-function-table.json").read_text(encoding="utf-8"))}
    dat_map = {k.lower(): v for k, v in json.loads((META / "yyc-dat-symbols.json").read_text(encoding="utf-8"))["dat_map"].items()}
    marker, out = None, []
    for i, (addr, mn, ops) in enumerate(insns):
        if trace is not None and mn == "MOV" and ops and ops[0] == f"dword ptr [RBP + 0x{trace:x}]" and re.fullmatch(r"-?(0x[0-9a-f]+|\d+)", ops[1]):
            marker = int(ops[1], 0)
        if mn != "CALL" or not ops or not re.fullmatch(r"0x[0-9a-f]+", ops[0]):
            continue
        va = int(ops[0], 16)
        callee = HELPERS.get(va) or (scripts.get(va) or "").replace("gml_Script_", "") or f"FUN_{va:x}"
        if va == GENERIC_BUILTIN:
            for k in range(i - 1, max(i - 30, -1), -1):
                for op in insns[k][2]:
                    c = mem_const(op)
                    if c is not None and f"dat_{c:x}" in dat_map:
                        callee = "builtin:" + dat_map[f"dat_{c:x}"]
                        break
                else:
                    continue
                break
        if names and not any(n == callee or n == f"{va:x}" for n in names):
            continue
        args = {}
        for reg in ARG_REGS:
            r = reg_value(insns, i, reg, exe)
            if r:
                args[reg.lower()] = r[0] + (f" (from {r[1]})" if r[1] not in ("imm", "xor", "mem") else "")
        out.append({"addr": addr, "marker": marker, "callee": callee, "va": va, "args": args})
    return out


def main(argv):
    exe_path = DEFAULT_EXE
    names = []
    rest = []
    it = iter(argv[1:])
    for a in it:
        if a == "--exe":
            exe_path = next(it)
        elif a == "--callee":
            names.append(next(it))
        else:
            rest.append(a)
    if len(rest) != 1:
        print(__doc__)
        return 2
    exe = Exe(exe_path)
    for c in calls_of(Path(rest[0]).read_text(encoding="utf-8", errors="replace"), exe, names):
        args = " ".join(f"{k}={v}" for k, v in c["args"].items())
        print(f"{c['addr']:x} | #{c['marker']} | {c['callee']} | {args}")
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
