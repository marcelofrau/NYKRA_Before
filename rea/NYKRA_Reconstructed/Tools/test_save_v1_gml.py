"""Save V1 (3.4c, 23/12/2026): static checks of the GML implementation against SAVE_MIGRATION_DESIGN.md. They do not run GML;
the F5 rows in SESSION_HANDOFF.md decide."""
import re
import unittest
from pathlib import Path

REA = Path(__file__).resolve().parents[1]
PROJECT = REA / "GameMakerProject"
SAVE = PROJECT / "scripts/save_v1/save_v1.gml"
HOOKS = ("save_game", "load_game", "load_GENERAL", "load_CHARACTER", "load_CONTROL")


def active(path):
    return "\n".join(re.sub(r"//.*", "", l) for l in path.read_text(encoding="utf-8").split("\n"))


class SaveV1Tests(unittest.TestCase):
    def test_hooks_are_defined_once_in_the_project(self):
        defs = {}
        for f in PROJECT.glob("scripts/*/*.gml"):
            for name in re.findall(r"^function (\w+)\(", active(f), re.M):
                defs.setdefault(name, []).append(f.parent.name)
        for hook in HOOKS:
            self.assertEqual(defs.get(hook), ["save_v1"], hook)

    def test_writes_only_inside_the_slot_folder(self):
        s = active(SAVE)
        self.assertNotIn("PROFILES", s)
        self.assertNotIn("buffer_save", s)
        self.assertIn('#macro SAVE_V1_DIR "SAVE_V1"', s)
        for call in re.findall(r"file_text_open_write\(([^)]*)\)", s):
            self.assertEqual(call, "_path")
        for call in re.findall(r"save_v1_write_text\(([^,)]*)", s):
            self.assertIn(call, ("_path", "SAVE_V1_TMP", "SAVE_V1_SELFTEST"))
        for call in re.findall(r"file_(?:delete|rename)\(([^)]*)\)", s):
            for arg in call.split(","):
                self.assertIn(arg.strip(), ("SAVE_V1_FILE", "SAVE_V1_BAK", "SAVE_V1_TMP", "SAVE_V1_SELFTEST"))

    def test_safe_write_order(self):
        s = active(SAVE)
        body = s[s.index("function save_v1_write("):s.index("function save_v1_wipe(")]
        order = ["save_v1_write_text(SAVE_V1_TMP", "save_v1_parse(save_v1_read_text(SAVE_V1_TMP)",
                 "file_delete(SAVE_V1_BAK)", "file_rename(SAVE_V1_FILE, SAVE_V1_BAK)", "file_rename(SAVE_V1_TMP, SAVE_V1_FILE)"]
        pos = [body.index(o) for o in order]
        self.assertEqual(pos, sorted(pos))
        self.assertIn("save_v1_envelope(_bs)", body)
        self.assertIn("sha1: sha1_string_utf8(_bs), body: _bs", s[s.index("function save_v1_envelope("):])

    def test_boot_selftest_covers_every_rejection(self):
        # User, 28/12: a corrupted save must be covered without editing files by hand. save_v1_selftest runs on every boot
        # (before the slot is read) and must feed save_v1_parse one case per rejection reason, plus a valid file.
        s = active(SAVE)
        parse = s[s.index("function save_v1_parse("):s.index("function save_v1_write_text(")]
        reasons = [r.split('"')[0] for r in re.findall(r'save_v1_reject\(_name, "([^"]+)', parse)]
        self.assertEqual(len(reasons), 6)
        test = s[s.index("function save_v1_selftest("):s.index("function load_GENERAL(")]
        cases = re.findall(r', "([^"]*)"\]', test)
        self.assertIn("", cases)  # the valid file
        for reason in reasons:
            self.assertTrue(any(c and reason.startswith(c) for c in cases), reason)
        self.assertIn("global.save_v1_quiet = true;", test)
        self.assertIn('#macro SAVE_V1_SELFTEST "SAVE_V1/selftest.tmp"', s)
        self.assertIn("file_delete(SAVE_V1_SELFTEST)", test)
        gen = s[s.index("function load_GENERAL("):]
        self.assertLess(gen.index("save_v1_selftest();"), gen.index("save_v1_parse(save_v1_read_text(SAVE_V1_FILE)"))

    def test_white_list_matches_the_design(self):
        s = active(SAVE)
        fn = s[s.index("function save_v1_removable("):s.index("function save_v1_key(")]
        self.assertEqual(sorted(set(re.findall(r"\b(o[A-Z]\w*|par[A-Z]\w*)\b", fn))), ["oBook", "parDialogue"])
        self.assertIn('_inst.one_off == 1', fn)
        self.assertIn('object_get_name(_inst.object_index) + "@" + string(round(_inst.xstart))', s)

    def test_no_handles_or_asset_indices_in_the_body(self):
        s = active(SAVE)
        body = s[s.index("var _body = {"):s.index("var _bs = json_stringify(_body);")]
        for bad in ("sprite_index", "object_index", "id:", "surface", "ds_", "audio", "MUSIC"):
            self.assertNotIn(bad, body)

    def test_save_object(self):
        obj = PROJECT / "objects/oSave_V1"
        self.assertIn('save_v1_write("game end", true);', active(obj / "Other_3.gml"))
        step = active(obj / "Step_0.gml")
        self.assertIn("keyboard_check_pressed(vk_f8)", step)
        self.assertIn('save_v1_write("transition");', step)
        yy = (obj / "oSave_V1.yy").read_text(encoding="utf-8")
        self.assertRegex(yy, r'"persistent":\s*true')
        self.assertIn('"eventNum":3,"eventType":7', yy)  # Other_3 = Game End


if __name__ == "__main__":
    unittest.main()
