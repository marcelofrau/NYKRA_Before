"""Static checks for the 22/11/2026 visual fixes. F5 visual proof stays with the user."""
import json
import re
import unittest
from pathlib import Path

REA = Path(__file__).resolve().parents[1]
PROJECT = REA / "GameMakerProject"


def load_yy(path):
    return json.loads(re.sub(r",(\s*[}\]])", r"\1", path.read_text(encoding="utf-8")))


def code(rel):
    return (PROJECT / rel).read_text(encoding="utf-8")


class VisualFixTests(unittest.TestCase):
    def test_sky_draw_begin_is_registered_and_safe(self):
        yy = load_yy(PROJECT / "objects/oControl/oControl.yy")
        self.assertIn((8, 72), [(e["eventType"], e["eventNum"]) for e in yy["eventList"]])
        # 4.1a: Draw_72 is the author's event (the provisional planet 0 sky is gone); it switches on planet and draws the Maldis sky
        draw = code("objects/oControl/Draw_72.gml")
        original = (REA.parents[1] / "oControl" / "Draw_72.gml").read_text(encoding="utf-8")
        self.assertTrue(draw.endswith(original))
        for fragment in ("planet = CURRENT_PLANET;", "switch(planet) {", "make_colour_rgb(0,170,255)", "c_aqua", "draw_rectangle_colour"):
            self.assertIn(fragment, draw)
        for name in ("sMal_bg1", "sMal_bg2", "sMal_bg3", "sMal_bg4"):
            self.assertIn(name, draw)
        self.assertIn("draw_bg_tiled_hwave(sMal_bg2,", draw)
        self.assertIn("draw_bg_tiled_h(sMal_bg3,", draw)
        self.assertIn("draw_bg_tiled_h(sMal_bg4,", draw)

    def test_maldis_sky_assets_and_scripts_are_registered(self):
        yyp = (PROJECT / "NYKRA_VerticalSlice.yyp").read_text(encoding="utf-8")
        for name in ("sMal_bg1", "sMal_bg2", "sMal_bg3", "sMal_bg4"):
            self.assertIn(f'"name":"{name}","path":"sprites/{name}/{name}.yy"', yyp)
            sprite_yy = load_yy(PROJECT / "sprites" / name / f"{name}.yy")
            frame = sprite_yy["frames"][0]["name"]
            layer = sprite_yy["layers"][0]["name"]
            layer_png = PROJECT / "sprites" / name / "layers" / frame / f"{layer}.png"
            self.assertTrue(layer_png.exists(), str(layer_png))
        for name in ("draw_bg_tiled_h", "draw_bg_tiled_hwave"):
            self.assertIn(f'"name":"{name}","path":"scripts/{name}/{name}.yy"', yyp)
            self.assertTrue((PROJECT / "scripts" / name / f"{name}.gml").exists(), name)
        wave = code("scripts/draw_bg_tiled_hwave/draw_bg_tiled_hwave.gml")
        self.assertIn("function draw_bg_tiled_hwave(_sprite, _x, _y, _xscale, _yscale, _colour, _alpha, _wave_length, _wave_speed)", wave)
        self.assertIn("draw_primitive_begin_texture(pr_trianglestrip, sprite_get_texture(_sprite, 0))", wave)
        self.assertIn("var _offset = _x mod _tile_w;", wave)
        self.assertIn("for (var _i = -2; _i <= _end; _i++)", wave)
        self.assertIn("lengthdir_x(_wave_length, _dir)", wave)
        self.assertIn("lengthdir_y(_wave_length * 1.25, _dir)", wave)
        self.assertIn("draw_vertex_texture_colour(_px, _py, 0, 0, _colour, _alpha);", wave)
        self.assertIn("draw_vertex_texture_colour(_px, _py + _tile_h, 0, 1, _colour, _alpha);", wave)
        self.assertIn("draw_vertex_texture_colour(_px + _tile_w, _py, 1, 0, _colour, _alpha);", wave)
        self.assertIn("draw_vertex_texture_colour(_px + _tile_w, _py + _tile_h, 1, 1, _colour, _alpha);", wave)
        htiled = code("scripts/draw_bg_tiled_h/draw_bg_tiled_h.gml")
        self.assertIn("function draw_bg_tiled_h(_sprite, _x, _y, _xscale, _yscale, _colour, _alpha)", htiled)
        self.assertIn("var _offset = _x mod _tile_w;", htiled)
        self.assertIn("for (var _i = -2; _i <= _end; _i++)", htiled)
        self.assertIn("camera_get_view_width(_camera) / _tile_w", htiled)
        self.assertIn("(_i * _tile_w) + _offset", htiled)

    def test_door_top_panel_advances_source_top(self):
        draw = code("objects/oMal_Door_Flat/Draw_0.gml")
        self.assertIn(", hrnd(anim * 18), _w, _h,", draw)
        self.assertIn("_h - hrnd(anim * 15)", draw)  # bottom panel unchanged
        self.assertNotIn("_h - hrnd(anim * 18)", draw)

    def test_fade_in_covers_the_load(self):
        yy = load_yy(PROJECT / "objects/oFade_in/oFade_in.yy")
        events = [(e["eventType"], e["eventNum"]) for e in yy["eventList"]]
        for event in ((0, 0), (2, 0), (8, 73)):
            self.assertIn(event, events)
        alarm = code("objects/oFade_in/Alarm_0.gml")
        create = code("objects/oFade_in/Create_0.gml")
        draw = code("objects/oFade_in/Draw_73.gml")
        # P40: the three events are the YYC ones (decompiled/fade_in_annotated), constants read from the exe.
        for fragment in ("fade = 0;", "alarm[0] = 2 + ceil(fps / 11);", "depth = -1011;", "alpha = 1.12;", "colour = 0;",
                         "oCamera.x = mean(oCamera.x, mw*8);", "oCamera.yy = mean(oCamera.yy, mh*8);",
                         "camera_set_view_pos(cam, oCamera.x - camera_get_view_width(cam)/2, oCamera.y - camera_get_view_height(cam)/2);",
                         "oCamera.alarm[0] = 1;"):
            self.assertIn(fragment, create)
        for fragment in ("fade = 1;", "alpha = 1;", "depth = -1011;", "oCamera.alarm[0] = 1;"):
            self.assertIn(fragment, alarm)
        self.assertNotIn("instance_destroy", alarm)
        for fragment in ("draw_rectangle_view(colour, min(alpha, 1));", "alpha *= 0.9;", "if alpha <= 0.00001 {", "instance_destroy();"):
            self.assertIn(fragment, draw)
        self.assertNotIn("current_time", create + alarm + draw)  # the invented time-based fade is gone
        load = code("scripts/map_load/map_load.gml")
        self.assertIn("instance_create_depth(10, 10, -1011, oFade_in)", load)
        self.assertNotIn("instance_create_depth(10, 10, 1000, oFade_in)", load)
        door_draw = code("objects/parDoor_Flat/Draw_73.gml")
        self.assertNotIn("else if (fade_in == 2", door_draw)  # oFade_in owns the arrival ramp
        self.assertIn("oFade_in (depth -1011", door_draw)

    def test_book_in_the_world_follows_the_yyc(self):
        # 5a: oBook's four YYC events (decompiled/rmmal1_sun_annotated), same state machine as parNote/Draw_0.
        yy = load_yy(PROJECT / "objects/oBook/oBook.yy")
        events = [(e["eventType"], e["eventNum"]) for e in yy["eventList"]]
        for event in ((0, 0), (2, 0), (8, 0), (8, 73)):
            self.assertIn(event, events)
        create, alarm = code("objects/oBook/Create_0.gml"), code("objects/oBook/Alarm_0.gml")
        draw, draw73 = code("objects/oBook/Draw_0.gml"), code("objects/oBook/Draw_73.gml")
        for fragment in ("anim2 = 0;", "book_text = 0;", "book = 0;", "on = 0;", "depth = 10;", "alarm[0] = 2;"):
            self.assertIn(fragment, create)
        self.assertIn("open_book(book_text, 0);", alarm)
        for fragment in ("player_interact(x,y,17,0,0)", "player_interact(x,y,17,1,1)", "anim2 = 1;", "reach_tween(anim,1,7)",
                         "max((anim1*0.5)-0.001,0)", "ds_list_insert(oPlayer.books,0,book_text);", "instance_destroy();",
                         "reach_tween(anim1,2,10.5)", "anim1>1.9", "player_interact(x,y,32,1,0)", "reach_tween(anim1,0,5.25)",
                         "anim1<0.1", "draw_sprite(sBook,book,x,y);", "if anim2==0 {",
                         "c_ink,sqr(0.5+lengthdir_x(0.5,(tick*300)+sqr(xstart)+sqr(ystart)+x+y))"):
            self.assertIn(fragment, draw)
        self.assertNotIn("instance_number(oPlayer)", draw)  # the YYC has no such guard here
        for fragment in ("if playerhascontrol() {", "interact_arrow(x,y,17,$40a0ff);",
                         "c_ink,0.5+lengthdir_x(0.5,(tick*300)+sqr(xstart)+sqr(ystart)+x+y)", "if oControl.mode!=3 {"):
            self.assertIn(fragment, draw73)
        self.assertEqual(yy["spriteId"]["name"], "sBook")

    def test_open_book_step1_reads_the_ini_like_the_yyc(self):
        # 5b step 1: .c 143-615 of gml_Script_open_book plus oBook_UI Create_0/Destroy_0; the pages come in steps 2-4.
        yy = load_yy(PROJECT / "objects/oBook_UI/oBook_UI.yy")
        events = [(e["eventType"], e["eventNum"]) for e in yy["eventList"]]
        self.assertEqual(sorted(events), [(0, 0), (1, 0), (2, 0), (8, 73)])  # (8, 73) = the real Draw_73 (5c)
        alarm = code("objects/oBook_UI/Alarm_0.gml")  # 5c: sounds 106-112, loops .bss = 0 (P45), gain from the exe
        for fragment in ("sndBackpack_01", "sndBackpack_07", "10, 0, random_range(0.9, 1.1) * 0.9, 0.666666666666667, 1);"):
            self.assertIn(fragment, alarm)
        book = code("scripts/open_book/open_book.gml")
        for fragment in ("function open_book(_book_n = 0, _is_inv = 0)", "instance_number(oBook_UI) > 0",
                         "instance_create_one(CMX, CMY, -100, oBook_UI)", "book_id = -4;", "open = 1;", "book_id = other.id;",
                         "ini_language();", '",2]", ""', '",1]", ""', "round(real_string(", '",0]", "")', "ini_close();"):
            self.assertIn(fragment, book)
        self.assertNotIn(',3]"', book)  # [n,3] is the description, not read by open_book
        # step 2: pagination (.c 616-1425); the constants are the bytes read from the exe
        for fragment in ("while (txtpntr <= string_length(txt))", 'string_char_at(txt, txtpntr - 2) == "|"',
                         "for (_j = 1; _j < 100; _j++)", "repeat (100)", 'case "n":', 'case "p":',
                         'page_txt[_p] += _word + "\\n";', "chr(7) + string(", "txtpntr + 2 <= string_length(txt)",
                         "string_width(page_txt[_p] + _word) > page_w - buffer * 2",
                         "string_height(page_txt[_p]) >= page_h - buffer * 2", "txtpntr += (_j - 1) + _k;",
                         "txtpntr -= 1;", "txtpntr += _j - 1;"):
            self.assertIn(fragment, book)
        # step 3: page surfaces and the sPages frames (.c 1426-2178)
        for fragment in ("if (abs(_p mod 2) <= 0.00001) {", "surface_create(page_w, page_h)", "draw_clear_alpha(0, 0);",
                         "draw_rectangle(-1, -1, page_w + 1, page_h + 1, false);",
                         "draw_sprite_ext(sBook_page, 0, (abs(_odd) <= 0.00001) ? page_w : 0, 0,",
                         "pscale * ((abs(_odd) > 0.00001) ? 1 : -1)", "chr(7)", "draw_text(buffer, buffer - 2, page_txt[_j]);",
                         "sBook_pageimages, round(real_string(string_char_at(page_txt[_j], 2)))",
                         "sprite_create_from_surface(_surf, 0, 0, page_w, page_h, false, false, 0, 0)",
                         "sprite_add_from_surface(sPages, _surf, 0, 0, page_w, page_h, false, false)"):
            self.assertIn(fragment, book)
        # step 4: page piles (.c 2179-2303)
        for fragment in ("pages = _p + 1;", "ds_list_add(pagepile_right, _j);", "page_anim[_j] = 0;", 'page_txt[_j] = "";',
                         "pileR = pages;", "pileL = 0;", "pileRxA = 0;", "pileLxA = 0;", "surface_free(_surf);"):
            self.assertIn(fragment, book)
        # 5c step 2: Draw_73 B1-B5 + B12 from the YYC; sounds, constants and tween divisors are the exe bytes
        draw73 = code("objects/oBook_UI/Draw_73.gml")
        for fragment in ("book_id.on == 1) open = 1;", "page_sel += (keyboard_check_pressed(global.kkr) - keyboard_check_pressed(global.kkl)) * 2;",
                         "clamp(page_sel, -2, pages + 2)", "random_range(0.9, 1.1) * 0.9 * 0.5, 0.1, 0);",
                         "sndBook_slide_03, sndBook_slide_03)", "0.333333333333333, 1);", "turn_an = reach_tween(turn_an, round(page_sel), 10);",
                         "pileR = reach_tween(pileR, ds_list_size(pagepile_right), 10);",
                         "var _bookY = CMY + (_h + CH / 2) * anim1;",
                         "anim1 = reach_tween(anim1, anim4 * ((page_anim[0] >= 0.05) ? is_inv : 1), 10);",
                         "draw_rectangle_view(c_blackink, (1 - anim1) / 2);", "draw_rectangle_view(c_black, (1 - anim1) / 2);",
                         "oPlayer.control = 0;", "oPlayer.UI_OPEN = 1;", "if (anim4 == 1 && anim1 > 0.99) {",
                         "page_sel = reach(page_sel, -2, 1);", "alarm[0] = floor(mean(fps, 60, 45));"):
            self.assertIn(fragment, draw73)
        # 5c step 3: B7/B8 page piles (.c 1582-2644); lengthdir, parity, y formulas and pile hand-over as read in the .c
        for fragment in ("_y = 1 + _bookY + pileR * (_i / _n) + pileRxA * (1 - _i / _n);",
                         "_y = _bookY + pileL * (_i / _n) + pileLxA * (1 - _i / _n);",
                         "_lx = lengthdir_x(_w, _pa * 180);", "_ly = lengthdir_y(_w / 4, _pa * 180);",
                         "if (abs(_pg mod 2) <= 0.00001) {", "if (abs((_pg + 1) mod 2) <= 0.00001) {",
                         "draw_sprite_pos(sPages, _pg, CMX, _y - _h / 2, CMX + _lx, _y - _h / 2 + _ly * 1.5,",
                         "CMX + _lx, _y + _h / 2 + _ly / 1.5, CMX, _y + _h / 2, 1);",
                         "draw_sprite_pos(sPages, _pg, CMX + _lx, _y - _h / 2 + _ly * 1.5, CMX, _y - _h / 2,",
                         "CMX, _y + _h / 2, CMX + _lx, _y + _h / 2 + _ly / 1.5, 1);",
                         "page_anim[_pg] = reach_tween(page_anim[_pg], (round(page_sel) <= _pg) ? 0 : 1, 10);",
                         "ds_list_insert(pagepile_left, 0, _pg);", "ds_list_insert(pagepile_right, 0, _pg);",
                         "pileRxA += 1;", "pileLxA -= 1;", "pileLxA += 1;", "pileRxA -= 1;"):
            self.assertIn(fragment, draw73)
        # 5c step 4: B6/B9 covers (.c 998-1581, 2645-3304): one quad shape, frames 1 + type * 2 below and type * 2 above
        for fragment in ("draw_sprite_pos(sBook_cover, _frame, _ax, _cy - _ch / 2, _ax + _cx, _cy - _ch / 2 + _cl * 1.5,",
                         "_ax + _cx, _cy + _ch / 2 + _cl / 1.5, _ax, _cy + _ch / 2, 1);",
                         "if (frontcov_an >= 0.5) {", "_cover_quad(1 + type * 2, CMX + 2, _y, frontcov_an);",
                         "if (backcov_an < 0.5) {", "_cover_quad(1 + type * 2, CMX - 2, _y, backcov_an);",
                         "frontcov_an = reach_tween(frontcov_an, (round(page_sel) >= 0) ? 1 : 0, 10);",
                         "backcov_an = reach_tween(backcov_an, (round(page_sel) >= pages + 2) ? 1 : 0, 10);",
                         "_cover_quad(type * 2, CMX - 2, _y, frontcov_an);", "_cover_quad(type * 2, CMX + 2, _y, backcov_an);"):
            self.assertIn(fragment, draw73)
        # 5c step 5: B10 decay and vignette (.c 3305-3389); 0x3fe8e38e0f21dbf3 is 0.7777777, not 7/9
        for fragment in ("pileRxA *= 0.7777777;", "pileLxA *= 0.7777777;",
                         "draw_sprite_stretched_ext(sScreen_Glow, 0, CX, CY, CW, CH, c_blackink, (1 - anim1) / 2);",
                         "draw_sprite_stretched_ext(sScreen_Glow, 0, CX, CY, CW, CH, c_black, (1 - anim1) / 2);"):
            self.assertIn(fragment, draw73)
        # 5c step 6: B11 title, hints, close key (.c 3390-4038); the temporary "down" shortcut (P46b) is gone, the real key closes
        for fragment in ("draw_set_colour(merge_colour(0, 16776960, sqr(anim5 * (1 - anim1))));",
                         "draw_text(CMX, mean(CMY - 50, CY), name);",
                         "anim5 = reach_tween(anim5, (round(page_sel) == -2) ? 1 : 0, 7);",
                         "draw_ui_arrow(0, mean(CX + CW, CX + CW, CMX), CMY, 1, 33023);",
                         "draw_ui_arrow(0, CMX, mean(CMY + 50, CY + CH) + 8, 2, merge_colour(33023, 0, sqr(anim3 * (1 - anim1))));",
                         "if (ds_list_size(oPlayer.books) <= 1) instance_create_one(oPlayer.x, oPlayer.y, -100, oControls_bag);",
                         "oPlayer.inv_open_book = 1;", "random_range(0.9, 1.1) * 0.9 * 0.35, 0.35, 0);",
                         "random_range(0.9, 1.1) * 0.9 * 0.9, 0.333333333333333, 1);"):
            self.assertIn(fragment, draw73)
        self.assertNotIn("TEMPORARY", draw73)
        self.assertNotIn("book viewer (temporary)", draw73)  # P46c: the step-3 viewer is gone now that B7/B8 draw the pages
        ui = code("objects/oBook_UI/Create_0.gml")
        for fragment in ("book_id = -4;", "sPages = -1;", "page_w = floor(78 * pscale);", "page_h = floor(96 * pscale);",
                         "ink_col = make_colour_rgb(73, 65, 77);", "buffer = 8;", "txtpntr = 1;"):
            self.assertIn(fragment, ui)
        self.assertIn("sprite_delete(sPages);", code("objects/oBook_UI/Destroy_0.gml"))
        self.assertNotIn("function open_book", code("scripts/provisional_player_stubs/provisional_player_stubs.gml"))  # no duplicate

    def test_player_interactions_are_logged(self):
        # 27/11 (user request): every interaction with the world leaves a line in the F5 log
        for rel, fragment in (("scripts/player_interact/player_interact.gml", 'log_note("interact: "'),
                              ("objects/oMal_Door_Flat/Draw_0.gml", 'log_note("door: " + (open == 1 ? "opening" : "closing")'),
                              ("objects/oMal_Door_Flat/Draw_0.gml", 'log_note("door: player walks in'),
                              ("objects/parDoor_Flat/Draw_77.gml", 'log_note("door: n="'),
                              ("scripts/map_load/map_load.gml", 'log_note("map_load: " + _room_name'),
                              ("objects/oBook/Draw_0.gml", 'log_note("book: picked up book'),
                              ("objects/oBook_UI/Draw_73.gml", 'log_note("book: closing")')):
            self.assertIn(fragment, code(rel), rel)

    def test_room_background_layer_does_not_cover_sky(self):
        room = load_yy(PROJECT / "rooms/rmMAIN/rmMAIN.yy")
        backgrounds = [layer for layer in room["layers"] if layer["name"] == "Background"]
        self.assertEqual(1, len(backgrounds))
        self.assertFalse(backgrounds[0]["visible"])

    def test_left_room_has_shells_for_every_object(self):
        for name in ("LIGHTING", "oGlow_Beam_L", "oGlow_Beam_S", "oGlw_yellow_m"):
            self.assertTrue((PROJECT / "objects" / name / f"{name}.yy").exists(), name)

    def test_lighting_events_are_registered(self):
        yy = load_yy(PROJECT / "objects/LIGHTING/LIGHTING.yy")
        events = [(e["eventType"], e["eventNum"]) for e in yy["eventList"]]
        for event in ((0, 0), (1, 0), (2, 0), (8, 73)):
            self.assertIn(event, events)
        # P38: the events are the author's original LIGHTING/*.gml (repo root), not a reconstruction.
        # Draw_73 only has `//~ ` in front of blocks whose assets are not in the project yet.
        original_dir = REA.parents[1] / "LIGHTING"
        for path in original_dir.glob("*.gml"):
            ours = code(f"objects/LIGHTING/{path.name}").split("\n", 1)[1]
            if path.name == "Draw_73.gml":
                ours = ours.split("\n", 1)[1].replace("//~ ", "")
            self.assertEqual(ours, path.read_text(encoding="utf-8"), path.name)
        draw = code("objects/LIGHTING/Draw_73.gml")
        active = "\n".join(l for l in draw.split("\n") if not l.startswith("//~ "))
        for fragment in ("draw_circle_colour(oPlayer.x-cx,oPlayer.y-cy,32,",
                         "with(parGlow_Beam) {", "with(oMal_Door_Flat) {", "with(oGlow) {", "with(oWire) {",
                         "with(oFx) {", "gpu_set_blendmode_ext(bm_zero,bm_subtract);"):
            self.assertIn(fragment, active)  # the blocks this level needs stay live

    def test_sun_and_lamp_glows_match_the_yyc(self):
        # decompiled/rmmal1_sun_annotated (plan 0.5): constants read from the .c, not tuned.
        draw = code("objects/parSun_Glow/Draw_0.gml")
        for fragment in ("depth = -111;", "var _a = (CW / 7) + 8;", "floor((CY + 8) / 16) - 1", "l /= 24;",
                         "l_an = reach_tween(l_an, power(l, 8), 10);", "l_ann = reach_tween(l_ann, l_an, 10);",
                         "gpu_set_blendmode_ext(bm_dest_colour, bm_zero);",
                         "draw_rectangle_view(merge_color(c_white, col, (1 - l_ann) / 3), 1);",
                         "draw_circle_colour(CX + _a, CY + 1, CH - 2,", "merge_color(c_black, col, l_ann / 8)"):
            self.assertIn(fragment, draw)
        self.assertIn("col = make_colour_rgb(128, 64, 32);", code("objects/parSun_Glow/Create_0.gml"))
        sun = code("objects/oSun_Mal/Create_0.gml")
        self.assertLess(sun.index("event_inherited();"), sun.index("col = make_colour_rgb(64, 32, 16);"))
        self.assertEqual(load_yy(PROJECT / "objects/oSun_Mal/oSun_Mal.yy")["parentObjectId"]["name"], "parSun_Glow")
        lamp = code("objects/oLight_Glow/Draw_0.gml")
        self.assertIn("33 + lengthdir_x(0.5, (tick * 123) + x + y + xstart + ystart), make_colour_rgb(56, 36, 21)", lamp)
        lighting = "\n".join(l for l in code("objects/LIGHTING/Draw_73.gml").split("\n") if not l.startswith("//~ "))
        self.assertIn("with(oLight_Glow) {", lighting)  # the LIGHTING block came back once the object exists

    def test_glow_beam_parent_casts_three_rays(self):
        yy = load_yy(PROJECT / "objects/parGlow_Beam/parGlow_Beam.yy")
        self.assertIn((0, 0), [(e["eventType"], e["eventNum"]) for e in yy["eventList"]])
        beam = code("objects/parGlow_Beam/Create_0.gml")
        self.assertNotIn("object_index", beam)  # P41: each child has its own Create_0 in the YYC
        self.assertIn("var _off = 2;", beam)
        for child, off in (("oGlow_Beam_L", "13.5"), ("oGlow_Beam_S", "8.5")):
            child_yy = load_yy(PROJECT / f"objects/{child}/{child}.yy")
            self.assertIn((0, 0), [(e["eventType"], e["eventNum"]) for e in child_yy["eventList"]])
            child_code = code(f"objects/{child}/Create_0.gml")
            self.assertIn(f"var _off = {off};", child_code)
            self.assertNotIn("event_inherited();", child_code)
            self.assertEqual(child_code.split("sx1 = ", 1)[1], beam.split("sx1 = ", 1)[1])  # same body as the parent
        for fragment in (
            "sx1 = xstart - _off;",
            "sxm = xstart;",
            "sx2 = xstart + _off;",
            "check_block(floor(fx1 / 16), floor(fy1 / 16)) == 1",
            "check_block(floor(fxm / 16), floor(fym / 16)) == 1",
            "check_block(floor(fx2 / 16), floor(fy2 / 16)) == 1",
        ):
            self.assertIn(fragment, beam)

    def test_arrival_camera_grafts_are_gone(self):
        # P39: the camera reaches the player the way the original does: oFade_in (Create_0/Alarm_0) snaps it and
        # sets oCamera.alarm[0] = 1, whose original Alarm_0 centres it on oPlayer once the player is placed.
        step = code("objects/oPlayer/Step_1.gml")
        self.assertNotIn("oCamera", step.split("if door_n!=-1 {", 1)[1].split("door_n = -1;", 1)[0])
        load = code("scripts/map_load/map_load.gml")
        spawn = load.split("obj_setpos(oPlayer, _px, _py);", 1)[1].split("break;", 1)[0]
        self.assertNotIn("oCamera", spawn)

    def test_wire_draw_and_signal_propagation(self):
        yy = load_yy(PROJECT / "objects/oWire/oWire.yy")
        events = [(e["eventType"], e["eventNum"]) for e in yy["eventList"]]
        for event in ((8, 0), (8, 77)):
            self.assertIn(event, events)
        self.assertEqual("sWire", yy["spriteId"]["name"])
        draw = code("objects/oWire/Draw_0.gml")
        for fragment in (
            "draw_sprite(sprite_index, 0, x, y);",
            "draw_sprite_ext(sprite_index, 1, x, y, 1, 1, 0, 0xffff00, sqr(anim));",
            "gpu_set_blendmode(bm_add);",
            "draw_set_alpha(sqr(anim) / 2);",
            "lengthdir_y(1, tick * 30) + 8.633",
            "lengthdir_x(1, tick * 77) + 4.933",
            "an[_i] = reach(an[_i], d[_i], 0.15);",
            "on = round(min(1, d[0] + d[1] + d[2] + d[3]));",
            "if (anim >= 1) {",
            "instance_place(x - 16, y, oWire)",
            "_n.d[1] = 1;",
            "instance_place(x, y - 16, oWire)",
            "_target.power_on = bool(floor(real(on)));",
        ):
            self.assertIn(fragment, draw)
        sound = code("objects/oWire/Draw_77.gml")
        self.assertIn("play_sound_pos(sndWire, 10, 0,", sound)
        self.assertIn("on == 1 && anim >= 0.6 && sfx == 0", sound)
        self.assertIn("on == 0 && anim <= 0.4 && sfx == 1", sound)
        diode_yy = load_yy(PROJECT / "objects/oWire_DIODE_D/oWire_DIODE_D.yy")
        diode_events = [(e["eventType"], e["eventNum"]) for e in diode_yy["eventList"]]
        self.assertIn((8, 0), diode_events)
        self.assertNotIn((8, 77), diode_events)

        timer_yy = load_yy(PROJECT / "objects/oWire_TIMER/oWire_TIMER.yy")
        timer_events = [(e["eventType"], e["eventNum"]) for e in timer_yy["eventList"]]
        for event in ((8, 0), (8, 77)):
            self.assertIn(event, timer_events)
        self.assertNotIn("play_sound_pos", code("objects/oWire_TIMER/Draw_77.gml"))

        diode = code("objects/oWire_DIODE_D/Draw_0.gml")
        self.assertIn("draw_sprite(sprite_index, 1, x, y);", diode)
        self.assertIn("draw_sprite_ext(sprite_index, 5, x, y, 1, 1, 0, 0xffff00, sqr(anim));", diode)
        self.assertIn("an[0] = 0;", diode)
        self.assertIn("an[1] = 0;", diode)
        self.assertIn("an[2] = reach(an[2], d[2], 0.15);", diode)
        self.assertIn("an[3] = 0;", diode)
        self.assertNotIn("an[_i] = reach", diode)
        self.assertIn("if (anim >= 1) {", diode)

        timer = code("objects/oWire_TIMER/Draw_0.gml")
        self.assertIn("if (anim >= 3) {", timer)
        self.assertIn("var _step = 0.2 * (d[_i] ? 1 : 0.2);", timer)
        self.assertIn("an[_i] = reach(an[_i], d[_i] * 3, _step);", timer)
        self.assertIn("var _sub = clamp(round(anim), 1, 3);", timer)
        self.assertIn("draw_sprite_ext(sprite_index, _sub, x, y, 1, 1, 0, 0xffff00, sqr(anim / 3));", timer)
        self.assertIn("draw_set_alpha(sqr(anim / 3) / 2);", timer)
        self.assertIn("play_sound_pos(sndWire, 10, 0, 0.816667, 1.5", timer)
        self.assertIn("play_sound_pos(sndWire, 10, 0, 0.666667, 1.5", timer)
        self.assertIn("play_sound_pos(sndWire, 10, 0, 0.516667, 1.5", timer)

        self.assertIn("on = round(min(1, d[0] + d[1] + d[2] + d[3]));", diode)
        self.assertIn("on = round(min(1, d[0] + d[1] + d[2] + d[3]));", timer)
        self.assertNotIn("_n.d[1] = 1;", diode)
        self.assertNotIn("_n.d[0] = 1;", diode)
        self.assertIn("_n.d[2] = 1;", diode)
        self.assertIn("d[0] = 0;", diode)

        for name in ("oWire", "oWire_DIODE_D", "oWire_TIMER"):
            src = code(f"objects/{name}/Draw_0.gml")
            self.assertIn("if (anim <= 0) {", src, name)
            self.assertIn("on = min(1, d[0] + d[1] + d[2] + d[3]);", src, name)
            self.assertNotIn("lerp(", src, name)
            self.assertEqual(src.count("<= 0 && _n.anim <= 0"), 4, name)
            self.assertNotIn("_n.d[0] = 0;", src, name)
            self.assertNotIn("_n.d[1] = 0;", src, name)
            self.assertNotIn("_n.d[2] = 0;", src, name)
            self.assertNotIn("_n.d[3] = 0;", src, name)
            self.assertNotIn("show_debug_message", src, name)

        door_step = code("objects/oDoor_chunky/Step_1.gml")
        self.assertIn("by1 - anim * 34", door_step)
        door_draw = code("objects/oDoor_chunky/Draw_0.gml")
        self.assertIn("reach(anim, 1, mean(abs(1 - anim) / 12, 0.02) / 2)", door_draw)
        self.assertIn("reach(anim, 0, mean(abs(0 - anim) / 6, 0.02))", door_draw)
        self.assertIn("draw_sprite(sprite_index, 1, x, min(y + 6, ystart));", door_draw)
        self.assertIn("draw_sprite(sprite_index, 2, x, min(y + 12, ystart));", door_draw)
        self.assertIn("sndDoor_stonebig1", door_draw)

    def test_view_constrict_favours_constrained_position(self):
        step = code("objects/oVIEW_CONSTRICT/Step_2.gml")
        self.assertIn("mean(_nx, _nx, _nx, _nx, _vx), mean(_ny, _ny, _ny, _ny, _vy)", step)
        self.assertNotIn("mean(_nx, _vx, _vx, _vx, _vx)", step)

    def test_gnarcier_fragments_match_the_yyc(self):
        # decompiled/rmmal1_sun_annotated + draw_gnarcier_annotated (plan 0.7 item 1); constants from the .c.
        create = code("objects/parGnarcier/Create_0.gml")
        for fragment in (
            "anim1 = irandom_range(15, 21);",
            "if instance_number(DRAW_GNARCIER) < 1 {",
            "instance_create_depth(1, 1, -32, DRAW_GNARCIER);",
            "alarm[0] = irandom_range(30, 120);",
            "r = random_range(-360, 360);",
            "depth = -100;",
            "has_spikes = 1;",
            "x1 = x - sprite_get_width(mask_index)/2;",
            "x2 = x + sprite_get_width(mask_index)/2;",
            "f_ = choose(-1, 1);",
            "r__ = choose(0, 90, 180, 270);",
            "image_xscale = f_;",
        ):
            self.assertIn(fragment, create)
        alarm = code("objects/parGnarcier/Alarm_0.gml")
        self.assertIn("if choose(1, 1, 0) {", alarm)
        self.assertIn("if point_distance(x, y, CMX, CMY) < CHYP {", alarm)
        self.assertIn("choose(sndGnar_idle1, sndGnar_idle2, sndGnar_idle3, sndGnar_idle4)", alarm)
        self.assertIn("(1.5/mean(1.5, 1, 1, point_distance(x, y,", alarm)
        self.assertIn("alarm[0] = ceil(irandom_range(120, 360)/1.5) + 1;", alarm)
        step = code("objects/parGnarcier/Step_0.gml")
        for fragment in (
            "if anim == 0 {",
            "anim1 -= 1;",
            "oCamera.follow = -60;",
            # first float arg of random/random_range is in xmm0 and Ghidra drops it (disasm: rmmal1_sun_disasm/parGnarcier_Step_0.asm)
            "var _ang = random(360);",
            "create_flashline(x, y, _ang+240, -100, $4400ff, 1, 1);",
            "mean(random_range(0.9, 1.1), 0), 0.9, 1, x, y);",
            "sqr(random(1.5))/4, random(360), 0, 1, 1, 0,",
            "random_range(0.2, mean(random(1), 0.5, 0.5))",
            "create_spark(x+random_range(-8, 8), y+random_range(-8, 8), -40, random(360), sqr(random(2)),",
            "random_range(-90, 90)",
            "mean(4, sqr(random(2)))",
            "0.85, random(360), choose(-2, 2), 1);",
            "cam_shake += 1;",
            "choose(sndGnar_explode_02, sndGnar_explode_03, sndGnar_explode_04, sndGnar_explode_05, sndGnar_explode_06, sndGnar_explode_07)",
            "sndGnarcier_IMPACT_08",
            "repeat(8) {",
            "random_range(0.97, 0.99), sFx_3, 0, 1, random_range(0.97, 0.99),",
            "collision_rectangle_list(bbox_left-2, bbox_top-2, bbox_right+2, bbox_bottom+2, parGnarcier, _list, false, true, true)",
            "with(instance_create_depth(x+random_range(-4, 4), y+random_range(-4, 4), -32, oBolt_Colour)) {",
            "sleep(irandom_range(15, 21));",
            "instance_destroy();",
        ):
            self.assertIn(fragment, step)
        for name, sides in (("oGnarcier_s", "3"), ("oGnarcier_m", "4"), ("oGnarcier_b", "5")):
            child = code(f"objects/{name}/Create_0.gml")
            self.assertIn("event_inherited();", child)
            self.assertIn(f"sides = {sides};", child)
            self.assertEqual(load_yy(PROJECT / "objects" / name / f"{name}.yy")["parentObjectId"]["name"], "parGnarcier")
        drawer_create = code("objects/DRAW_GNARCIER/Create_0.gml")
        self.assertIn("depth = -32;", drawer_create)
        self.assertIn("alarm[0] = 60;", drawer_create)
        drawer_alarm = code("objects/DRAW_GNARCIER/Alarm_0.gml")
        self.assertIn("if instance_number(parGnarcier) < 1 {", drawer_alarm)
        self.assertIn("instance_destroy();", drawer_alarm)
        self.assertIn("alarm[0] = ceil(fps/2) + 30;", drawer_alarm)
        drawer_draw = code("objects/DRAW_GNARCIER/Draw_0.gml")
        self.assertIn("var COL = $4400ff;", drawer_draw)
        self.assertIn("if anim == 0 COL = $ffff00;", drawer_draw)
        self.assertIn("f_*(1+(1-anim)/2), f__*(1+(1-anim)/2), r__, COL, 1);", drawer_draw)
        self.assertIn("f_, f__, r__, c_white, 1);", drawer_draw)
        # the parent's empty Draw events are registered, so the children inherit them and do not auto-draw
        yy = load_yy(PROJECT / "objects/parGnarcier/parGnarcier.yy")
        events = [(e["eventType"], e["eventNum"]) for e in yy["eventList"]]
        for event in ((0, 0), (2, 0), (3, 0), (8, 0), (8, 72)):
            self.assertIn(event, events)
        # the author's oControl/Step_1.gml:11 keeps CHYP live (4.1a: the provisional copy in Draw_0 is gone)
        self.assertIn("CHYP = (sqrt(sqr(CW)+sqr(CH))/2);", code("objects/oControl/Step_1.gml"))
        # the effect scripts are ported (create_spark 04/12, create_flashline 22/12, create_poly 23/12): none is a stub any more
        player_stubs = code("scripts/provisional_player_stubs/provisional_player_stubs.gml")
        for name in ("create_poly", "create_flashline", "create_spark"):
            self.assertNotIn(f'stub_log("{name}"', player_stubs)
        self.assertIn("function create_flashline()", code("scripts/create_flashline/create_flashline.gml"))
        self.assertIn("function create_poly(", code("scripts/create_poly/create_poly.gml"))

    def test_death_respawn_survives_map_load(self):
        # The author's own respawn: oPlayer/Draw_73 (original) reloads the previous room and
        # restores hp. It crashed at map_load:94 because the reconstructed map_load read bare
        # self._layer while the death path runs with self=oPlayer (the original's latent bug:
        # every other caller wraps map_load in with(oControl), Draw_77.c:162-225).
        load = code("scripts/map_load/map_load.gml")
        self.assertIn("array_length(oControl._layer)", load)
        self.assertIn("layer_get_id(oControl._layer[_li])", load)
        self.assertNotRegex(load, r"array_length\(_layer\)")
        self.assertNotRegex(load, r"layer_get_id\(_layer\[")
        # ... and reset_files must not read bare self.file either (same crash class).
        reset = code("scripts/reset_files/reset_files.gml")
        self.assertIn("ds_list_clear(oControl.file);", reset)
        self.assertNotIn("ds_list_clear(file);", reset)
        self.assertIn("oControl.file_current = _room_name;", load)
        self.assertIn("oControl.map_n = buffer_read(_b, buffer_u8);", load)
        self.assertIn("oControl.planet = buffer_read(_b, buffer_u8);", load)
        self.assertIn("oControl.collision_list[0] = noone;", load)
        death = code("objects/oPlayer/Draw_73.gml")
        self.assertIn("goto_map(SAVE_prev_rm,(death_final==0));", death)
        self.assertIn("hp = hp_max;", death)
        self.assertIn('SAVE_prev_rm = "rmMal_Origin";', death)  # fallback when nothing was saved


if __name__ == "__main__":
    unittest.main()
