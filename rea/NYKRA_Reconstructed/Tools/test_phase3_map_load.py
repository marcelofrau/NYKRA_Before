"""Static checks for milestone 3.2b: the reconstructed map_load replaces the probe.

These tests read project files and fixtures only. They do not run GameMaker, so they do
not prove the level loads; the user's F5 run does.
"""
import re
import sys
import unittest
from pathlib import Path

TOOLS = Path(__file__).resolve().parent
sys.path.insert(0, str(TOOLS))
import generate_object_shells as shells  # noqa: E402
import generate_project_scripts as ported  # noqa: E402

REA = TOOLS.parent
PROJECT = REA / "GameMakerProject"


def load_yy(path):
    # GameMaker .yy files allow trailing commas, which json rejects.
    import json
    return json.loads(re.sub(r",(\s*[}\]])", r"\1", path.read_text(encoding="utf-8")))


def read(path):
    return path.read_text(encoding="utf-8")


def code(path):
    """GML source without // and /* */ comments, so mentions in comments are not counted as calls
    (the original oControl/KeyRelease_117 carries a long commented-out block with show_debug_message)."""
    return re.sub(r"//[^\n]*", "", re.sub(r"/\*.*?\*/", "", read(path), flags=re.S))


class PortedScriptsTests(unittest.TestCase):
    def test_project_scripts_are_the_generated_port_of_the_reconstruction(self):
        for name in ported.SCRIPTS:
            expected = ported.convert(name, read(ported.SOURCE / f"{name}.gml"))
            self.assertEqual(read(PROJECT / "scripts" / name / f"{name}.gml"), expected, name)
            self.assertEqual(load_yy(PROJECT / "scripts" / name / f"{name}.yy")["name"], name)

    def test_removed_legacy_functions_are_gone_from_project_scripts(self):
        for name in ported.SCRIPTS:
            text = code(PROJECT / "scripts" / name / f"{name}.gml")
            self.assertNotIn("array_get_2D", text)
            self.assertNotIn("array_length_1d", text)
        self.assertIn("map = [];", read(PROJECT / "scripts" / "map_load" / "map_load.gml"))

    def test_map_load_policy_edits_never_create_sprite_minus_one_nor_skip_unknown_payloads(self):
        text = read(PROJECT / "scripts" / "map_load" / "map_load.gml")
        sprite_guard = text.index("if (_aspr == -1 || asset_get_type(_aspr_name) != asset_sprite)")
        sprite_create = text.index("layer_sprite_create(_al_id, _ax, _ay, _aspr)")
        self.assertLess(sprite_guard, sprite_create)
        object_guard = text.index("if (_oidx == -1 || asset_get_type(_oname) != asset_object)")
        object_create = text.index("instance_create_depth(_ox, _oy, _odepth, _oidx)")
        self.assertLess(object_guard, object_create)
        # Both skips are logged through the log gate (scripts/debug_log), not dropped silently.
        self.assertEqual(text.count('log_verbose("map_load: skipped sprite record'), 1)
        self.assertEqual(text.count('log_note("map_load: unknown object'), 1)

    def test_project_scripts_registered_in_the_yyp(self):
        names = {r["id"]["name"] for r in load_yy(PROJECT / "NYKRA_VerticalSlice.yyp")["resources"]}
        for name in ported.SCRIPTS + ported.HAND_SCRIPTS + ["provisional_stubs", "debug_log"]:
            self.assertIn(name, names)


