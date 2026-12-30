"""Static checks for oIntro_Controls (Index 646): Create_0 0x14145cfd0, Alarm_0 0x14145d850, Draw_73 0x14145e060 (YYC only).
Parts A and B of Draw_73. F5 visual proof stays with the user."""
import re
import unittest
from pathlib import Path

REA = Path(__file__).resolve().parents[1]
PROJECT = REA / "GameMakerProject"


def code(rel):
    return (PROJECT / rel).read_text(encoding="utf-8")


def active(text):
    return "\n".join(re.sub(r"//.*", "", line) for line in text.split("\n"))


class IntroControlsTests(unittest.TestCase):
    def test_create_and_alarm_match_the_yyc(self):
        create = active(code("objects/oIntro_Controls/Create_0.gml"))
        self.assertEqual([l.strip() for l in create.split("\n") if l.strip()], ["fade = 0;", "anim = 0;", "t = 0;"])
        alarm = active(code("objects/oIntro_Controls/Alarm_0.gml"))
        self.assertEqual([l.strip() for l in alarm.split("\n") if l.strip()], ["anim = 2;"])

    def test_draw_73_part_a_matches_the_yyc(self):
        d73 = active(code("objects/oIntro_Controls/Draw_73.gml"))
        for fragment in (
                "var _vx = camera_get_view_x(cam), _vy = camera_get_view_y(cam);",
                "var _vw = camera_get_view_width(cam), _vh = camera_get_view_height(cam);",
                "var _cx = _vx + _vw / 2, _cy = _vy + _vh / 2;",
                "gpu_set_blendmode(bm_subtract);", "draw_set_alpha(fade);",
                "var _g = merge_colour(0, 8421504, sqr(fade));",
                "draw_rectangle_color(_vx - 1, _vy - 1, mean(_cx, _vx), _vy + _vh, _g, 0, 0, _g, false);",
                "draw_rectangle_color(_vx + _vw + 1, _vy - 1, mean(_cx, _vx), _vy + _vh, 0, _g, _g, 0, false);",
                "draw_rectangle_color(_vx - 1, mean(_cy, _vy + _vh), _vx + _vw + 1, _vy + _vh + 1, 0, 0, _g, _g, false);",
                "gpu_set_blendmode(bm_add);",
                "draw_ui_arrow(0, mean(_cx, _vx, _vx, _vx), _cy, 3, _a);",
                "draw_ui_arrow(0, mean(_cx, _vx + _vw, _vx + _vw, _vx + _vw), _cy, 1, _a);",
                "gpu_set_blendmode(bm_normal);", "draw_set_alpha(1);"):
            self.assertIn(fragment, d73)
        # two arrow colours, each with its own random hue (random(255), the 0x141981c00 double)
        self.assertEqual(d73.count("0.666666666666667"), 2)

    def test_draw_73_part_b_matches_the_yyc(self):
        d73 = active(code("objects/oIntro_Controls/Draw_73.gml"))
        for fragment in (
                "draw_set_font(FONT_MAIN);", "draw_set_halign(fa_center);", "draw_set_valign(fa_bottom);",
                "var _b = _vy + _vh;",
                'var _s = (oControl.CONTROL_MODE > 0.5) ? (chr(703) + " - jump") : "spacebar";',  # P78: YYC has 3 spaces
                "draw_text_color(_cx, mean(_cy, _b, _b, _b, _b, _b, _b) + 1, _s, _c1, _c2, _c3, _c4, fade);",
                "fade = reach_tween(fade, (anim == 0) ? 1 : 0, 32);",
                "if (fade == 1) {", "if (t == 0) {", "t = 1;", "alarm[0] = 230;",
                "if (fade <= 0) {", "if (anim == 2) {", "instance_destroy();"):
            self.assertIn(fragment, d73)
        for n in (1, 2, 3, 4):
            self.assertIn(f"var _c{n} = merge_colour(0, merge_colour(c_white, make_colour_hsv(random(255), 255, 255), 0.5), fade);", d73)
        # six hues in all: two arrows and four text corners
        self.assertEqual(d73.count("make_colour_hsv(random(255), 255, 255)"), 6)
        # order: text, then blend reset, then fade/alarm/destroy, then the final alpha
        order = [d73.index(s) for s in ("draw_text_color(", "gpu_set_blendmode(bm_normal);", "fade = reach_tween(",
                                        "alarm[0] = 230;", "instance_destroy();", "draw_set_alpha(1);")]
        self.assertEqual(order, sorted(order))

    def test_object_is_wired_into_the_generators(self):
        gen = (REA / "Tools/generate_reconstructed_objects.py").read_text(encoding="utf-8")
        self.assertIn('"oIntro_Controls": ("parControlsTut", None, False, None),', gen)
        shells = (REA / "Tools/generate_object_shells.py").read_text(encoding="utf-8")
        hand = shells[shells.index("HAND_WRITTEN = {"):shells.index("EXTRA = [")]
        self.assertIn('"oIntro_Controls"', hand)
        yy = PROJECT / "objects/oIntro_Controls/oIntro_Controls.yy"
        if '"eventNum"' in yy.read_text(encoding="utf-8"):  # only after generate_reconstructed_objects.py has run
            text = yy.read_text(encoding="utf-8")
            self.assertIn("parControlsTut", text)
            self.assertIn('"eventNum":73,"eventType":8', text)
            self.assertIn('"eventNum":0,"eventType":2', text)


