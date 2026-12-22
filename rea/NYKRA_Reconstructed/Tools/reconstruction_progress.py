"""Structural progress table of the NYKRA reconstruction: one row per YYC function. Read-only except for the TSV.

Usage (from repo root):
    python -B rea/NYKRA_Reconstructed/Tools/reconstruction_progress.py                  # rewrite Tools/reconstruction_progress.tsv + summary
    python -B rea/NYKRA_Reconstructed/Tools/reconstruction_progress.py --level rmMal_1 [rmMal_o1 ...]   # objects of those levels + parents
    python -B rea/NYKRA_Reconstructed/Tools/reconstruction_progress.py --object oPlayer  # rows of one object (or script) name
    python -B rea/NYKRA_Reconstructed/Tools/reconstruction_progress.py --todo [--level ..|--object ..]   # only not-ported rows

States (checked against the files, not against any acceptance; F5 validation lives in PORT_LOG.md):
  original     project file whose first line says "Original <obj>/..." or "Copied unchanged from the original"
               (generate_player_object.py / generate_lighting.py headers), or a script copied from the repo-root scripts/.
  ported       project file whose first lines name this function (`// Reconstructed from gml_Object_..`, `Empty in the original: gml_..`).
  provisional  project file whose header says PROVISIONAL / APPROXIMATION / PARTIAL, or a partial copy ("Copied from", "Ported from").
  stub         script defined in a provisional_* scripts file (loud stub).
  project-only project file exists, but no recognisable origin in its header.
  decompiled   no project file, but a .c exists in NativeAnalysis/decompiled (any batch).
  shell        object exists in the project (.yy), has no file for this event and no .c: event-less shell.
  todo         nothing yet (object absent from the project, or script not defined, and no .c).
  n/a          PreCreate_0 boilerplate (no GML of its own).
Rows with kind `room` (gml_Room_*) only get decompiled/todo.
"""
import argparse
import collections
import json
import re
import sys
from pathlib import Path

TOOLS = Path(__file__).resolve().parent
sys.path.insert(0, str(TOOLS))
import validate_formats as vf  # noqa: E402

REA = TOOLS.parent
REPO = REA.parents[1]
PROJECT = REA / "GameMakerProject"
DECOMPILED = REA / "NativeAnalysis" / "decompiled"
TSV = TOOLS / "reconstruction_progress.tsv"
COLUMNS = ["kind", "owner", "event", "function", "va", "decompiled", "extras", "state", "project_file", "root_original"]
NOT_PORTED = {"todo", "decompiled", "shell", "stub", "provisional"}
DERIVED = re.compile(r"_(annotated|lifted\d*|asm|disasm)$")
EXTRA_TAG = {"annotated": "ann", "asm": "asm", "disasm": "asm"}
PROVISIONAL = re.compile(r"PROVISIONAL|APPROXIMATION|PARTIAL", re.I)


def read_head(path, n):
    with open(path, encoding="utf-8", errors="replace") as f:
        return [f.readline().rstrip("\n") for _ in range(n)]


def index_decompiled():
    """function name -> (batches with a raw .c, extras ann/lift/asm). Derived dirs only: batch = base name."""
    raw = collections.defaultdict(set)
    derived_only = collections.defaultdict(set)
    extras = collections.defaultdict(set)
    for d in sorted(p for p in DECOMPILED.iterdir() if p.is_dir()):
        m = DERIVED.search(d.name)
        base = DERIVED.sub("", d.name)
        tag = None if not m else EXTRA_TAG.get(m.group(1), "lift")
        for f in d.iterdir():
            fm = re.match(r"(gml_\w+?)(\.gml\.txt|\.c|\.asm)$", f.name)
            if not fm:
                continue
            fn = fm.group(1)
            if tag is None:
                if f.suffix == ".c":
                    raw[fn].add(d.name)
            else:
                extras[fn].add(tag)
                derived_only[fn].add(base)
    for fn, bs in derived_only.items():
        raw.setdefault(fn, set()).update(bs) if fn not in raw else None
    return raw, extras


def script_files():
    """script name -> project file path (relative to PROJECT) defining it."""
    out = {}
    for f in sorted((PROJECT / "scripts").glob("*/*.gml")):
        text = f.read_text(encoding="utf-8", errors="replace")
        for name in re.findall(r"^\s*function\s+(\w+)\s*\(", text, re.M):
            out.setdefault(name, f)
        out.setdefault(f.parent.name, f)
    return out


def classify_event(path, fn, obj, rest):
    head = read_head(path, 6)
    first = head[0].strip()
    if re.match(r"//\s*(Original \S+/|Copied unchanged from the original)", first):
        return "original"
    if PROVISIONAL.search(" ".join(head[:2])) or re.match(r"//\s*(Copied from|Ported from)", first):
        return "provisional"
    if fn in " ".join(head):
        return "ported"
    return "project-only"


def classify_script(path, name):
    head = read_head(path, 8)
    joined = " ".join(head)
    if path.parent.name.startswith("provisional"):
        return "stub"
    if PROVISIONAL.search(joined):
        return "provisional"
    if "Reconstructed" in joined or f"gml_Script_{name}" in joined:
        return "ported"
    if re.search(r"\b(Original|Copied)\b", joined) and (REPO / "scripts" / name).is_dir():
        return "original"
    return "project-only"