class ProvisionalControllerTests(unittest.TestCase):
    def test_stubs_are_loud_and_only_save_v1_writes_saves(self):
        # START_GAME = 1 as in the shipped YYC. 3.4c (23/12): save_game/load_game/load_* are Save V1 (scripts/save_v1,
        # test_save_v1_gml.py); the stubs left here write nothing.
        create = read(PROJECT / "objects" / "oControl" / "Create_0.gml")
        self.assertIn("START_GAME = 1;", create)
        stubs = read(PROJECT / "scripts" / "provisional_stubs" / "provisional_stubs.gml")
        functions = re.findall(r"^function (\w+)\([^)]*\)", stubs, re.M)
        # Every stub declares its parameters (GM1019 rejects extra arguments otherwise).
        self.assertIn("function inv_add_obj(_item, _count, _instance)", stubs)
        # 4.1a: the author's oControl also calls map_save (editor).
        self.assertEqual(sorted(functions), ["col_move", "inv_add_obj", "map_save"])
        self.assertIn("function map_save(_path = undefined)", stubs)  # the editor save is loud and writes nothing
        self.assertNotRegex(re.search(r"function map_save.*?\n\}", stubs, re.S).group(0), r"file_|buffer_|ini_")
        self.assertEqual(len(re.findall(r'log_(?:once|note)\([^\n]*"STUB ', stubs)), len(functions))
        # No project code may write PROFILES (comments may name it); no other file may define these names.
        for path in PROJECT.glob("**/*.gml"):
            if path.name == "provisional_stubs.gml":
                continue
            text = read(path)
            self.assertNotIn("PROFILES", "\n".join(re.sub(r"//.*", "", l) for l in text.split("\n")), path)
            for name in functions:
                self.assertNotRegex(text, rf"^function {name}\(", path)

    def test_debug_output_goes_through_the_log_gate(self):
        # Spam in the F5 log hides the lines that matter, so every message goes through
        # scripts/debug_log, which keeps LOG_LEVEL 1 (milestones) unless a session raises it.
        gate = read(PROJECT / "scripts" / "debug_log" / "debug_log.gml")
        self.assertIn("global.LOG_LEVEL = 1;", gate)
        # 27/11: every line is mirrored to f5.log in game_save_id (wiped at start) so the log can be grepped instead of pasted
        # 30/12: the last five runs are kept (f5.log, f5.1.log .. f5.4.log), moved down one place at each start
        for fragment in ('game_save_id + "f5.log"', "file_delete(global.log_file)", "file_text_open_append(global.log_file)",
                         "exception_unhandled_handler(", 'file_rename(global.log_file, game_save_id + "f5.1.log")',
                         "global.LOG_KEEP = 4;", '"run started "'):
            self.assertIn(fragment, gate)
        for function in ("log_note", "log_verbose", "log_once"):
            self.assertRegex(gate, rf"(?m)^function {function}\(", function)
        for path in PROJECT.glob("**/*.gml"):
            if path.name == "debug_log.gml":
                continue
            self.assertNotIn("show_debug_message(", code(path), path)

    def test_camera_events_are_the_original_ones_and_the_room_uses_its_view(self):
        events = {(3, 2): "Step_2", (2, 0): "Alarm_0", (2, 1): "Alarm_1", (8, 75): "Draw_75", (0, 0): "Create_0"}
        yy = load_yy(PROJECT / "objects" / "oCamera" / "oCamera.yy")
        self.assertEqual({(e["eventType"], e["eventNum"]) for e in yy["eventList"]}, set(events))
        for name in events.values():
            original = (REA.parents[1] / "oCamera" / f"{name}.gml").read_text(encoding="utf-8")
            ours = read(PROJECT / "objects" / "oCamera" / f"{name}.gml")
            self.assertTrue(ours.endswith(original), f"{name}: code must be the original, only a header comment added")
        room = load_yy(PROJECT / "rooms" / "rmMAIN" / "rmMAIN.yy")
        self.assertTrue(room["viewSettings"]["enableViews"])
        self.assertFalse(room["viewSettings"]["clearDisplayBuffer"])  # DoNotClearDisplayBuffer in the original room
        self.assertTrue(room["views"][0]["visible"])
        self.assertIn("set_game_screen();", code(PROJECT / "objects" / "oControl" / "Other_4.gml"))
        # set_game_screen is the original script, and config comes from the original file
        original_screen = (REA.parents[1] / "scripts" / "set_game_screen" / "set_game_screen.gml").read_text(encoding="utf-8")
        self.assertTrue(read(PROJECT / "scripts" / "set_game_screen" / "set_game_screen.gml").endswith(original_screen))
        source_config = REA / "RecoveredAssets" / "Included Files" / "config"
        self.assertEqual((PROJECT / "datafiles" / "config").read_bytes(), source_config.read_bytes())
        self.assertIn('global.SHAKE = (config_get("Settings","Shake",1)/100);', code(PROJECT / "objects" / "oControl" / "Create_0.gml"))

    def test_set_controls_tables_match_the_decompilation(self):
        text = code(PROJECT / "scripts" / "set_controls" / "set_controls.gml")
        for fragment in ("global.kkl = 65;", "global.kkr = 68;", "global.kku = 87;", "global.kkd = 83;",
                         "global.key_aenox = 74;", "global.kkl = 37;", "global.kkr = 39;", "global.key_inv = 69;"):
            self.assertIn(fragment, text)
        # the YYC compares CONTROLS with 1.0 (camera_annotated/gml_Script_set_controls.c:69-73); == 0 was the 23/12 bug
        self.assertIn("if (global.CONTROLS == 1) {", text)
        self.assertLess(text.index("global.key_inv = 73;"), text.index("global.key_inv = 69;"))

    def test_globals_read_by_other_objects_are_global_not_instance_variables(self):
        # The leaves read these from the global scope (DAT_14218ecf8 in the decompilation), so an
        # instance variable of oControl is invisible to them ("not set before reading it").
        # 4.1a: the author's Create_0 declares them. `cam` is declared by set_game_screen (the original script), and
        # `game_start` is an instance variable of oControl (the YYC reads oControl.game_start, scope 0x4f), not a global.
        create = code(PROJECT / "objects" / "oControl" / "Create_0.gml")
        for name in ("tick", "CMX", "CMY", "CX", "CY", "CW", "CH"):
            self.assertRegex(create, rf"globalvar {name};", name)
        self.assertRegex(code(PROJECT / "scripts" / "set_game_screen" / "set_game_screen.gml"), r"globalvar cam;")
        self.assertNotRegex(create, r"globalvar game_start;")
        self.assertIn("game_start = START_GAME;", create)

    def test_boot_is_the_original_other_4_and_loads_rmMal_origin_through_map_load(self):
        # 4.1a: the provisional boot (boot_done, level_report, Draw_64) is gone; the author's Other_4 runs, with the load_* stubs
        boot = code(PROJECT / "objects" / "oControl" / "Other_4.gml")
        self.assertIn('map_load(working_directory + "level_data/" + "rmMal_Origin.rmlvl","rmMal_Origin");', boot)
        self.assertIn("set_game_screen();", boot)
        self.assertNotIn("boot_done", boot)
        self.assertFalse((PROJECT / "objects" / "oControl" / "Draw_64.gml").exists())
        self.assertNotRegex(boot, r"\b(load_game|save_game|map_save|buffer_load)\s*\(")

    def test_sound_placeholders_cover_every_sound_named_by_set_scene(self):
        # 4.1a: the author's oControl does not define them; they are globals of provisional_sounds (P8), never shadowing an asset
        create = read(PROJECT / "objects" / "oControl" / "Create_0.gml")
        placeholders = read(PROJECT / "scripts" / "provisional_sounds" / "provisional_sounds.gml")
        scene = read(PROJECT / "scripts" / "_SET_SCENE" / "_SET_SCENE.gml")
        for sound in sorted(set(re.findall(r"\bsnd\w+", scene))):
            self.assertNotIn(f"{sound} = -1;", create, f"{sound} must not be defined by oControl")
            if (PROJECT / "sounds" / sound / f"{sound}.yy").exists():
                self.assertNotIn(f"{sound} = -1;", placeholders, f"{sound} asset must not be shadowed")
            else:
                self.assertIn(f"globalvar {sound};\n{sound} = -1;", placeholders, sound)

    def test_room_loads_through_oControl_and_has_the_layers_map_load_looks_up(self):
        room = load_yy(PROJECT / "rooms" / "rmMAIN" / "rmMAIN.yy")
        names = {layer["name"]: layer["resourceType"] for layer in room["layers"]}
        for tile_layer in ("tFRONT_over", "tFRONT", "tFRONT_bg", "tBACK_over", "tBACK", "tBACK_bg"):
            self.assertEqual(names[tile_layer], "GMRTileLayer")
        self.assertEqual(names["aFRONT"], "GMRAssetLayer")
        self.assertEqual(names["aBACK"], "GMRAssetLayer")
        instances = [i["objectId"]["name"] for l in room["layers"] if l["resourceType"] == "GMRInstanceLayer"
                     for i in l["instances"]]
        # 30/12 (plan 4.1b): oControl (persistent) sits in INIT, as in the original (rooms-metadata.json, instance 100001);
        # it reaches rmMAIN through rmMM. See test_mainmenu_41b.BootRoomsTests.
        self.assertNotIn("oControl", instances)
        init = load_yy(PROJECT / "rooms" / "INIT" / "INIT.yy")
        self.assertIn("oControl", [i["objectId"]["name"] for l in init["layers"] if l["resourceType"] == "GMRInstanceLayer"
                                   for i in l["instances"]])
        resources = {r["id"]["name"] for r in load_yy(PROJECT / "NYKRA_VerticalSlice.yyp")["resources"]}
        for probe in ("oLevelProbe", "oLeavesProbe"):
            self.assertNotIn(probe, instances)
            self.assertNotIn(probe, resources)
            self.assertFalse((PROJECT / "objects" / probe).exists(), probe)

    def test_background_leaves_keep_the_constants_read_from_the_executable(self):
        expected = {  # object -> (sprite, depth, one distinctive Step constant)
            "oMal_bg_leaves_bg": ("sMal_bg_leaves_1", "depth = 50;", "/ 2.5 + 32"),
            "oMal_bg_leaves_bg_fg": ("sMal_bg_leaves_11", "depth = -70;", "(1.8 * rr)"),
            "oMal_bg_leaves_fg": ("sMal_bg_leaves", "depth = 48;", "/ 3.2 + lengthdir_x(2, _a)"),
        }
        for name, (sprite, depth, step_part) in expected.items():
            yy = load_yy(PROJECT / "objects" / name / f"{name}.yy")
            self.assertEqual(yy["spriteId"]["name"], sprite, name)
            self.assertEqual(sorted((e["eventType"], e["eventNum"]) for e in yy["eventList"]), [(0, 0), (3, 0), (8, 0)], name)
            create = code(PROJECT / "objects" / name / "Create_0.gml")
            self.assertIn(depth, create, name)
            # Step_0 reads xx and yy, so Create_0 must set both (the first version forgot xx)
            self.assertRegex(create, r"(?m)^xx = ")
            self.assertRegex(create, r"(?m)^yy = ")
            self.assertIn(step_part, code(PROJECT / "objects" / name / "Step_0.gml"), name)
            self.assertIn("draw_sprite_ext(sprite_index, image_index, _x, _y,", code(PROJECT / "objects" / name / "Draw_0.gml"), name)
        self.assertIn("rr = mean(1, sqr(random_range(0.9, 1.45)));", code(PROJECT / "objects" / "oMal_bg_leaves_bg_fg" / "Create_0.gml"))
        control = code(PROJECT / "objects" / "oControl" / "Draw_0.gml")
        self.assertIn("CMX = CX+(CW/2);", control)

    def test_grass_events_keep_the_constants_read_from_the_executable(self):
        import json
        indexes = {o["Index"]: o["Name"] for o in json.loads(
            (REA / "RecoveredAssets" / "Metadata" / "objects-metadata.json").read_text(encoding="utf-8")) if o}
        # the lifted code looks for object 202 in oGrass and 204 in oGrass3
        self.assertEqual((indexes[202], indexes[204], indexes[64]), ("oGrass", "oGrass3", "oPlayer"))
        create = code(PROJECT / "objects" / "parGrass" / "Create_0.gml")
        for fragment in ("col1 = 5754965;", "col2 = 4560164;", "col1 = 10909932;", "col2 = 8597134;",
                         "col1 = 15783214;", "col2 = 11429384;", "case 4:", "alarm[2] = 1;", "y2 = y + 0.5;"):
            self.assertIn(fragment, create)
        draw = code(PROJECT / "objects" / "parGrass" / "Draw_0.gml")
        self.assertIn("lengthdir_x(2.75, tick * 77 + xstart * 3 + ystart * 3)", draw)
        skew = code(PROJECT / "scripts" / "draw_sprite_skew" / "draw_sprite_skew.gml")
        for fragment in ("_skew / 1.25", "abs(_s * 0.3333)", "draw_sprite_pos(_sprite, _image,"):
            self.assertIn(fragment, skew)
        self.assertIn("oGrass) != noone", code(PROJECT / "objects" / "oGrass" / "Alarm_0.gml"))
        grass3 = code(PROJECT / "objects" / "oGrass3" / "Alarm_0.gml")
        self.assertIn("oGrass3) != noone", grass3)
        self.assertIn("flp = 1;", grass3)
        for name, sprite in (("oGrass", "sMal_Grass"), ("oGrass3", "sMal_Grass3")):
            yy = load_yy(PROJECT / "objects" / name / f"{name}.yy")
            self.assertEqual(yy["spriteId"]["name"], sprite)
            self.assertEqual(yy["parentObjectId"]["name"], "parGrass")
            self.assertIn("event_inherited();", code(PROJECT / "objects" / name / "Create_0.gml"))  # plan P18

    def test_leaves_use_the_reconstructed_parent_events_and_no_provisional_create(self):
        # oMal_Tree1 has no code of its own (its PreCreate is empty); the crown behaviour is parLeaves.
        tree = load_yy(PROJECT / "objects" / "oMal_Tree1" / "oMal_Tree1.yy")
        self.assertEqual(tree["spriteId"]["name"], "sMal_Tree_1l")
        self.assertEqual(tree["parentObjectId"]["name"], "parLeaves")
        self.assertEqual(tree["eventList"], [])
        self.assertFalse((PROJECT / "objects" / "oMal_Tree1" / "Create_0.gml").exists())
        parent = load_yy(PROJECT / "objects" / "parLeaves" / "parLeaves.yy")
        self.assertEqual(sorted((e["eventType"], e["eventNum"]) for e in parent["eventList"]),
                         [(0, 0), (1, 0), (3, 1), (8, 0)])  # Create, Destroy, Step_1, Draw

    def test_parLeaves_events_keep_the_constants_read_from_the_executable(self):
        create = code(PROJECT / "objects" / "parLeaves" / "Create_0.gml")
        self.assertIn("instance_create_depth(x, y, 27, oTemp_Back_Leaves)", create)
        self.assertIn("r = random(360);", create)
        step = code(PROJECT / "objects" / "parLeaves" / "Step_1.gml")
        self.assertIn("(tick * 4 + r + xstart + ystart) * 1.2", step)
        self.assertIn("otbl.y = ystart + 2;", step)
        draw = code(PROJECT / "objects" / "parLeaves" / "Draw_0.gml")
        self.assertEqual(draw.count("lengthdir_x(0.8,"), 4)
        for phase in ("_a - 40", "_a - 80", "_a - 120"):
            self.assertIn(phase, draw)
        self.assertIn("instance_destroy(otbl);", code(PROJECT / "objects" / "parLeaves" / "Destroy_0.gml"))
        control = code(PROJECT / "objects" / "oControl" / "Step_1.gml")
        self.assertIn("tick = tick_n+(get_timer()/1000000);", control)

    def test_pixel_art_is_not_interpolated(self):
        options = read(PROJECT / "options" / "windows" / "options_windows.yy")
        self.assertIn('"option_windows_interpolate_pixels":false', options)