class ControlsBagTests(unittest.TestCase):
    """Plan 0.7 item 15: parControlsTut (645) Create_0/Alarm_0/Draw_73 and oControls_bag (647) Create_0, YYC only."""

    def test_child_create_inherits_then_sets_the_texts(self):
        lines = [l.strip() for l in active(code("objects/oControls_bag/Create_0.gml")).split("\n") if l.strip()]
        self.assertEqual(lines, ["event_inherited();", 'T1 = chr(701) + " - Inventory";', 'T2 = "E   - Inventory";',  # P78: YYC T1 has 3 spaces
                                 "key = global.key_inv;"])

    def test_parent_create_and_alarm(self):
        lines = [l.strip() for l in active(code("objects/parControlsTut/Create_0.gml")).split("\n") if l.strip()]
        self.assertEqual(lines, ["fade = 0;", "anim = 0;", "t = 0;", "fade_n = 0;", 'T1 = "";', 'T2 = "";', "key = -1;"])
        alarm = [l.strip() for l in active(code("objects/parControlsTut/Alarm_0.gml")).split("\n") if l.strip()]
        self.assertEqual(alarm, ["anim = 2;"])

    def test_parent_draw_73(self):
        d73 = active(code("objects/parControlsTut/Draw_73.gml"))
        for fragment in ("if (instance_exists(oPlayer) && oPlayer.control == 1 && oPlayer.UI_OPEN == 0) {",
                         "fade_n = reach_tween(fade_n, 1, 7);", "gpu_set_blendmode(bm_subtract);", "draw_set_alpha(fade * fade_n);",
                         "draw_rectangle_color(_vx - 1, _cy, _vx + _vw + 1, _vy + _vh + 1, 0, 0,",
                         "var _s = (oControl.CONTROL_MODE > 0.5) ? T1 : T2;",
                         "merge_colour(0, merge_colour(16777215, make_colour_hsv(random(255), 255, 255), 0.5), fade * fade_n);",
                         "draw_text_color(_cx, mean(_cy, _b, _b, _b, _b, _b, _b) + 1, _s, _c1, _c2, _c3, _c4, fade * fade_n);",
                         "fade = reach_tween(fade, (anim == 0) ? 1 : 0, 16);", "if (keyboard_check(key)) {", "draw_set_alpha(1);"):
            self.assertIn(fragment, d73)
        self.assertLess(d73.index("gpu_set_blendmode(bm_normal);"), d73.index("fade = reach_tween(fade"))
        self.assertNotIn("instance_destroy", d73)  # the parent never destroys itself (original)
        self.assertEqual(d73.count("draw_rectangle_color("), 2)  # statements 0xf and 0x10 draw the same band twice

    def test_wired_into_the_generators(self):
        gen = (REA / "Tools/generate_reconstructed_objects.py").read_text(encoding="utf-8")
        self.assertIn('"parControlsTut": (None, None, False, None),', gen)
        self.assertIn('"oControls_bag": ("parControlsTut", None, False, None),', gen)
        shells = (REA / "Tools/generate_object_shells.py").read_text(encoding="utf-8")
        hand = shells[shells.index("HAND_WRITTEN = {"):shells.index("EXTRA = [")]
        self.assertIn('"parControlsTut", "oControls_bag"', hand)


if __name__ == "__main__":
    unittest.main()
