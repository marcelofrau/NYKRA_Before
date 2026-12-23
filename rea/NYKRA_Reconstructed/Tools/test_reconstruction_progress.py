"""Checks for Tools/reconstruction_progress.py: classification of known functions and that the totals match the YYC table."""
import collections
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import reconstruction_progress as rp  # noqa: E402

ROWS, OBJECTS, UNCLASSIFIED = rp.load_rows()
BY_FN = {r["function"]: r for r in ROWS}


class ProgressTests(unittest.TestCase):
    def test_known_states(self):
        self.assertEqual(BY_FN["gml_Object_oIntro_Controls_Draw_73"]["state"], "ported")
        self.assertEqual(BY_FN["gml_Object_oPlayer_Step_1"]["state"], "original")
        self.assertEqual(BY_FN["gml_Object_oPlayer_Collision_parGnarcier"]["state"], "original")
        self.assertEqual(BY_FN["gml_Object_oControls_bag_Create_0"]["state"], "ported")  # plan 0.7 item 15, 22/12
        # oIs_Inside Create_0 is empty (MOV + RET, decompiled/ois_inside_asm): disassembled, nothing to port (plan 0.7 item 13)
        self.assertEqual(BY_FN["gml_Object_oIs_Inside_Create_0"]["state"], "decompiled")
        self.assertEqual(BY_FN["gml_Object_oIntro_Controls_PreCreate_0"]["state"], "n/a")

    def test_scripts(self):
        self.assertEqual(BY_FN["gml_Script_map_load"]["state"], "ported")
        self.assertEqual(BY_FN["gml_Script_hurt_player"]["state"], "ported")  # 22/12, P22
        self.assertEqual(BY_FN["gml_GlobalScript_map_load"]["state"], BY_FN["gml_Script_map_load"]["state"])

    def test_every_object_function_is_classified(self):
        self.assertEqual(UNCLASSIFIED, [])
        self.assertTrue(all(r["state"] for r in ROWS))

    def test_totals_add_up(self):
        kinds = collections.Counter(r["kind"] for r in ROWS)
        self.assertEqual(kinds["object"], 2281)
        self.assertEqual(kinds["script"], 226)
        self.assertEqual(len(ROWS), 2720)
        self.assertEqual(len({r["function"] for r in ROWS}), len(ROWS))

    def test_ported_rows_have_a_project_file(self):
        for r in ROWS:
            if r["state"] in ("ported", "original", "provisional", "project-only", "stub"):
                self.assertTrue((rp.PROJECT / r["project_file"]).is_file(), r["function"])


if __name__ == "__main__":
    unittest.main()