class ShellObjectTests(unittest.TestCase):
    def setUp(self):
        self.names, self.obj_by_name = shells.shell_names(["rmMal_Origin"])

    def test_every_object_of_the_level_and_its_parents_has_an_object_resource(self):
        level = shells.level_objects(["rmMal_Origin"], self.obj_by_name)
        self.assertEqual(len(level), 17)
        project_objects = {p.name for p in (PROJECT / "objects").iterdir()}
        for name in shells.closure(level, self.obj_by_name):
            self.assertIn(name, project_objects, name)

    def test_payload_carrying_objects_keep_their_parent_chains(self):
        for name, chain in {
            "oMal_Door_Flat": ["parDoor_Flat", "parSAVE"],
            "oNote": ["parNote"],
            "oDoor_chunky": ["parWirePhysics", "parPhysics", "parEntity", "parObject"],
        }.items():
            current = name
            for parent in chain:
                yy = load_yy(PROJECT / "objects" / current / f"{current}.yy")
                self.assertEqual(yy["parentObjectId"]["name"], parent, f"{current} -> {parent}")
                current = parent

    def test_shells_copy_original_flags_and_have_no_events(self):
        for name in self.names:
            yy = load_yy(PROJECT / "objects" / name / f"{name}.yy")
            original = self.obj_by_name[name]
            self.assertEqual(yy["persistent"], original["Persistent"], name)
            self.assertEqual(yy["solid"], original["Solid"], name)
            self.assertEqual(yy["eventList"], [], f"{name}: a shell must not have events")
            self.assertIsNone(yy["spriteId"], f"{name}: a shell must not draw (it would animate by itself)")
            self.assertEqual(yy["parent"]["name"], "Shells")
            expected_parent = original.get("Parent")
            actual_parent = (yy["parentObjectId"] or {}).get("name")
            self.assertEqual(actual_parent, expected_parent, name)

    def test_objects_named_by_the_scripts_exist(self):
        for name in ("oPlayer", "oEo", "PATH", "oFade_in", "oSAVE_WIRE", "oAenox_bound", "oIs_Inside",
                     "oPlace_Player", "oSun_Mal", "oSun_Iie", "parLootable", "parDoor_out", "oBook", "oRoof_angle"):
            self.assertTrue((PROJECT / "objects" / name / f"{name}.yy").exists(), name)

    def test_hand_written_objects_are_not_shells(self):
        for name in sorted(shells.HAND_WRITTEN):
            yy = load_yy(PROJECT / "objects" / name / f"{name}.yy")
            if name not in ("oMal_Tree1", "oNote"):  # plain children with a sprite and no events of their own
                self.assertTrue(yy["eventList"], f"{name} has hand-written events")
            # Objects still being ported keep the Shells group until their port is complete.
            expected_folder = "Shells" if name in ("oDoor_chunky", "oOrigin", "oGlow", "oGlw_yellow_m", "parGlow_Beam") else "Objects"
            self.assertEqual(yy["parent"]["name"], expected_folder)


if __name__ == "__main__":
    unittest.main()
