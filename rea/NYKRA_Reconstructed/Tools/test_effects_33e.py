"""Plan 3.3e (22/12): hurt_player (P22), create_flashline and oFlashline (P27), ported from the YYC. Static checks only;
the F5 run decides."""
import re
import unittest
from pathlib import Path

REA = Path(__file__).resolve().parents[1]
PROJECT = REA / "GameMakerProject"


def active(rel):
    return "\n".join(re.sub(r"//.*", "", l) for l in (PROJECT / rel).read_text(encoding="utf-8").split("\n"))


class EffectsTests(unittest.TestCase):
    def test_hurt_player_matches_the_yyc(self):
        s = active("scripts/hurt_player/hurt_player.gml")
        for fragment in ("function hurt_player(_damage = 0, _source_x = 0, _source_y = 0, _flag = 0) {", "with (oPlayer) {",
                         "point_direction(x, y, _source_x, _source_y) + -180;", "if (damage <= 0) {", "max(1, _damage);",
                         "hsp += lengthdir_x(_v130 * 2, _dir) * 0.5;", "vsp -= lengthdir_y(_v130 * 2, _dir) * 0.5;",
                         "damage = ceil(mean(_v130 * 17, 17)) + 1;", "oPlayer.hp -= _damage;", "cam_p_dir = _dir - 180;",
                         "sleep(65);", "play_sound_pos(_flag, 10, 0, mean(1, random_range(0.9, 1.1)), 1, 0, _source_x, _source_y);",
                         "return 1;"):
            self.assertIn(fragment, s)
        self.assertLess(s.index("damage = ceil("), s.index("oPlayer.hp -= _damage;"))
        stubs = (PROJECT / "scripts/provisional_stubs/provisional_stubs.gml").read_text(encoding="utf-8")
        self.assertNotIn("function hurt_player(", stubs)

    def test_create_flashline_and_oflashline(self):
        s = active("scripts/create_flashline/create_flashline.gml")
        self.assertIn("instance_create_depth(_a[0], _a[1], _a[3], oFlashline);", s)
        for fragment in ("d = _a[2];", "c = _a[4];", "s = _a[5];", "th = _a[6];"):
            self.assertIn(fragment, s)
        create = [l.strip() for l in active("objects/oFlashline/Create_0.gml").split("\n") if l.strip()]
        self.assertEqual(create, ["a = 1;", "s = 0;", "th = 1;"])
        d73 = active("objects/oFlashline/Draw_73.gml")
        self.assertEqual(d73.count("draw_line_width_color("), 3)
        for fragment in ("gpu_set_blendmode(bm_add);", "lengthdir_x(CW / 2.5, d - 90)", "lengthdir_y(CW / 2.5, d + 90)",
                         "(mean(a, sqr(a * 4)) / 1.5) * th, merge_colour(0, c, a), 0);", "gpu_set_blendmode(bm_normal);", "a *= 0.9;"):
            self.assertIn(fragment, d73)
        self.assertNotIn("instance_destroy", d73)  # the YYC never destroys it
        gen = (REA / "Tools/generate_reconstructed_objects.py").read_text(encoding="utf-8")
        self.assertIn('"oFlashline": ("parFX", None, False, None),', gen)
        shells = (REA / "Tools/generate_object_shells.py").read_text(encoding="utf-8")
        self.assertIn('"oFlashline",', shells[shells.index("HAND_WRITTEN = {"):shells.index("EXTRA = [")])
        scripts = (REA / "Tools/generate_project_scripts.py").read_text(encoding="utf-8")
        self.assertIn('"hurt_player", "create_flashline",', scripts)

    def test_goto_map_matches_the_yyc(self):
        # SAVE_INVESTIGATION.md S16: argument[1] is a save flag; map_load runs inside with (oControl); nothing else
        s = active("scripts/goto_map/goto_map.gml")
        for fragment in ("if (_a1 == 1) {", "save_game();", "with (oControl) {",
                         'map_load(working_directory + "level_data/" + string(_a0) + ".rmlvl", string(_a0));'):
            self.assertIn(fragment, s)
        for gone in ("instance_activate_all", "oAenox_bound", "PATH", "START_GAME"):
            self.assertNotIn(gone, s)
        scripts = (REA / "Tools/generate_project_scripts.py").read_text(encoding="utf-8")
        self.assertNotIn('"_SET_SCENE", "goto_map"]', scripts)
        self.assertIn('"goto_map",', scripts)

    def test_death_screen_text_helpers_match_the_yyc(self):
        # 23/12: string_n (0x140086660) and string_wordbreak (0x140133cf0), so oPlayer/Draw_75 shows its text
        n = active("scripts/string_n/string_n.gml")
        for fragment in ("function string_n(_text, _t) {", "floor(string_length(_text) * _t);", "if (_t <= 0) return \"\";",
                         "repeat (_n) {", "_out += string_char_at(_text, _i);"):
            self.assertIn(fragment, n)
        w = active("scripts/string_wordbreak/string_wordbreak.gml")
        for fragment in ("function string_wordbreak(_text, _len, _brk, _split) {", "if (is_real(_brk)) _brk = \"\\n\";",
                         "if (string_width(string_copy(_str, 1, _pos)) > _len) {",
                         "_out += string_copy(_str, 1, _pos - 1) + string(_brk);",
                         "_str = string_copy(_str, _pos, string_length(_str) - (_pos - 1));",
                         "_out += string_copy(_str, 1, _last) + string(_brk);",
                         "_str = string_copy(_str, _last + 1, string_length(_str) - _last);",
                         "if (string_char_at(_str, _pos) == \" \") _last = _pos;"):
            self.assertIn(fragment, w)
        stubs = (PROJECT / "scripts/provisional_player_stubs/provisional_player_stubs.gml").read_text(encoding="utf-8")
        for name in ("string_n", "string_wordbreak"):
            self.assertNotIn(f"function {name}(", stubs)
        self.assertNotIn("function string_n_glitch(", stubs)  # ported 23/12

    def test_player_effect_scripts_and_objects_33e(self):
        # 23/12: the last oPlayer stubs except inv_delete (the bag system is commented out in the original)
        stubs = (PROJECT / "scripts/provisional_player_stubs/provisional_player_stubs.gml").read_text(encoding="utf-8")
        self.assertEqual(re.findall(r"^function (\w+)\(", stubs, re.M), ["stub_log", "inv_delete", "inv_create", "layer_move_tilemap"])
        g = active("scripts/string_n_glitch/string_n_glitch.gml")
        for fragment in ("if (_t == 1) return _text;", "chr(irandom_range(33, 128))", "_i += 1;"):
            self.assertIn(fragment, g)
        self.assertIn("gpu_set_blendmode_ext(bm_dest_alpha, bm_inv_dest_alpha);", active("scripts/mask_draw/mask_draw.gml"))
        self.assertIn("instance_create_depth(CMX, CMY, -1000, oFlash);", active("scripts/create_flash/create_flash.gml"))
        self.assertIn("instance_create_depth(CMX, CMY, -1000, oFlash_lighting);", active("scripts/create_lighting_flash/create_lighting_flash.gml"))
        p = active("scripts/create_poly/create_poly.gml")
        self.assertIn("instance_create_depth(_a[0], _a[1], _a[2], oFx_poly);", p)
        self.assertIn("_p.glow = _a[12];", p)
        d = active("objects/oFx_poly/Draw_73.gml")
        self.assertIn("draw_polygon(x, y, s, ang, lerp(er, sr, anim), c, sqr(ew_a), 1, lerp(ew, sw, anim) * ew_a, 1);", d)
        self.assertIn("draw_rectangle_view(c, anim);", active("objects/oFlash/Draw_73.gml"))
        self.assertIn("anim = 1.1;", active("objects/oFlash_lighting/Create_0.gml"))
        gen = (REA / "Tools/generate_reconstructed_objects.py").read_text(encoding="utf-8")
        for line in ('"oFlash": (None, None, False, None),', '"oFlash_lighting": ("parFX", None, False, None),', '"oFx_poly": ("parFX", None, False, None),'):
            self.assertIn(line, gen)


if __name__ == "__main__":
    unittest.main()
