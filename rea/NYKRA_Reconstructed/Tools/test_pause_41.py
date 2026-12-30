"""Plan 4.1 (23/12/2026): oControl_Pause ported from the YYC (main menu and quit confirm; options and ptaloth pages are loud
stubs, P68-P70). Static checks only; the F5 run decides."""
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

    def test_unported_pages_are_loud(self):
        s = (PAUSE / "Draw_73.gml").read_text(encoding="utf-8")
        self.assertGreaterEqual(len(re.findall(r'"STUB oControl_Pause', s)), 2)


if __name__ == "__main__":
    unittest.main()
