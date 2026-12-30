"""Import shaders of the original into the vertical slice (plan 4.1b, 30/12/2026).

Usage (from repo root): python -B rea/NYKRA_Reconstructed/Tools/generate_shaders.py

The GLSL ES text in RecoveredAssets/Shaders/<name>/GLSL_ES_Vertex.txt and GLSL_ES_Fragment.txt is what the compiler stored:
GameMaker's prelude (gm_Matrices, fog, lighting, alpha test) followed by the author's source after the line
`#define _YY_GLSLES_ 1`, which the compiler inserts. The IDE adds the same prelude again on build, so only the text after
that line is written to shaders/<name>/<name>.vsh and .fsh. Type.txt must say GLSL_ES (type 1 in the .yy, as in
shaders/shDissolve/shDissolve.yy). Only the shaders listed in SHADERS are imported (plan: only what a milestone needs).
"""
import sys
from pathlib import Path

TOOLS = Path(__file__).resolve().parent
sys.path.insert(0, str(TOOLS))
from yyp_edit import update_yyp  # noqa: E402

REA = TOOLS.parent
PROJECT = REA / "GameMakerProject"
SOURCE = REA / "RecoveredAssets" / "Shaders"
MARK = "#define _YY_GLSLES_ 1\n"

SHADERS = ["i_shd_bloom", "i_shd_bloom_big"]  # 30/12, 4.1b: oMainMenu Draw_0 shader_set(19 and 20), Create_0 uniform "uTime" of 20 (asset-order.txt)


def author_source(path):
    text = path.read_text(encoding="utf-8").replace("\r\n", "\n")
    if text.count(MARK) != 1:
        raise ValueError(f"{path}: expected exactly one '{MARK.strip()}' line")
    return text.split(MARK, 1)[1]


def shader_yy(name):
    return ("{\n"
            '  "$GMShader":"",\n'
            f'  "%Name":"{name}",\n'
            f'  "name":"{name}",\n'
            '  "parent":{\n    "name":"Shaders",\n    "path":"folders/Shaders.yy",\n  },\n'
            '  "resourceType":"GMShader",\n'
            '  "resourceVersion":"2.0",\n'
            '  "type":1,\n'
            "}\n")


def main():
    for name in SHADERS:
        src = SOURCE / name
        if (src / "Type.txt").read_text(encoding="utf-8").strip() != "GLSL_ES":
            raise ValueError(f"{name}: not a GLSL ES shader")
        out = PROJECT / "shaders" / name
        out.mkdir(parents=True, exist_ok=True)
        (out / f"{name}.vsh").write_text(author_source(src / "GLSL_ES_Vertex.txt"), encoding="utf-8", newline="\n")
        (out / f"{name}.fsh").write_text(author_source(src / "GLSL_ES_Fragment.txt"), encoding="utf-8", newline="\n")
        (out / f"{name}.yy").write_text(shader_yy(name), encoding="utf-8", newline="\n")
    update_yyp(PROJECT / "NYKRA_VerticalSlice.yyp", add_resources=[(n, f"shaders/{n}/{n}.yy") for n in SHADERS])
    print("wrote shaders: " + ", ".join(SHADERS))


if __name__ == "__main__":
    main()
