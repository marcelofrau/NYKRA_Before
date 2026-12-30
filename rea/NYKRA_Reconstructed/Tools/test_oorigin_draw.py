"""Static checks for oOrigin/Draw_0 block 1 and the draw_polygon port (P21). F5 visual proof stays with the user."""
import re
import unittest
from pathlib import Path

REA = Path(__file__).resolve().parents[1]
PROJECT = REA / "GameMakerProject"


def code(rel):
    return (PROJECT / rel).read_text(encoding="utf-8")


def active(text):
    return "\n".join(re.sub(r"//.*", "", line) for line in text.split("\n"))


class OriginDrawTests(unittest.TestCase):
    def test_draw_polygon_is_the_ported_script_not_a_stub(self):
        script = active(code("scripts/draw_polygon/draw_polygon.gml"))
        for fragment in ("draw_primitive_begin(pr_trianglestrip);", "draw_primitive_begin(pr_trianglefan);",
                         "!(__tsid > ceil(_sides * _drawn))", "__tsid < round(_sides * _drawn)",
                         "((360 / _sides * __tsid) + _ang) - (360 / _sides)",
                         "clamp((_drawn * _sides) - (__tsid - 1), 0, 1)", "exit;"):
            self.assertIn(fragment, script)
        # draw_set_alpha(1) only after the fan, never after the ring (the YYC exits first)
        self.assertEqual(script.count("draw_set_alpha(1);"), 1)
        self.assertLess(script.index("exit;"), script.index("draw_set_alpha(1);"))
        self.assertNotIn("function draw_polygon", code("scripts/provisional_player_stubs/provisional_player_stubs.gml"))

    def test_origin_draw_block_matches_the_yyc_constants(self):
        draw = active(code("objects/oOrigin/Draw_0.gml"))
        for fragment in ("if (oControl.game_start == 1) {", "LETTERBOX = 1;", "gpu_set_blendmode(bm_add);",
                         "var _dist = sqrt(sqr(_cw) + sqr(_ch)) * 0.9;", "var _t = anim_t2 * anim_t;",
                         "if (195 * _t < _dist)", "if (400 * _t < _dist)", "if (1000 * _t < _dist)", "if (3000 * _t < _dist)",
                         "play_sound(sndSpawn_1, 10, 0, 1, 0.666666666666667, 0);",
                         "play_sound(sndSpawn_2,", "play_sound(sndSpawn_3,", "play_sound(sndSpawn_4,",
                         "(10 * _t) + (tick * 100), 195 * _t", "(400 * _t) - (tick * 200), 400 * _t",
                         "(100 * _t) + (tick * 300), 3000 * _t", "(-300 * _t) + (tick * 50), 1000 * _t",
                         "6 * (_t + 0.4) * anim_t", "5 * (_t + 0.4) * anim_t", "((30 * _t) + 0.1) * anim_t",
                         "8 * (_t + 0.4) * anim_t", "anim_t2 *= 0.975;", "if (anim_t2 - 0.0001 <= 0) {",
                         "anim = 2;", "cam_p_dir = 90;", "cam_push = 6;", "alarm[1] = 180;"):
            self.assertIn(fragment, draw)
        self.assertEqual(draw.count("make_colour_hsv(random(255), 255, 160)"), 13)  # 4 rings + statement 0x25 + colour/colour2/colour3 of oBolt_Colour + 0x48, 0x49, 0x53 of the anim == 5 block + 0x65, 0x66 of the anim == 6 block
        self.assertEqual(draw.count("draw_polygon("), 7)  # 4 rings of the anim 1/2 block + 1 of statement 0x2d + 0x65, 0x66 of the anim == 6 block
        # statement 0x1e (draw_set_alpha(1)) is outside the anim 1/2 block and before the anim 2..5 sound block
        self.assertLess(draw.index("draw_set_alpha(1);"), draw.index("if (anim > 1) {"))
        for fragment in ("if (anim < 6) {", "if (charge == 0) {", "snd_spawn = play_sound(sndSpawn, 10, 0, 1, 1, 0);", "charge = 1;"):
            self.assertIn(fragment, draw)
        # block 2 part 2 (statements 0x22-0x2e): constants read from the .c / asm
        for fragment in ("var _a = (1 - anim_t) * anim_t5;",
                         "var _b = (((1 - anim_t3) * 6) + ((1 - anim_t4) * 7)) * anim_t5;",
                         "draw_set_colour(make_colour_hsv(random(255), 255, 160));",
                         "var _v = 0.5 + (1 - anim_t3);",
                         "var _x2 = x + (((random_range(-_v, _v) + 1) * _a + _b) * anim_t5);",
                         "var _x1 = x + (((random_range(-_v, _v) - 1) * _a - _b) * anim_t5);",
                         "_x2 = x + (((random_range(-_v, _v) + 2) * _a + _b) * anim_t5);",
                         "_x1 = x + (((random_range(-_v, _v) - 2) * _a - _b) * anim_t5);",
                         "var _y1 = camera_get_view_y(cam) - 2;", "draw_rectangle(_x1, _y1, _x2, y - 15, false);",
                         "draw_set_alpha(anim_t);",
                         "draw_polygon(x, y - 60, 7, (360 * sqr(1 - anim_t)) + 90, 49 * (1 - anim_t),",
                         "make_colour_hsv(random(255), 255, 128), 1, 1, sqrt(anim_t) * 2, 1);"):
            self.assertIn(fragment, draw)
        self.assertEqual(draw.count("draw_rectangle("), 2)
        # statements 0x2e-0x3b (.c:2046-2528): the spawned oExplode_small (604) and oBolt_Colour (599)
        for fragment in ("if (choose(0, 0, 0, 1, (anim == 4)) * (anim != 5)) {",
                         "with (instance_create_depth(x + random_range(-(_b * 1.2), _b * 1.2), (y - 16) + random_range(-1, 1), depth + 1, oExplode_small)) {",
                         "image_blend = make_colour_hsv(random(255), 255, 128);",
                         "if (choose(0, 0, 0, 1, (anim == 3), (anim == 3), (anim == 4)) * (anim != 5)) {",
                         "with (instance_create_depth(x + random_range(-_b, _b), (y - 109) + (irandom_range(-48, 32) * _a), depth - 1, oBolt_Colour)) {",
                         "colour2 = make_colour_hsv(random(255), 255, 160);", "colour3 = make_colour_hsv(random(255), 255, 160);",
                         "xd = other.x + (random_range(-(13 + (_b / 1.5)), 13 + (_b / 1.5)) * _a);", "yd = other.y - 15;"):
            self.assertIn(fragment, draw)
        # statements 0x5b-0x60 (.c:3210-3275): the decay of anim_t / anim_t3 / anim_t4 / anim_t5 drives the effect above
        for fragment in ("anim_t *= 0.98;", "if (anim == 3) {", "anim_t3 *= 0.98;", "if (anim == 4) {", "anim_t4 *= 0.98;",
                         "if (anim == 5) {", "anim_t5 *= 0.89;"):
            self.assertIn(fragment, draw)
        # the additive blend is switched off after the drawing and alpha is back to 1 before it
        before6 = draw[:draw.index("if (anim == 6) {")]  # the anim == 6 block has its own alpha/blend reset (0x67, 0x69)
        self.assertLess(before6.index("draw_set_alpha(anim_t);"), before6.rindex("draw_set_alpha(1);"))
        self.assertLess(before6.rindex("draw_set_alpha(1);"), before6.rindex("gpu_set_blendmode(bm_normal);"))

    def test_origin_step_starts_the_cutscene_like_the_yyc(self):
        step = active(code("objects/oOrigin/Step_1.gml"))
        for fragment in ("_x = xstart + (mean(xstart, _cx + _cw / 2) - xstart) / 9;", "if (oControl.mode == 3) {",
                         "start = 1;", "oCamera.y = y - 200;", "alarm[0] = 300;", "if (end_hit <= 1) {",
                         "oCamera.y = (y - 60) - (in_fade * 240);", "cam_shake = max(cam_shake, 0.1);",
                         "if (anim == 6) {", "audio_sound_get_track_position(snd_spawn) >= 7.141",
                         "fade_out = 1;", "anim = 5;", "cam_shake += 4;"):
            self.assertIn(fragment, step)
        self.assertEqual(step.count("camera_set_view_pos("), 2)
        # P52/P52b: the debug logging blocks were removed on 04/12
        self.assertNotIn("PROVISIONAL DEBUG", code("objects/oOrigin/Step_1.gml"))
        # The YYC sets START_GAME = 1 and game_start = START_GAME; no extra override (P51 is gone)
        create = active(code("objects/oControl/Create_0.gml"))
        self.assertIn("START_GAME = 1;", create)
        self.assertIn("game_start = START_GAME;", create)
        self.assertNotIn("game_start = 1;", create)

    def test_explode_small_matches_the_yyc(self):
        create = active(code("objects/oExplode_small/Create_0.gml"))
        for fragment in ("image_speed = 1;", "f = choose(-1, 1);", "ff = choose(-1, 1);", "r = 0;", "image_blend = 16777215;"):
            self.assertIn(fragment, create)
        self.assertIn("instance_destroy();", active(code("objects/oExplode_small/Other_7.gml")))
        draw = active(code("objects/oExplode_small/Draw_0.gml"))
        for fragment in ("if (image_blend != c_ink) {", "gpu_set_blendmode(bm_add);",
                         "var _t = (7 - round(real(image_index))) / 7;",
                         "draw_sprite_ext(sprite_index, image_index, x, y, f, ff, r, image_blend, _t * 1.8);",
                         "image_speed = (0.11 + _t) * 3.5;",
                         "draw_circle_colour(x, y, 16, merge_colour(0, merge_colour(16776960, 16711680, 0.5), _t), 0, false);",
                         "gpu_set_blendmode(bm_normal);"):
            self.assertIn(fragment, draw)
        yy = code("objects/oExplode_small/oExplode_small.yy")
        for fragment in ('"name":"parFX"', '"name":"sExplode_small"'):
            self.assertIn(fragment.replace('":"', '": "') if fragment not in yy else fragment, yy)
        self.assertTrue((PROJECT / "sprites/sExplode_small/sExplode_small.yy").exists())

    def test_origin_anim5_block_matches_the_yyc(self):
        """Statements 0x46-0x53 (.c:2529-3198); the constants come from the exe and oorigin_draw0.asm."""
        draw = active(code("objects/oOrigin/Draw_0.gml"))
        for fragment in ("if (anim == 5) {", "draw_primitive_begin(pr_trianglestrip);",
                         "draw_vertex_colour(x, (y - 60) - (80 * anim_t5), make_colour_hsv(random(255), 255, 8), 1);",
                         "draw_vertex_colour(x + (160 * (1 - anim_t5) * (1 - anim_t5)), y - 60, make_colour_hsv(random(255), 255, 160), 1);",
                         "draw_vertex_colour(x - (160 * (1 - anim_t5) * (1 - anim_t5)), y - 60, make_colour_hsv(random(255), 255, 160), 1);",
                         "draw_vertex_colour(x, (y - 60) + (80 * anim_t5), make_colour_hsv(random(255), 255, 8), 1);",
                         "repeat (choose(2, 3)) {", "create_spark(x, y - 60, depth + choose(-1, 1), random(360),",
                         "sqr(random(3)) * choose(-1, 1), sqr(random(1) * 7) * choose(-1, 1),",
                         "mean(mean(random_range(0.85, 0.999) * 0.99, 1, 1), 1), sqr((random(1) + 0.5) * 2) / 2);",
                         "draw_primitive_end();",
                         "with (instance_create_depth(x + random_range(-1, 1), (y - 60) + random_range(-8, 8), depth - 1, oExplode_small)) {"):
            self.assertIn(fragment, draw)
        self.assertLess(draw.index("draw_primitive_begin"), draw.index("create_spark"))
        self.assertLess(draw.index("create_spark"), draw.index("draw_primitive_end"))

    def test_origin_anim6_block_a_matches_the_yyc(self):
        """Statements 0x64-0x6b and 0xb2-0xb6 (.c:3281-4013); constants from the exe, lost random arguments from the asm."""
        draw = active(code("objects/oOrigin/Draw_0.gml"))
        for fragment in ("if (anim == 6) {",
                         "draw_polygon(x, y - 60, 7, 90 + (2000 * anim_end),",
                         "sqrt(900 * sqr(1 - anim_end)) + (20 * (1 - anim_end2)),",
                         "make_colour_hsv(random(255), 255, 160), (1 - anim_end) * anim_end2, 1,",
                         "(1 - anim_end) * pi * anim_end2, 1);",
                         "draw_polygon(x, y - 60, 7, 90 - (900 * anim_end),",
                         "(60 - sqrt(900 * sqr(sqr(sqr(1 - anim_end))))) + (20 * (1 - anim_end2)),",
                         "sqr(sqr(1 - anim_end)) * pi * anim_end2, 1);",
                         "draw_set_alpha(1);", "if (anim_end2 < 0.01) {",
                         "anim_fall += (((anim_fall / 2) + 0.001) / 3);", "if (anim_fall <= 44) {",
                         "draw_sprite(sPlayer_float, round(tick * 10), x, min((y - 60) + anim_fall, y - 16));",
                         "if (anim_end > 0.014) {", "repeat (choose(5, 6, 7, 8)) {",
                         "if (random(100 * (1 - anim_end) * mean(1 - sqr(anim_end), 1)) - 1 < -0.00001) {",
                         "if (choose(0, 0, 1, 1, 1)) {",
                         "var _len = random_range(0.95, 0.995) * 0.95;",
                         "create_flashline(x, y - 60, _ang, depth + 1, make_colour_hsv(_hue, 255, 255), choose(1, 1, 0),",
                         "mean(_len, 1, 1, 1, 1, 1, 1));"):
            self.assertIn(fragment, draw)
        self.assertGreater(draw.index("if (anim == 6) {"), draw.index("anim_t5 *= 0.89;"))

    def test_origin_anim6_block_c_matches_the_yyc(self):
        """Statements 0xbb-0xc9 (.c:4591-5255); constants from the exe, random_range bounds from oorigin_draw0.asm."""
        draw = active(code("objects/oOrigin/Draw_0.gml"))
        for fragment in ("gpu_set_fog(true, 16777215, 1, 1);",
                         "draw_sprite_ext(sPlayer_float, round(tick * 10), x, y - 60, 1, 1, 0, c_white, sqrt(anim_end));",
                         "var _fy = random_range(-0.5, 0.5);", "var _fx = random_range(-0.5, 0.5);",
                         "_fy = random_range(-3, 3) * anim_end;", "_fx = random_range(-4, 4) * anim_end;",
                         "anim_end *= 0.976;",
                         "if (audio_is_playing(snd_spawn) && audio_sound_get_track_position(snd_spawn) >= 15.025) {",  # P60 guard
                         "anim_end2 *= 0.9;",
                         "gpu_set_fog(false, 0, 0, 0);",
                         "var _fc = make_colour_hsv(random(255), 255, 64);", "_fx = random_range(-7, 7) * anim_end;",
                         "x + _fx, (y - 60) + _fy, 1, 1, 0, _fc, sqrt(anim_end));"):
            self.assertIn(fragment, draw)
        self.assertEqual(draw.count("draw_sprite_ext(sPlayer_float,"), 6)  # 0xbe, 0xbf, 0xc0, 0xc1, 0xc7, 0xc8
        # the fog is on for the four white draws and off before the two coloured ones
        self.assertLess(draw.index("gpu_set_fog(true"), draw.index("anim_end *= 0.976;"))
        self.assertLess(draw.index("anim_end *= 0.976;"), draw.index("gpu_set_fog(false"))
        self.assertLess(draw.index("gpu_set_fog(false"), draw.index("var _fc ="))

    def test_origin_anim6_landing_matches_the_yyc(self):
        """The else of 0x6b (0x6c-0xaa, .c:4018-4590); ids from the metadata, constants from the exe, bounds from the asm."""
        draw = active(code("objects/oOrigin/Draw_0.gml"))
        for fragment in ("draw_sprite(sPlayer_getup, clamp(floor(getupan), 0, 85), x, y - 17);",
                         "if (end_hit == 0) {", "cam_p_dir = 90;", "cam_push = 2;", "cam_shake = 0.2;",
                         "play_sound(sndKeu_fallland, 10, 0, 1, 1, 0);", "repeat (40) {",
                         "random_range(0.33333, 1);", "random(0.5);", "random_range(12, 15);", "random_range(-5, 5);",
                         "random_range(0.4, 2);",
                         "create_fx(x + _lx, y - 16, depth - 1, merge_colour(12632256, 8421504, _lt),",
                         "sqr(4 * sqr(mean(_lr / 1.5, 8) / _ld)) / (_lv + 1),",
                         "choose(_lda, 180 - _ldb), 0, 0, 0, 0, 0.99, sFx_2, 0, 1, 1, _lan / 4.666666, 0);",
                         "end_hit += 0.1;", "end_hit += 0.0075;", "if (end_hit > 1) {",
                         "if (getupan < 86 || dark_fade != 0) {",
                         "oCamera.x = reach_tween(oCamera.x, x, 8);", "oCamera.y = reach_tween(oCamera.y, y - 36, 8);",
                         "oCamera.xx = reach_tween(oCamera.xx, x, 8);", "oCamera.yy = reach_tween(oCamera.yy, y - 36, 8);",
                         "oControl.cam_scale = reach_tween(oControl.cam_scale, (display_get_height() / 180) * 3, 64);",
                         "instance_create_one(x - 4, y - 26.5, 0, oPlayer);", "oPlayer.control = 0;", "oPlayer.UI_OPEN = 1;",
                         "dfa3_t = 1;", "oControl.game_start = 0;", "dark_fade = 1;",
                         "if (end_hit >= 2) {", "getupan += (1 / mean(60, real(fps))) * 10;"):
            self.assertIn(fragment, draw)
        self.assertNotIn("oOrigin_anim6_else", draw)
        # the end block (0x96-0x9e) is the else of the camera block, and the getupan step sits inside end_hit > 1
        self.assertLess(draw.index("if (getupan < 86"), draw.index("instance_create_one(x - 4"))
        self.assertLess(draw.index("instance_create_one(x - 4"), draw.index("if (end_hit >= 2) {"))
        for name in ("sprites/sPlayer_getup/sPlayer_getup.yy", "sounds/sndKeu_fallland/sndKeu_fallland.yy"):
            self.assertTrue((PROJECT / name).exists(), name)

    def test_origin_tail_and_dlg_start1_match_the_yyc(self):
        """Draw_0 tail 0xcb-0xd4 (.c:5256-5324) and the three events of oDlg_start1 (Index 380, 0x140f53320/55480/554b0)."""
        draw = active(code("objects/oOrigin/Draw_0.gml"))
        tail = draw[draw.index("if (dark_fade >= 1) {"):]
        for fragment in ("if (dark_fade < 62) {", "LETTERBOX = 1;", "if (dark_fade <= 60) {", "dark_fade += 1;",
                         "if (dark_fade >= 60) {", "instance_create_one(x, y, -1, oDlg_start1);", "dark_fade = 100;",
                         "oPlayer.control = 0;", "oPlayer.UI_OPEN = 1;"):
            self.assertIn(fragment, tail)
        self.assertGreater(draw.index("if (dark_fade >= 1) {"), draw.index("if (anim == 6) {"))
        self.assertEqual(draw.count("instance_create_one(x - 4, y - 26.5, 0, oPlayer);"), 1)
        create = active(code("objects/oDlg_start1/Create_0.gml"))
        for fragment in ("event_inherited();", "trigger = 1;", "if (trigger == 2) {", "trigger_distance = 64;",
                         "stop_player = 1;", "one_off = 1;", "Wh-what just happened|v?", "|sOw, my head!|s |hFar out...",
                         "dlg[n, 3] = \"s1a1\";", "|ceKeu|c. Is... is that my name?", "dlg[n, 0] = \"Keu\";",
                         "I guess I better figure out where I am before I start questioning everything|v...",
                         "dlg[n, 7] = -2;", "load_dialogue();"):
            self.assertIn(fragment, create)
        self.assertEqual(create.count("n += 1;"), 4)
        self.assertEqual(create.count("dlg[n, 16] = \"sound_voice_Keu\";"), 4)
        self.assertEqual(active(code("objects/oDlg_start1/Destroy_0.gml")).strip(), "")  # empty in the YYC, no event_inherited
        other = active(code("objects/oDlg_start1/Other_10.gml"))
        self.assertIn("if (instance_number(oIntro_Controls) < 1) {", other)
        self.assertIn("instance_create_depth(x, y, -200, oIntro_Controls);", other)
        self.assertNotIn("event_inherited", other)
        yy = code("objects/oDlg_start1/oDlg_start1.yy") if (PROJECT / "objects/oDlg_start1/oDlg_start1.yy").exists() else ""
        if yy:  # only after generate_reconstructed_objects.py has run
            self.assertIn("parDialogue", yy)

    def test_origin_draw_73_matches_the_yyc(self):
        """gml_Object_oOrigin_Draw_73 @ 0x140a35bc0: the white covers and the anim 5 -> 6 hand-over."""
        d73 = active(code("objects/oOrigin/Draw_73.gml"))
        for fragment in ("if (!fade_out) {", "if (fade < 1) {", "fade = reach(fade, 1, (1 - fade) / 9);",
                         "draw_rectangle_view(16777215, 1 - fade);", "if (anim_t5 < 0.1) {", "fade *= 0.96;",
                         "if ((fade - 0.01) < 0) {", "fade_out = 0;", "anim = 6;", "start = 0;",
                         "if (in_fade > 0) {", "draw_rectangle_view(16777215, min(in_fade, 1));",
                         "draw_rectangle_view(16777215, min(in_fade / pi, 1));", "in_fade *= 0.987654;",
                         "if (in_fade < 0.999) {", "if (sound_choir == 0) {",
                         "play_sound(sndKeu_Arrives, 10, 0, 1, 1, 1);", "sound_choir = 1;"):
            self.assertIn(fragment, d73)
        yy = code("objects/oOrigin/oOrigin.yy")
        self.assertIn('"eventNum":73,"eventType":8', yy)
        self.assertTrue((PROJECT / "sounds/sndKeu_Arrives/sndKeu_Arrives.yy").exists())

    def test_create_spark_and_fx_spark_match_the_yyc(self):
        script = active(code("scripts/create_spark/create_spark.gml"))
        for fragment in ("var _sp = instance_create_depth(_a[0], _a[1], _a[2], oFx_Spark);", "_sp.direction = _a[3];",
                         "_sp.speed = _a[4];", "_sp.dir = _a[5];", "_sp.colour1 = _a[6];", "_sp.colour2 = _a[7];",
                         "_sp.decrease = _a[8];", "_sp.thickness = _a[9];"):
            self.assertIn(fragment, script)
        stubs = code("scripts/provisional_player_stubs/provisional_player_stubs.gml")
        self.assertNotIn("function create_spark", stubs)
        self.assertIn('"create_spark"', code("../Tools/generate_project_scripts.py"))
        create = active(code("objects/oFx_Spark/Create_0.gml"))
        for fragment in ("px = xprevious;", "py = yprevious;", "pppppx = ppx;", "pppppy = ppy;", "decrease = 0.9;", "thickness = 2;"):
            self.assertIn(fragment, create)
        draw = active(code("objects/oFx_Spark/Draw_0.gml"))
        for fragment in ("gpu_set_blendmode(bm_add);", "draw_set_colour(colour2);",
                         "var _w = (sqrt(min(abs(speed), 1)) / 2) * thickness;",
                         "draw_line_width(pppppx, pppppy, ppppx, ppppy, _w);", "draw_line_width(ppx, ppy, px, py, _w);",
                         "draw_set_colour(colour1);", "draw_line_width(px, py, x, y, _w);", "gpu_set_blendmode(bm_normal);",
                         "pppppx = ppppx;", "ppy = py;", "px = xprevious;", "direction += dir;", "dir *= 0.9;",
                         "speed *= decrease;", "if (speed < 0.01) {", "instance_destroy();"):
            self.assertIn(fragment, draw)
        self.assertLess(draw.index("draw_set_colour(colour2);"), draw.index("draw_set_colour(colour1);"))
        shells = (REA / "Tools/generate_object_shells.py").read_text(encoding="utf-8")
        self.assertIn('"oFx_Spark",  # 04/12', shells)

    def test_bolt_colour_matches_the_yyc(self):
        create = active(code("objects/oBolt_Colour/Create_0.gml"))
        for fragment in ("anim = 1;", "anim_t = 0;", "b[1] = random_range(-1.75, 1.75);", "b[2] = random_range(-1.1, 1.1);",
                         "b[3] = random_range(-0.5, 0.5);", "t = irandom(100);", "md = (random_range(-3, 11) * 0.5) + 2;",
                         "adr = (random_range(0.74, 0.96) * 0.901) + 0.01;", "amp = 1;", "colour = 16777215;",
                         "colour2 = -1;", "colour3 = -1;"):
            self.assertIn(fragment, create)
        draw = active(code("objects/oBolt_Colour/Draw_0.gml"))
        for fragment in ("if (colour2 == -1) {", "if (colour3 == -1) {", "t += 1;", "if (abs(t mod 5) <= 0.00001) {",
                         "gpu_set_blendmode(bm_add);", "draw_set_alpha(1);", "var _dist = point_distance(x, y, xd, yd);",
                         "var _dir = point_direction(x, y, xd, yd);", "anim_t = 1 - anim;", "gpu_set_blendmode(bm_normal);",
                         "if (anim < 0.01) {", "instance_destroy();", "anim *= adr;",
                         "for (i = 0; i < 4; i++) {", "var _j = min(i + 1, 4);",
                         "var _x1 = x + lengthdir_x((_dist / 4) * i, _dir) + lengthdir_x(10 * b[i] * amp * anim_t, _dir + 90);",
                         "var _y2 = y + lengthdir_y((_dist / 4) * _j, _dir) + lengthdir_y(10 * b[_j] * amp * anim_t, _dir + 90);",
                         "var _w = (anim * 10 * ((i + 1) / 5.5)) + 0.5;",
                         "draw_line_width_colour(_x1, _y1, _x2, _y2, _w, merge_colour(colour, _c2, 0.5), merge_colour(colour, _c1, 0.5));"):
            self.assertIn(fragment, draw)
        shells = (REA / "Tools/generate_object_shells.py").read_text(encoding="utf-8")
        self.assertIn('"oBolt_Colour",  # 04/12', shells)  # HAND_WRITTEN, or the next shell run wipes the events
        yy = code("objects/oBolt_Colour/oBolt_Colour.yy")
        self.assertIn('"name":"parFX"', yy.replace('": "', '":"'))
        self.assertIn('"eventNum"', yy)

    def test_bolt_iiem_matches_the_yyc(self):
        # the red bolts of oPlayer/Collision_parGnarcier (original): decompiled/bolt_iiem_annotated
        create = active(code("objects/oBolt_iiem/Create_0.gml"))
        for fragment in ("b[0] = random_range(-0.333, 0.333);", "t = irandom(50);", "md = (random_range(-3, 11) * 0.5) + 2;",
                         "adr = mean((random_range(0.74, 0.96) * 0.901) + 0.011, 1);", "amp = 1;", "follow = -4;"):
            self.assertIn(fragment, create)
        draw = active(code("objects/oBolt_iiem/Draw_0.gml"))
        for fragment in ("t += 1;", "if (follow != -4) {", "xd = follow.x;", "yd = follow.y;",
                         "if (abs(t mod 5) <= 0.00001) {", "gpu_set_blendmode(bm_add);", "for (i = 0; i < 4; i++) {",
                         "draw_line_width_colour(_x1, _y1, _x2, _y2, anim * 16, merge_colour(c_iiem, _c2, 0.5), merge_colour(c_iiem, _c1, 0.5));",
                         "gpu_set_blendmode(bm_normal);", "if (anim < 0.01) {", "anim *= adr;"):
            self.assertIn(fragment, draw)
        self.assertLess(draw.index("t += 1;"), draw.index("if (follow != -4) {"))
        shells = (REA / "Tools/generate_object_shells.py").read_text(encoding="utf-8")
        self.assertIn('"oBolt_iiem",  # 21/12', shells)  # HAND_WRITTEN, or the next shell run wipes the events
        yy = code("objects/oBolt_iiem/oBolt_iiem.yy")
        self.assertIn('"name":"parFX"', yy.replace('": "', '":"'))
        self.assertIn('"eventNum"', yy)

    def test_ocontrol_zoom_and_letterbox_are_the_original(self):
        # P63: the cam_scale the landing writes (oOrigin/Draw_0 0xa6) reaches the view, and LETTERBOX decays
        root = REA.parents[1] / "oControl"
        step = (root / "Step_1.gml").read_text(encoding="utf-8").splitlines()
        draw = (root / "Draw_73.gml").read_text(encoding="utf-8").splitlines()
        self.assertIn("\n".join(step[235:251]), code("objects/oControl/Step_1.gml"))
        self.assertTrue(step[250] == "}" and step[235].startswith("if keyboard_check(vk_control)"))
        self.assertIn("\n".join(draw[37:48]), code("objects/oControl/Draw_73.gml"))
        self.assertIn("LETTERBOX -= (1/(ceil(fps)/4));", draw[37:48][7])
        yy = code("objects/oControl/oControl.yy")
        self.assertIn('"eventNum":73,"eventType":8', yy)

    def test_origin_spawn_sounds_are_in_the_project(self):
        yyp = code("NYKRA_VerticalSlice.yyp")
        for name in ("sndSpawn_1", "sndSpawn_2", "sndSpawn_3", "sndSpawn_4"):
            self.assertIn(f"sounds/{name}/{name}.yy", yyp)
            self.assertTrue((PROJECT / "sounds" / name / f"{name}.yy").exists())


if __name__ == "__main__":
    unittest.main()