def load_rows():
    meta = REA / "RecoveredAssets" / "Metadata"
    table = json.loads((meta / "yyc-function-table.json").read_text(encoding="utf-8"))
    objects = {o["Name"]: o for o in json.loads((meta / "objects-metadata.json").read_text(encoding="utf-8")) if o}
    by_len = sorted(objects, key=len, reverse=True)
    raw, extras = index_decompiled()
    scripts = script_files()
    rows, unclassified = [], []
    for e in table:
        fn, va = e["name"], e["va"]
        kind = owner = event = None
        if fn.startswith("gml_Object_"):
            rest = fn[len("gml_Object_"):]
            owner = next((n for n in by_len if rest.startswith(n + "_")), None)
            if owner is None:
                unclassified.append(fn)
                kind, owner, event = "object", "?", rest
            else:
                kind, event = "object", rest[len(owner) + 1:]
        elif fn.startswith("gml_Script_"):
            kind, owner, event = "script", fn[len("gml_Script_"):], ""
        elif fn.startswith("gml_GlobalScript_"):
            kind, owner, event = "globalscript", fn[len("gml_GlobalScript_"):], ""
        elif fn.startswith(("gml_Room_", "gml_RoomCC_")):
            kind, owner, event = "room", fn.split("_", 2)[2], ""
        else:
            unclassified.append(fn)
            kind, owner, event = "other", fn, ""
        batches = sorted(raw.get(fn, ()))
        pfile, root_orig, state = "", "", None
        if kind == "object" and owner != "?":
            f = PROJECT / "objects" / owner / f"{event}.gml"
            root_orig = "yes" if (REPO / owner / f"{event}.gml").exists() else ""
            if event == "PreCreate_0":
                state = "n/a"
            elif f.exists():
                pfile = f.relative_to(PROJECT).as_posix()
                state = classify_event(f, fn, owner, event)
            elif batches:
                state = "decompiled"
            elif (PROJECT / "objects" / owner / f"{owner}.yy").exists():
                state = "shell"
            else:
                state = "todo"
        elif kind in ("script", "globalscript"):
            f = scripts.get(owner)
            root_orig = "yes" if (REPO / "scripts" / owner).is_dir() else ""
            if f:
                pfile = f.relative_to(PROJECT).as_posix()
                state = classify_script(f, owner)
            else:
                state = "decompiled" if batches else "todo"
        else:
            state = "decompiled" if batches else "todo"
        rows.append(dict(kind=kind, owner=owner, event=event, function=fn, va=va, decompiled="|".join(batches),
                         extras=",".join(sorted(extras.get(fn, ()))), state=state, project_file=pfile, root_original=root_orig))
    return rows, objects, unclassified


def level_objects(levels, objects):
    sprites = {s["Name"] for s in json.loads((vf.METADATA_DIR / "sprites-metadata.json").read_text(encoding="utf-8")) if s}
    inst = collections.Counter()
    for lv in levels:
        res = vf.parse_rmlvl(vf.INCLUDED_DIR / "level_data" / f"{lv}.rmlvl", objects, sprites, with_details=True)
        inst.update(o[0] for o in res["objects"])
    names = set(inst)
    for n in list(names):
        p = objects[n].get("Parent")
        while p and p not in names:
            names.add(p)
            p = objects.get(p, {}).get("Parent")
    return inst, names


def counts(rows):
    return " ".join(f"{k}={v}" for k, v in sorted(collections.Counter(r["state"] for r in rows).items()))


def write_tsv(rows):
    lines = ["\t".join(COLUMNS)] + ["\t".join(r[c] for c in COLUMNS) for r in rows]
    TSV.write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--level", nargs="+", metavar="RM")
    ap.add_argument("--object", metavar="NAME")
    ap.add_argument("--todo", action="store_true")
    a = ap.parse_args()
    rows, objects, unclassified = load_rows()
    filtered = a.level or a.object or a.todo
    if not filtered:
        write_tsv(rows)
        print(f"wrote {TSV.relative_to(REPO).as_posix()} ({len(rows)} rows)")
        for kind in ("object", "script", "globalscript", "room", "other"):
            ks = [r for r in rows if r["kind"] == kind]
            if ks:
                print(f"{kind:12s} {len(ks):5d}  {counts(ks)}")
        if unclassified:
            print(f"UNCLASSIFIED ({len(unclassified)}): " + ", ".join(unclassified[:10]))
        return
    sel = rows
    inst = {}
    if a.level:
        inst, names = level_objects(a.level, objects)
        sel = [r for r in sel if r["kind"] == "object" and r["owner"] in names]
    if a.object:
        sel = [r for r in sel if r["owner"] == a.object]
    if a.todo:
        sel = [r for r in sel if r["state"] in NOT_PORTED]
    if a.level and not a.todo and not a.object:
        by = collections.defaultdict(list)
        for r in sel:
            by[r["owner"]].append(r)
        for n in sorted(by):
            yy = PROJECT / "objects" / n / f"{n}.yy"
            where = f"x{inst[n]}" if n in inst else "parent"
            print(f"{n:28s} {where:7s} {'in-project' if yy.exists() else 'absent':10s} {counts(by[n])}")
        print(f"total {len(by)} objects, {len(sel)} rows: {counts(sel)}")
        return
    for r in sel:
        print(f"{r['state']:12s} {r['function']:56s} {r['va']}  {r['decompiled']}{' [' + r['extras'] + ']' if r['extras'] else ''}  {r['project_file']}")
    print(f"{len(sel)} rows: {counts(sel)}")


if __name__ == "__main__":
    main()
