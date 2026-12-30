"""Save V1 (3.4c, 23/12/2026; profiles and history 3.4d1, 30/12/2026): static checks of the GML implementation against SAVE_MIGRATION_DESIGN.md. They do not run GML;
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

    def test_writes_only_inside_the_save_folder(self):
        s = active(SAVE)
        self.assertNotIn("PROFILES", s)
        self.assertNotIn("buffer_save", s)
        self.assertNotIn("directory_destroy", s)
        self.assertIn('#macro SAVE_V1_DIR "SAVE_V1"', s)
        self.assertIn('return SAVE_V1_DIR + "/hept" + string(_p);', s)
        for call in re.findall(r"file_text_open_write\(([^)]*)\)", s):
            self.assertEqual(call, "_path")
        for call in re.findall(r"save_v1_write_text\(([^,)]*)", s):
            self.assertIn(call, ("_path", "_tmp", "SAVE_V1_SELFTEST"))
        # 3.4d (user, 30/12: "o menos destrutivo possivel"): only a .tmp, the selftest file and current.bak are ever deleted,
        # and the only renames are tmp -> current, current -> bak and tmp -> history entry.
        self.assertEqual(sorted(set(re.findall(r"file_delete\(([^)]*)\)", s))), ["SAVE_V1_SELFTEST", "_bak", "_tmp"])
        self.assertEqual(sorted(set(re.findall(r"file_rename\(([^)]*)\)", s))), ["_cur, _bak", "_tmp, _cur", "_tmp, _path"])
        # the 3.4c slot is only read
        for line in s.split("\n"):
            if "SAVE_V1_LEGACY" in line and "#macro" not in line:
                self.assertIn("save_v1_read_text(SAVE_V1_LEGACY", line)

    def test_safe_write_order(self):
        s = active(SAVE)
        put = s[s.index("function save_v1_put_checked("):s.index("function save_v1_rotate(")]
        order = ["save_v1_write_text(_tmp", "save_v1_parse(save_v1_read_text(_tmp)", "file_delete(_tmp)"]
        pos = [put.index(o) for o in order]
        self.assertEqual(pos, sorted(pos))
        rot = s[s.index("function save_v1_rotate("):s.index("function save_v1_hist_open(")]
        order = ["save_v1_put_checked(_tmp", "file_delete(_bak)", "file_rename(_cur, _bak)", "file_rename(_tmp, _cur)"]
        pos = [rot.index(o) for o in order]
        self.assertEqual(pos, sorted(pos))
        self.assertIn("sha1: sha1_string_utf8(_bs), body: _bs", s[s.index("function save_v1_envelope("):])

    def test_history_is_append_only(self):
        s = active(SAVE)
        app = s[s.index("function save_v1_append("):s.index("function save_v1_write(")]
        # never overwrites: a taken name moves the number on, before the .tmp is renamed into place
        self.assertLess(app.index("while (file_exists(_path))"), app.index("file_rename(_tmp, _path)"))
        self.assertNotIn("file_delete", app.replace("save_v1_put_checked", ""))
        self.assertIn('string_format(_seq, 6, 0), " ", "0") + ".json"', s)
        # user, 30/12: one history entry per room and on game end; current.json rotates on every save
        wr = s[s.index("function save_v1_write("):s.index("function save_v1_new_game(")]
        self.assertLess(wr.index("save_v1_rotate(_prof, _env)"), wr.index("save_v1_append(_prof, _env)"))
        self.assertIn("if (_quit || CURRENTROOM != global.save_v1_hist_room) {", wr)
        self.assertIn('var _quit = (_reason == "game end");', wr)
        # a new game deletes nothing: the state being left is kept, then a marker is written
        ng = s[s.index("function save_v1_new_game("):s.index("function save_v1_read_profile(")]
        self.assertNotIn("file_delete", ng)
        self.assertLess(ng.index("save_v1_append(_prof, _cur_s)"), ng.index("save_v1_rotate(_prof, _env)"))
        self.assertIn("fresh: true, meta: save_v1_meta(\"new-game\")", ng)
        # load order: current, bak, then the history from the newest entry down
        rp = s[s.index("function save_v1_read_profile("):s.index("function save_v1_profile_state(")]
        self.assertIn("[save_v1_current(_p), save_v1_current_bak(_p)]", rp)
        self.assertIn("for (var _i = array_length(_seqs) - 1; _i >= 0; _i--)", rp)

    def test_migration_copies_slot0_once(self):
        s = active(SAVE)
        mg = s[s.index("function save_v1_migrate("):s.index("function save_game(")]
        self.assertIn("if (global.save_v1_migrated) return;", mg)
        self.assertIn("save_v1_history(1)) > 0) return;", mg)
        self.assertIn('save_v1_meta("migrated")', mg)
        self.assertNotIn("file_delete", mg)
        self.assertNotIn("file_rename", mg)

    def test_boot_selftest_covers_every_rejection(self):
        # User, 28/12: a corrupted save must be covered without editing files by hand. save_v1_selftest runs on every boot
        # (before the slot is read) and must feed save_v1_parse one case per rejection reason, plus a valid file.
        s = active(SAVE)
        parse = s[s.index("function save_v1_parse("):s.index("function save_v1_write_text(")]
        reasons = [r.split('"')[0] for r in re.findall(r'save_v1_reject\(_name, "([^"]+)', parse)]
        self.assertEqual(len(reasons), 6)
        test = s[s.index("function save_v1_selftest("):s.index("function load_GENERAL(")]
        self.assertIn("file_find_first(SAVE_V1_DIR", test)   # 3.4d1: the history listing needs file_find in the sandbox
        self.assertIn('_fail += " fresh"', test)
        cases = re.findall(r', "([^"]*)"\]', test)
        self.assertIn("", cases)  # the valid file
        for reason in reasons:
            self.assertTrue(any(c and reason.startswith(c) for c in cases), reason)
        self.assertIn("global.save_v1_quiet = true;", test)
        self.assertIn('#macro SAVE_V1_SELFTEST "SAVE_V1/selftest.tmp"', s)
        self.assertIn("file_delete(SAVE_V1_SELFTEST)", test)
        gen = s[s.index("function load_GENERAL("):]
        self.assertLess(gen.index("save_v1_selftest();"), gen.index("save_v1_migrate();"))
        self.assertLess(gen.index("save_v1_migrate();"), gen.index("save_v1_read_profile(_prof)"))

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
        self.assertIn('save_v1_new_game("F8");', step)
        self.assertIn('save_v1_write("transition");', step)
        yy = (obj / "oSave_V1.yy").read_text(encoding="utf-8")
        self.assertRegex(yy, r'"persistent":\s*true')
        self.assertIn('"eventNum":3,"eventType":7', yy)  # Other_3 = Game End


if __name__ == "__main__":
    unittest.main()
