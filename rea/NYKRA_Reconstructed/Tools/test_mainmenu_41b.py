"""Plan 4.1b (30/12/2026): boot rooms INIT -> rmMM -> rmMAIN and oMainMenu from the YYC (Create_0, Alarm_0..3, Destroy_0 from
decompiled/mainmenu; Draw_0 from the linear asm decompiled/omainmenu_draw0_linear). Static checks only; the F5 run decides."""
import re
import unittest
from pathlib import Path

REA = Path(__file__).resolve().parents[1]
PROJECT = REA / "GameMakerProject"
MENU = PROJECT / "objects/oMainMenu"


def active(path):
    return "\n".join(re.sub(r"//.*", "", l) for l in path.read_text(encoding="utf-8").split("\n"))


class BootRoomsTests(unittest.TestCase):
    def test_room_order_and_creation_code(self):
        yyp = (PROJECT / "NYKRA_VerticalSlice.yyp").read_text(encoding="utf-8")
        order = re.search(r'"RoomOrderNodes":\[\n(.*?)\n  \]', yyp, re.S).group(1)
        self.assertEqual(re.findall(r'"name":"(\w+)"', order), ["INIT", "rmMM", "rmMAIN"])
        self.assertIn("room_goto_next();", active(PROJECT / "rooms/INIT/RoomCreationCode.gml"))
        mm = active(PROJECT / "rooms/rmMM/RoomCreationCode.gml")
        self.assertIn("if (oControl.main_menu == 0)", mm)
        self.assertIn('"LOGO_NEW.png"', yyp)
        self.assertEqual((PROJECT / "datafiles/LOGO_NEW.png").read_bytes(),
                         (REA / "RecoveredAssets/Included Files/LOGO_NEW.png").read_bytes())

    def test_oControl_lives_in_INIT(self):
        init = (PROJECT / "rooms/INIT/INIT.yy").read_text(encoding="utf-8")
        main = (PROJECT / "rooms/rmMAIN/rmMAIN.yy").read_text(encoding="utf-8")
        self.assertIn('"objectId":{"name":"oControl"', init)
        self.assertNotIn('"objectId":{"name":"oControl"', main)
        rmmm = (PROJECT / "rooms/rmMM/rmMM.yy").read_text(encoding="utf-8")
        for obj in ("oFade_in", "oIs_Inside", "oMainMenu"):
            self.assertIn(f'"objectId":{{"name":"{obj}"', rmmm)


class MainMenuTests(unittest.TestCase):
    def test_events_have_yyc_headers(self):
        for ev in ("Create_0", "Alarm_0", "Alarm_1", "Alarm_2", "Alarm_3", "Destroy_0", "Draw_0"):
            self.assertIn("gml_Object_oMainMenu_" + ev, (MENU / f"{ev}.gml").read_text(encoding="utf-8"))

    def test_menu_never_touches_profiles(self):
        # The user (30/12): "vamos ser o menos destrutivo possivel". P86: no directory_destroy; P87: the profile scan reads Save V1.
        for f in MENU.glob("*.gml"):
            s = active(f)
            self.assertNotIn("PROFILES", s, f.name)
            for call in ("directory_destroy", "file_delete", "file_rename", "file_text_open_write", "ini_write"):
                self.assertNotIn(call, s, f.name)
        self.assertIn("save_v1_profile_state(_i + 1) == \"game\"", active(MENU / "Create_0.gml"))  # 3.4d1

    def test_draw_locals_do_not_shadow_instance_variables(self):
        # F5 30/12: a `var _snd` in the NEA talk made every `_snd` of Draw_0 local ("local variable _snd not set").
        inst = set(re.findall(r"^\s*([A-Za-z_]\w*)\s*(?:\[[^\]]*\])*\s*=", active(MENU / "Create_0.gml"), re.M))
        draw = active(MENU / "Draw_0.gml")
        locals_ = set(re.findall(r"\bvar\s+([A-Za-z_]\w*)", draw)) | set(re.findall(r",\s*([A-Za-z_]\w*)\s*=(?!=)", draw))
        self.assertEqual(sorted(locals_ & inst), [])

    def test_assets_are_named_not_numbered(self):
        # F5 30/12: draw_sprite_stretched_ext(459, ...) is "invalid reference to (sprite)": the project's asset indices are not
        # the original's, so every sprite and sound must be passed by name.
        for f in MENU.glob("*.gml"):
            s = active(f)
            self.assertEqual(re.findall(r"\b(?:draw_sprite\w*|sprite_\w+|play_sound|audio_play_sound\w*)\(\s*\d", s), [], f.name)

    def test_close_hands_over_to_rmMAIN(self):
        s = active(MENU / "Draw_0.gml")
        for fragment in ("oControl.START_GAME = 1", "oControl.game_dialogue = 1", "room_goto(rmMAIN)"):
            self.assertIn(fragment, s)

    def test_alarms(self):
        self.assertIn("neago1 = 1", active(MENU / "Alarm_3.gml"))
        self.assertIn("sprite_delete(logo)", active(MENU / "Alarm_0.gml"))

    def test_scripts_and_assets(self):
        yyp = (PROJECT / "NYKRA_VerticalSlice.yyp").read_text(encoding="utf-8")
        for name in ("oMainMenu", "get_text", "vertex_point_add", "vertex_dodeca", "iiem_shake", "i_shd_bloom", "i_shd_bloom_big",
                     "sNea_boot", "sndMM_startup", "sndNea_boot", "sound_voice_Gax", '"INIT"', '"rmMM"'):
            self.assertIn(f'"{name.strip(chr(34))}"', yyp)
        dodeca = active(PROJECT / "scripts/vertex_dodeca/vertex_dodeca.gml")
        self.assertEqual(dodeca.count("vertex_point_add("), 60)  # 60 calls in gml_Script_vertex_dodeca.c (30 edges)

    def test_shaders_are_the_author_source(self):
        for name in ("i_shd_bloom", "i_shd_bloom_big"):
            src = (REA / f"RecoveredAssets/Shaders/{name}/GLSL_ES_Fragment.txt").read_text(encoding="utf-8").replace("\r\n", "\n")
            ours = (PROJECT / f"shaders/{name}/{name}.fsh").read_text(encoding="utf-8")
            self.assertTrue(src.endswith(ours), name)
            self.assertNotIn("_YY_GLSLES_", ours)


if __name__ == "__main__":
    unittest.main()
