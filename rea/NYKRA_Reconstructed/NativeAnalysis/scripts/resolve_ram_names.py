"""Add the built-in name next to every `uRam0000000142xxxxxx` and `0x142xxxxxx` in an annotated YYC .c file.

annotate_yyc_c.py only resolves `DAT_...` names. In the generic call `FUN_1416ab210(self, other, &frame, argc, CONCAT44(x, uRam00000001420da4a0), &args)`
the `uRam...` is the id of the GML built-in (`DAT_1420da4a0` = camera_get_view_x); this script writes it as a comment.

usage: python -B -P resolve_ram_names.py <in.c or filtered text> <out.txt>
The output is a reading aid, never a source file (the annotated .c stays the truth).
"""
import json
import re
import sys
from pathlib import Path

SYMBOLS = Path(__file__).resolve().parents[2] / "RecoveredAssets" / "Metadata" / "yyc-dat-symbols.json"


def main(src, dst):
    names = json.loads(SYMBOLS.read_text(encoding="utf-8"))["dat_map"]
    text = Path(src).read_text(encoding="utf-8", errors="replace")

    def note(address):
        name = names.get("DAT_" + address)
        return "/*" + name + "*/" if name else ""

    text = re.sub(r"uRam0000000(1[0-9a-f]{8})", lambda m: m.group(0) + note(m.group(1)), text)
    text = re.sub(r"0x(1[0-9a-f]{8})(?![0-9a-f])", lambda m: m.group(0) + note(m.group(1)), text)
    Path(dst).write_text(text, encoding="utf-8")


if __name__ == "__main__":
    main(sys.argv[1], sys.argv[2])
