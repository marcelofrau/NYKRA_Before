"""Plan 4.1 (23/12/2026): oControl_Pause ported from the YYC (main menu and quit confirm); 30/12: the options page (P68)
and the ptaloth page (P69). Static checks only; the F5 run decides."""
import re
import unittest
from pathlib import Path

REA = Path(__file__).resolve().parents[1]
PROJECT = REA / "GameMakerProject"
PAUSE = PROJECT / "objects/oControl_Pause"


def active(path):
    return "\n".join(re.sub(r"//.*", "", l) for l in path.read_text(encoding="utf-8").split("\n"))


class PauseTests(unittest.TestCase):
    def test_events_and_registration(self):
        for ev in ("Create_0", "Alarm_0", "Step_1", "Draw_73", "Draw_77"):
            self.assertIn("gml_Object_oControl_Pause_" + ev, (PAUSE / f"{ev}.gml").read_text(encoding="utf-8"))
        yyp = (PROJECT / "NYKRA_VerticalSlice.yyp").read_text(encoding="utf-8")
        for name in ("oControl_Pause", "snd_click_left", "snd_click_right", "snap_from_json", '"SIGILS"'):
            self.assertIn(name, yyp)
        for i in range(1, 5):
            self.assertIn(f"sndClick_left{i}", yyp)
            self.assertIn(f"sndClick_right{i}", yyp)
        self.assertEqual((PROJECT / "datafiles/SIGILS").read_bytes(), (REA / "RecoveredAssets/Included Files/SIGILS").read_bytes())

    def test_create_constants(self):
        s = active(PAUSE / "Create_0.gml")
        for fragment in ("depth = 1000;", "EXIT = 0;", 'file_path = "SIGILS";', "CELL_S = 42;", "SIGIL_S = 16;",
                         "file_text_open_read(file_path)", "file_text_close(_file);"):
            self.assertIn(fragment, s)

    def test_quit_activates_everything_before_game_end(self):
        # The YYC order ([120] then [122]); Save V1's Game End event (oSave_V1/Other_3) relies on it.
        s = active(PAUSE / "Draw_73.gml")
        self.assertLess(s.index("instance_activate_all();"), s.index("game_end();"))

    def test_resume_returns_control(self):
        s = active(PAUSE / "Draw_77.gml")
        for fragment in ("instance_activate_all();", "oControl.quit = 2;", "audio_resume_all();", "instance_destroy();"):
            self.assertIn(fragment, s)
        self.assertLess(s.index("instance_activate_all();"), s.index("instance_destroy();"))

    def test_options_page_matches_the_yyc(self):
        # P68 (30/12): Draw_73 statements 126-237.
        s = active(PAUSE / "Draw_73.gml")
        self.assertNotIn("STUB oControl_Pause options page", s)
        for fragment in ('"hold LEFT for increments of 1"', '"English only\\n(for now!)"', '"arrow keys, space, and ASEF"',
                         '"WASD keys, space, and JKIH"', "clamp(ui_sel, 0, 5)", "clamp(op[ui_sel2 - 1][1], 0, 100)",
                         "$ffff10 : $c00000", 'config_set("Settings", op[5][0], op[5][1]);', "alarm[0] = 1;",
                         "global.SOUND_VOLUME = op[0][1] / 100;", "snd_click_back()", "snd_click_enter()"):
            self.assertIn(fragment, s)

    def test_gamepad_option_is_hidden(self):
        # P84 (user, 30/12): the Gamepad row is skipped and not drawn; the other rows keep the YYC code.
        s = active(PAUSE / "Draw_73.gml")
        self.assertIn("if (ui_sel == 4) ui_sel += keyboard_check_pressed(40) ? 1 : -1;", s)
        self.assertIn("if (_i == 4) continue;", s)
        self.assertLess(s.index("ui_sel += keyboard_check_pressed(40) - keyboard_check_pressed(38);"), s.index("if (ui_sel == 4)"))
        self.assertLess(s.index("if (ui_sel == 4)"), s.index("ui_sel = clamp(ui_sel, 0, 5);"))
        self.assertIn('config_set("Settings", op[4][0], op[4][1]);', s)

    def test_ptaloth_page_matches_the_yyc(self):
        # P69 (30/12): Draw_73 statements 241-330 and the Create_0 sigil methods.
        s = active(PAUSE / "Draw_73.gml")
        self.assertNotIn("STUB oControl_Pause ptaloth page", s)
        for fragment in ("clamp(sigil_sel, 0, 255)", "reach_tween(sigil_sel_anx, sigil_sel mod 16, 2)",
                         "draw_sigil(_id, _cmx + _sx, _cmy + _sy, SIGIL_S + ((_id == sigil_sel) * 2), 0)",
                         "draw_set_alpha(0.7777778)", "ds_list_find_value(sigils, sigil_sel).spell",
                         "ds_list_find_value(sigils, sigil_sel).meaning"):
            self.assertIn(fragment, s)
        c = active(PAUSE / "Create_0.gml")
        for fragment in ("ceil(mean(37, _s / 3.14159))", "draw_primitive_begin(pr_trianglestrip)", "_x + (((_p mod 3) * _s) * 0.5)",
                         "_y + ((_p div 3) * _s)", "points = [-1, -1, -1, -1, -1, -1, -1, -1, -1]"):
            self.assertIn(fragment, c)
        # only the editor branch of draw_sigil (never reached from the pause) stays a loud stub
        self.assertEqual(len(re.findall(r'"STUB oControl_Pause', (PAUSE / "Create_0.gml").read_text(encoding="utf-8"))), 1)

    def test_config_get_is_typed_by_its_third_argument(self):
        # gml_Script_config_get (camera_annotated .c:50-118): ini_read_string(sec, key, ""), real_string when the 3rd arg == 1.
        s = active(PROJECT / "scripts/config_get/config_get.gml")
        self.assertIn('ini_read_string(_section, _key, "")', s)
        self.assertIn("if (_default == 1) _value = real_string(_value);", s)
        self.assertIn('ini_open("config");', active(PROJECT / "scripts/config_set/config_set.gml"))
        yyp = (PROJECT / "NYKRA_VerticalSlice.yyp").read_text(encoding="utf-8")
        for name in ("config_set", "snd_click_back", "snd_click_enter", "sPixel"):
            self.assertIn(f'"{name}"', yyp)
        for i in range(1, 5):
            self.assertIn(f"sndClick_back{i}", yyp)
            self.assertIn(f"sndClick_enter{i}", yyp)

if __name__ == "__main__":
    unittest.main()
