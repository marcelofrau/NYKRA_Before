"""Static checks for NativeAnalysis/scripts/lift_yyc.py and asm_call_args.py on real batch files.

The expected statements are the ones the hand ports of oIntro_Controls and oBolt_Colour (validated in F5) contain, so a
lifter change that breaks a recogniser, or lets a stale alias leak into a statement, fails here. The `??` ceilings are
measured values with a small margin: lower them when the lifter improves, never raise them to hide a regression."""
import importlib.util
import re
import sys
import unittest
from pathlib import Path

REA = Path(__file__).resolve().parents[1]
ANALYSIS = REA / "NativeAnalysis"
SCRIPTS = ANALYSIS / "scripts"
DECOMPILED = ANALYSIS / "decompiled"


def load(name):
    sys.path.insert(0, str(SCRIPTS))
    spec = importlib.util.spec_from_file_location(name, SCRIPTS / f"{name}.py")
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


lift = load("lift_yyc")
asm_call_args = load("asm_call_args")


def lifted(batch, function, asm=None):
    text = (DECOMPILED / f"{batch}_annotated" / f"{function}.c").read_text(encoding="utf-8")
    lines = lift.lift_function(text)
    if asm:
        lines = lift.apply_asm(lines, lift.normalize_names(text), (DECOMPILED / asm / f"{function}.asm").read_text(encoding="utf-8"))
    return lines


def unknown(lines):
    return [l for l in lines if l.startswith("// ??")]


class LiftTests(unittest.TestCase):
    def test_names_are_normalised(self):
        self.assertEqual(lift.normalize_names("uStack_6b8 = plStack_380;"), "local_6b8 = local_380;")
        self.assertEqual(lift.normalize_names("CONCAT44(x,uRam00000001420da4a0)"), "CONCAT44(x,DAT_1420da4a0/*camera_get_view_x*/)")

    def test_intro_controls_create_and_alarm(self):
        create = lifted("ointro_controls", "gml_Object_oIntro_Controls_Create_0")
        self.assertEqual([l for l in create if l not in ("{", "}") and not l.startswith("// void")], ["fade = 0;", "anim = 0;", "t = 0;"])
        alarm = lifted("ointro_controls", "gml_Object_oIntro_Controls_Alarm_0")
        self.assertEqual([l for l in alarm if l not in ("{", "}") and not l.startswith("// void")], ["anim = 2;"])

    def test_intro_controls_draw_73_matches_the_hand_port(self):
        lines = lifted("ointro_controls", "gml_Object_oIntro_Controls_Draw_73")
        text = "\n".join(lines)
        for fragment in (
                "gpu_set_blendmode(3);", "draw_set_alpha(fade);", "gpu_set_blendmode(1);", "gpu_set_blendmode(0);",
                "draw_rectangle_color(vf8 - 1, va8 - 1, mean(v150, vf8), va8 + v118, merge_colour(0, 8421504, sqr(fade)), 0, 0, merge_colour(0, 8421504, sqr(fade)), 0);",
                "draw_ui_arrow(0, mean(v150, vf8, vf8, vf8), v1f0, 3, merge_colour(0, merge_colour(16777215, make_colour_hsv(random(",
                "draw_set_font(FONT_MAIN);", "draw_set_halign(1);", "draw_set_valign(2);",
                "if (!oControl.CONTROL_MODE) {", "v70 = 'spacebar';",
                "fade = reach_tween(fade, (anim == 0) ? 1 : 0, 32);",
                "if (fade == 1) {", "if (t == 0) {", "t = 1;", "alarm[0] = 230;",
                "if (fade <= 0) {", "if (anim == 2) {", "draw_set_alpha(1);"):
            self.assertIn(fragment, text)
        self.assertLessEqual(len(unknown(lines)), 30)  # measured 25 of 208 lines (was 367 of 522 before the 04/12 rework)

    def test_lost_xmm0_is_marked_not_guessed(self):
        text = "\n".join(lifted("ointro_controls", "gml_Object_oIntro_Controls_Draw_73"))
        self.assertNotIn("random(0)", text)
        self.assertEqual(text.count("random(<xmm0 lost: see asm>)"), 6)

    def test_asm_fills_the_lost_argument(self):
        text = "\n".join(lifted("ointro_controls", "gml_Object_oIntro_Controls_Draw_73", asm="ointro_controls_asm"))
        self.assertEqual(len(re.findall(r"random\(255 /\* asm [0-9a-f]+: xmm0 @141981c00 \*/\)", text)), 6)
        self.assertNotIn("xmm0 lost", text)

    def test_asm_call_args_reads_the_double_from_the_exe(self):
        exe = asm_call_args.Exe(REA / "RuntimeBaseline" / "NYKRA.exe")
        asm = (DECOMPILED / "ointro_controls_asm" / "gml_Object_oIntro_Controls_Draw_73.asm").read_text(encoding="utf-8")
        calls = asm_call_args.calls_of(asm, exe, ["random"])
        self.assertEqual([c["args"]["xmm0"].split(" ")[0] for c in calls], ["255"] * 6)
        self.assertEqual([c["marker"] for c in calls], [10, 11, 16, 16, 16, 16])

    def test_bolt_create_0_matches_the_hand_port(self):
        lines = lifted("bolt", "gml_Object_oBolt_Colour_Create_0")
        body = [l for l in lines if l not in ("{", "}") and not l.startswith("// void")]
        self.assertEqual(body, [
            "anim = 1;", "anim_t = 0;", "b[0] = 0;", "b[1] = random_range(-1.75, 1.75);", "b[2] = random_range(-1.1, 1.1);",
            "b[3] = random_range(-0.5, 0.5);", "b[4] = 0;", "t = irandom(100);", "md = random_range(-3, 11) * 0.5 + 2.0;",
            "adr = random_range(0.74, 0.96) * 0.901 + 0.01;", "amp = 1;", "colour = 16777215;", "colour2 = -1;", "colour3 = -1;"])

    def test_a_reused_name_does_not_keep_an_old_alias(self):
        # oBolt_Colour/Draw_0: `anim` is read into a name that held `t` earlier; the compare must use `anim`
        text = "\n".join(lifted("bolt", "gml_Object_oBolt_Colour_Draw_0"))
        self.assertIn("if (anim < 0.01) {", text)
        self.assertNotIn("if (t < 0.01)", text)
        self.assertIn("anim *= adr;", text)

    def test_spark_create_0_matches_the_hand_port(self):
        body = [l for l in lifted("spark", "gml_Object_oFx_Spark_Create_0") if l not in ("{", "}") and not l.startswith("// void")]
        self.assertEqual(body[:2], ["px = xprevious;", "py = yprevious;"])
        self.assertEqual(body[-2:], ["decrease = 0.9;", "thickness = 2;"])


if __name__ == "__main__":
    unittest.main()
