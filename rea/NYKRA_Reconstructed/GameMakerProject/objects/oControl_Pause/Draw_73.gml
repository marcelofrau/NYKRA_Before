// Reconstructed from gml_Object_oControl_Pause_Draw_73 @ 0x140722c30 (NativeAnalysis/decompiled/ocontrol_pause_annotated,
// asm in ocontrol_pause_asm). No original GML exists. Statement numbers from the YYC line counter in brackets.
// The pause menu: a frozen copy of the frame behind a dark veil, four choices around the centre (arrow keys):
// left "options" (ui 2), right "ptaloth" (ui 3, the sigil list), up "cancel" / ESC (EXIT, Draw_77 resumes),
// down "quit" (ui 1, confirm with down = game_end).
// The options page (ui 2, statements 126-237, P68) and the ptaloth page (ui 3, statements 241-330, P69) were ported on
// 30/12 from the same batch; the sigil methods they call are in Create_0 (ocontrol_pause_fn_annotated).
set_controls();     // [1]
if (keyboard_check_pressed(37) || keyboard_check_pressed(39) || keyboard_check_pressed(38) || keyboard_check_pressed(40)) {   // [3]
    play_sound(choose(snd_click_left(), snd_click_right()), 10, 0, mean(1, random_range(0.9, 1.1)), 0.5, 0);   // [5] 0.9 from asm 0x141983968
}
if (quit == 2) {
    gpu_set_blendmode(bm_normal);   // [9] .bss 0x142180a30 = 0
    var _f = 1 - fade;              // [10]
    var _cx = camera_get_view_x(cam), _cy = camera_get_view_y(cam), _cw = camera_get_view_width(cam), _ch = camera_get_view_height(cam);   // [11]
    var _cmx = _cx + (_cw / 2), _cmy = _cy + (_ch / 2);   // [12]
    draw_rectangle_view(0, 1);      // [13]
    if (surface_exists(pause_surf)) {   // [14]
        if (pause_obj == 0) {
            audio_pause_all();                                  // [17]
            if (oControl.PLAYING_MUSIC[0] != -1) audio_resume_sound(oControl.PLAYING_MUSIC[0]);   // [18]; guard P74: LTS 2026 stops on handle -1
            instance_deactivate_all(true);                      // [19]
            play_sound(choose(snd_click_left(), snd_click_right()), 10, 0, mean(1, random_range(0.9, 1.1)), 0.5, 0);   // [21]
            pause_obj = 1;                                      // [23]
        }
        draw_rectangle_view(0, 1);                              // [25]
        draw_set_alpha(1);                                      // [26]
        gpu_set_blendenable(false);                             // [27]
        gpu_set_colourwriteenable(1, 1, 1, 0);                  // [28]
        draw_surface_ext(pause_surf, _cx, _cy, 0.5, 0.5, 0, 16777215, 1);   // [29]
        gpu_set_colourwriteenable(1, 1, 1, 1);                  // [30]
        gpu_set_blendenable(true);                              // [31]
        if (pause_buff == -1) {
            pause_buff = buffer_create(8, buffer_grow, 1);      // [35] (8, 1, 1)
            buffer_get_surface(pause_buff, pause_surf, 0);      // [36]
        }
    } else {
        draw_rectangle_view(0, 1);                              // [42]
        pause_surf = surface_create(CW * 2, CH * 2);            // [43]
        buffer_set_surface(pause_buff, pause_surf, 0);          // [44]
        draw_rectangle_view(0, 1);                              // [45]
    }
    draw_set_colour(0);                                         // [48]
    draw_set_alpha(0.7 * (1 - bg_fade));                        // [49]
    draw_rectangle(_cx - 1, _cy - 1, _cx + _cw + 1, 1 + _cy + _ch, false);   // [50]
    draw_rectangle(_cx - 1, _cy - 1, _cx + _cw + 1, 1 + _cy + _ch, false);   // [51]
    gpu_set_blendmode(bm_add);                                  // [53] 1.0
    draw_set_colour($ff8000);                                   // [54] 0xff8000
    draw_set_font(FONT_MAIN);                                   // [55]
    draw_set_halign(fa_left);                                   // [56]
    draw_set_valign(fa_middle);                                 // [57]
    if (player_control) {
        draw_text(_cx + 6, _cy + 11, "> " + string(global.D_NUMBER) + " _");   // [59] strings 0x1420b9940, 0x1420b9943
    }
    draw_set_alpha(power(_f, 4));                               // [61]
    var _xl = lerp(_cmx, _cx, _f), _yu = lerp(_cmy, _cy, _f), _xr = lerp(_cmx, _cx + _cw, _f), _yd = lerp(_cmy, _cy + _ch, _f);   // [63]
    if (ui == 0) {                                              // [65]
        draw_set_halign(fa_center);                             // [66]
        draw_text(mean(_xl, _cmx), _cmy, "options");            // [67]
        draw_text(mean(_xr, _cmx), _cmy, "ptaloth");            // [68]
        draw_text(_cmx, mean(_yu, _cmy), "cancel");             // [69]
        draw_text(_cmx, mean(_yd, _cmy), "quit");               // [70]
        draw_ui_arrow(0, mean(_xl, mean(_xl, _cmx)), _cmy, 3, draw_get_colour());   // [72]
        draw_ui_arrow(0, mean(_xr, mean(_xr, _cmx)), _cmy, 1, draw_get_colour());   // [73]
        draw_ui_arrow(0, _cmx, mean(_yu, mean(_yu, _cmy)), 0, draw_get_colour());   // [74]
        draw_ui_arrow(0, _cmx, mean(_yd, mean(_yd, _cmy)), 2, draw_get_colour());   // [75]
        if (keyboard_check_pressed(27) || keyboard_check_pressed(38)) {   // [77]
            EXIT = 1;                                           // [78]
            exit;                                               // [79] jumps past the fade update at the end
        } else if (keyboard_check_pressed(40)) {                // [81]
            ui = 1;                                             // [82]
            fade = 1;                                           // [83]
        } else if (keyboard_check_pressed(37)) {                // [85]
            ui = 2;                                             // [86]
            fade = 1;                                           // [87]
            ui_sel = 0;                                         // [88]
            ui_sel2 = 0;                                        // [89]
            option_save = 0;                                    // [91]
            // [93-98] section "Settings" (0x1420b9962); defaults 1, 1, 0 (.bss), 1, 1, 1
            op[0][1] = config_get("Settings", op[0][0], 1);
            op[1][1] = config_get("Settings", op[1][0], 1);
            op[2][1] = config_get("Settings", op[2][0], 0);
            op[3][1] = config_get("Settings", op[3][0], 1);
            op[4][1] = config_get("Settings", op[4][0], 1);
            op[5][1] = config_get("Settings", op[5][0], 1);
        } else if (keyboard_check_pressed(39)) {
            ui = 3;                                             // [102]
            fade = 1;                                           // [103]
            ui_sel = 0;                                         // [104]
            ui_sel2 = 0;                                        // [105]
        }
    } else if (ui == 1) {                                       // [108]
        draw_set_halign(fa_center);                             // [109]
        draw_text(_cmx, mean(_yu, _cmy), "back");               // [110]
        draw_text(_cmx, mean(_cmy, mean(_yd, _cmy)), "are you sure you want\nto terminate NYKRA.exe?");   // [111]
        draw_ui_arrow(0, _cmx, mean(_yu, mean(_yu, _cmy)), 0, draw_get_colour());   // [112]
        draw_ui_arrow(0, _cmx, mean(_yd, mean(_cmy, mean(_yd, _cmy))), 2, draw_get_colour());   // [113] args from asm 0x140727aa8
        if (keyboard_check_pressed(27) || keyboard_check_pressed(38)) {   // [115]
            fade = 1;                                           // [116]
            ui = 0;                                             // [117]
        } else if (keyboard_check_pressed(40)) {
            instance_activate_all();                            // [120]
            game_end();                                         // [122] FUN_1416f7fa0(0,0); its only other YYC caller is oControl_Draw_73, whose one live game_end() is oControl/Draw_73.gml:691
        }
    } else if (ui == 2) {                                       // [125]
        // Options page (ui 2): Draw_73 statements 126-237 (0x7e-0xed), annotated .c lines 3774-6761.
        // Keys: up/down pick an option (list) or change it (edit); LEFT edits the picked option; RIGHT saves to the config
        // ini (leaves the edit, or the page when nothing is being edited); ESC reloads the saved values and leaves the page.
        // Key codes 37/38/39/40/27 are the doubles at 0x1420b9a50/a70/a60/a80/b10; .bss 0x142180a30 = 0.
        draw_text(mean(_xr, _cmx), _cmy, option_save ? "save" : "back");                       // [126] strings 0x1420b999e, 0x1420b996b
        draw_ui_arrow(0, mean(_xr, mean(_xr, _cmx)), _cmy, 1, draw_get_colour());               // [127] 1.0 at 0x1420b9aa0
        if (ui_sel2 == 0) {                                                                     // [129] list of the six options
            ui_sel += keyboard_check_pressed(40) - keyboard_check_pressed(38);                  // [130]
            // P84, NOT in the YYC (user's F5 of 30/12: "a opcao de gamepad eu acho meio sem sentido, sempre suportar ambos controles
            // ... a gente pode tirar ela e deixar sempre ligado como eh feito hoje"). The Gamepad row (op[4]) is hidden: the selection
            // skips it, and the loop below leaves it out and closes the gap. op[4] is still loaded and written back by config_set, so
            // the config file keeps its keys; no code reads "Gamepad" (root GML and the project), the pad always works (P79/oControl).
            if (ui_sel == 4) ui_sel += keyboard_check_pressed(40) ? 1 : -1;
            // end P84
            ui_sel = clamp(ui_sel, 0, 5);                                                       // [131] 5.0 at 0x1420b9b20
            draw_set_halign(fa_right);                                                          // [133] func_0x1416b8460(2)
            var _h = string_height("| mMqwejG'") + 2;                                           // [142] string 0x1420b99a3; FUN_140001c50(+=, 2)
            for (var _i = 0; _i < 6; _i++) {                                                    // [143]
                if (_i == 4) continue;                                                          // P84: Gamepad row hidden
                var _row = _i - (_i > 4) + 0.5;                                                 // P84: 5 rows, centred like the YYC's 6 (YYC: _i)
                draw_set_colour((ui_sel == _i) ? $ffff00 : $ff8000);                            // [144] table 0x1419880e0 = 0xff8000, 0x1419880e8 = 0xffff00
                if (_i == 5) {                                                                  // [145] the last row (Controls) shows only its name
                    draw_text(_cmx, (_cmy - (2.5 * _h)) + (_row * _h), op[_i][0] + ((ui_sel == _i) ? " <" : " "));   // [146] strings 0x1420b99b1, 0x1420b99b4
                } else {
                    draw_text(_cmx, (_cmy - (2.5 * _h)) + (_row * _h), op[_i][0] + ": " + string(op[_i][1]) + ((ui_sel == _i) ? " <" : " "));   // [145] ": " at 0x1420b99ae
                }
            }
            draw_set_colour($ff8000);                                                           // [148]
        } else {                                                                                // editing option ui_sel2 - 1
            draw_set_halign(fa_center);                                                         // [151] func_0x1416b8460(1)
            draw_text(_cmx, mean(_yu, _cmy), op[ui_sel2 - 1][0]);                               // [152]
            // [153] switch over ui_sel2 (static case table at 0x142180a40, jump table 0x140743730: 1, 2 -> slider; 3 -> text;
            // 4, 5 -> ON/OFF; 6 -> ARROWS/WASD)
            switch (ui_sel2) {
                case 1:
                case 2:   // Volume, Shake: 0..100
                    op[ui_sel2 - 1][1] += (keyboard_check_pressed(38) - keyboard_check_pressed(40)) * (keyboard_check(37) ? 1 : 10);   // [156] keyboard_check = FUN_1417099d0(0x25)
                    if (keyboard_check_pressed(40) || keyboard_check_pressed(38)) {             // [158]
                        if (!keyboard_check(37)) {
                            op[ui_sel2 - 1][1] = round(floor(op[ui_sel2 - 1][1] / 10) * 10);    // [159]
                        }
                    }
                    op[ui_sel2 - 1][1] = clamp(op[ui_sel2 - 1][1], 0, 100);                     // [160] 100.0 at 0x1420b9b30
                    for (var _k = 0; _k < 10; _k++) {                                           // [162] ten-segment bar, lit from the bottom
                        // [163] draw_sprite_ext = FUN_1416b84f0: sprite 0xe3 = 227 sPixel, xscale 10.0 (0x41200000), yscale 4.0
                        // (0x40800000), angle 0, alpha 1.0; colour table 0x1419880c0 = 0xc00000 (off), 0x1419880c8 = 0xffff10 (lit)
                        draw_sprite_ext(sPixel, 0, mean(_cmx, _cx), (_cmy - 22.5) + (_k * 5), 10, 4, 0, ((op[ui_sel2 - 1][1] / 10) >= (10 - _k)) ? $ffff10 : $c00000, 1);
                    }
                    draw_text(_cmx, _cmy, op[ui_sel2 - 1][1]);                                  // [166]
                    draw_ui_arrow(0, _cmx, mean(_cmy, mean(_cmy, _cy)), 0, draw_get_colour());  // [167]
                    draw_ui_arrow(0, _cmx, mean(_cmy, mean(_cmy, _cy + _ch)), 2, draw_get_colour());   // [168] 2.0 at 0x1420b9b00
                    draw_text_transformed(_cmx, mean(_cy + _ch, mean(_cmy, _cy + _ch)), "hold LEFT for increments of 1", 0.5, 0.5, 0);   // [170] 0x1420b99c0; 0.5 at 0x1420b9ab0
                    break;                                                                      // [171]
                case 3:   // Language
                    draw_text(_cmx, _cmy, "English only\n(for now!)");                          // [174] 0x1420b99e0
                    break;                                                                      // [175]
                case 4:
                case 5:   // Fullscreen, Gamepad
                    if (keyboard_check_pressed(40)) {
                        // [179] the YYC stores the real (double)(!bool(...)); written as 0/1 so string() and config_set don't see "true"/"false"
                        op[ui_sel2 - 1][1] = bool(round(real(op[ui_sel2 - 1][1]))) ? 0 : 1;
                    }
                    draw_text(_cmx, _cmy, op[ui_sel2 - 1][1]);                                  // [180]
                    draw_text(mean(_cmx, _cx), _cmy, (round(op[ui_sel2 - 1][1]) == 0) ? "OFF" : "ON");   // [181] 0x1420b99f8, 0x1420b99fc
                    draw_ui_arrow(0, _cmx, mean(_cmy, mean(_cmy, _cy + _ch)), 2, draw_get_colour());   // [182]
                    break;                                                                      // [183]
                case 6:   // Controls
                    if (keyboard_check_pressed(40)) {
                        op[ui_sel2 - 1][1] = bool(round(real(op[ui_sel2 - 1][1]))) ? 0 : 1;     // [186] as [179]
                    }
                    draw_text(_cmx, _cmy, op[ui_sel2 - 1][1]);                                  // [187]
                    draw_text(mean(_cmx, _cx), _cmy, (round(op[ui_sel2 - 1][1]) == 0) ? "ARROWS" : "WASD");   // [188] 0x1420b99ff, 0x1420b9a06
                    draw_ui_arrow(0, _cmx, mean(_cmy, mean(_cmy, _cy + _ch)), 2, draw_get_colour());   // [189]
                    draw_text_transformed(_cmx, mean(_cy + _ch, mean(_cmy, _cy + _ch)), (round(op[ui_sel2 - 1][1]) == 0) ? "arrow keys, space, and ASEF" : "WASD keys, space, and JKIH", 0.5, 0.5, 0);   // [191] 0x1420b9a10, 0x1420b9a30
                    break;                                                                      // [192]
            }
        }
        if (keyboard_check_pressed(27)) {                                                       // [196] ESC: drop the changes, back to the main choices
            fade = 1;                                                                           // [197]
            ui = 0;                                                                             // [198]
            // [199-204] reload from the config ini, same calls and defaults as [93-98] (1, 1, .bss 0, 1, 1, 1)
            op[0][1] = config_get("Settings", op[0][0], 1);
            op[1][1] = config_get("Settings", op[1][0], 1);
            op[2][1] = config_get("Settings", op[2][0], 0);
            op[3][1] = config_get("Settings", op[3][0], 1);
            op[4][1] = config_get("Settings", op[4][0], 1);
            op[5][1] = config_get("Settings", op[5][0], 1);
            play_sound(snd_click_back(), 10, 0, mean(1, random_range(0.9, 1.1)), 0.5, 0);      // [205] 10.0 at 0x1420b9a90; 0.9/1.1 from asm 0x141983968/70
        } else if (keyboard_check_pressed(39)) {                                                // [207] RIGHT: save
            // [208-213] config_set = gml_Script_config_set @ 0x14011fce0
            config_set("Settings", op[0][0], op[0][1]);
            config_set("Settings", op[1][0], op[1][1]);
            config_set("Settings", op[2][0], op[2][1]);
            config_set("Settings", op[3][0], op[3][1]);
            config_set("Settings", op[4][0], op[4][1]);
            config_set("Settings", op[5][0], op[5][1]);
            global.SOUND_VOLUME = op[0][1] / 100;                                               // [215] 100.0 literal
            global.SHAKE = op[1][1] / 100;                                                      // [216]
            global.CONTROLS = round(real(op[5][1]));                                            // [217]
            play_sound(snd_click_enter(), 10, 0, mean(1, random_range(0.9, 1.1)), 0.5, 0);     // [219]
            if (ui_sel2 == 4) {                                                                 // Fullscreen was being edited
                // shortcut: FUN_1416f8030(self, other, id) is inferred as instance_activate_object (only callers are these three
                // statements; ids 79 oControl, 78 oCamera, 64 oPlayer; Alarm_0 then runs with (oControl) set_game_screen() and
                // deactivates everything again). Upgrade: identify FUN_1416f8030 in the runtime.
                instance_activate_object(oControl);                                             // [222] 0x4f
                instance_activate_object(oCamera);                                              // [223] 0x4e
                instance_activate_object(oPlayer);                                              // [224] 0x40
                alarm[0] = 1;                                                                   // [225]
            }
            if (ui_sel2 == 0) {                                                                 // [228]
                fade = 1;                                                                       // [229]
                ui = 0;                                                                         // [230]
            } else {
                fade = 0.5;                                                                     // [231]
            }
            ui_sel2 = 0;                                                                        // [232]
        } else if (ui_sel2 == 0 && keyboard_check_pressed(37)) {                                // LEFT: edit the picked option
            ui_sel2 = ui_sel + 1;                                                               // [235]
            option_save = 1;                                                                    // [236]
            fade = 0.5;                                                                         // [237]
        }
    } else if (ui == 3) {                                       // [125] same statement as the ui == 2 test (.c:2315-2319)
        // P69: ptaloth page, statements 241-330 of gml_Object_oControl_Pause_Draw_73 (ocontrol_pause_annotated .c lines 2320-3771).
        // A 16x16 grid of the 256 sigils from SIGILS that slides to keep the selected one in the centre, a minimap in the
        // bottom-right corner, and the selected sigil's "spell" above and "meaning" below. Arrows move, ESC goes back.
        // Reads _cx, _cy, _cw, _ch, _cmx, _cmy from [11]-[12]; still under bm_add ([53]) and the alpha of [61] until [306].
        if (keyboard_check_pressed(27)) {                       // [241] 0x1420b9b10 = 27
            fade = 1;                                           // [243]
            ui = 0;                                             // [244]
            sigil_sel = 0;                                      // [245]
        }
        if (keyboard_check_pressed(37)) {                       // [249] 0x1420b9a50 = 37
            if ((sigil_sel mod 16) <= 0.00001) {                // [250] FUN_141944a50 (fmod) compared with 1e-05 (.c:2476-2477)
                sigil_sel += 16;                                // [251]
            }
            sigil_sel -= 1;                                     // [252]
        } else if (keyboard_check_pressed(39)) {                // [255] 0x1420b9a60 = 39
            sigil_sel += 1;                                     // [257]
            if ((sigil_sel mod 16) <= 0.00001) {                // .c:2454-2455
                sigil_sel -= 16;                                // [258]
            }
        } else if (keyboard_check_pressed(38)) {                // [261] 0x1420b9a70 = 38
            if ((sigil_sel div 16) <= 0.00001) {                // [262] int64 >> 4 with sign fix = div 16 (.c:2428-2430)
                sigil_sel += 256;                               // [263]
            }
            sigil_sel -= 16;                                    // [264]
        } else if (keyboard_check_pressed(40)) {                // [267] 0x1420b9a80 = 40
            sigil_sel += 16;                                    // [269]
            if (sigil_sel > 256) {                              // .c:2412-2413: compare mode 1, "0 < r" = greater (240 + 16 = 256 stays, clamped below)
                sigil_sel -= 256;                               // [270]
            }
        }
        sigil_sel = clamp(sigil_sel, 0, 255);                   // [273] .bss 0x142180a30 = 0, 0x1420b9b40 = 255
        sigil_sel_anx = reach_tween(sigil_sel_anx, sigil_sel mod 16, 2);   // [277] FUN_1400b9c80, 0x1420b9b00 = 2
        sigil_sel_any = reach_tween(sigil_sel_any, sigil_sel div 16, 2);   // [278]
        for (var _i = 0; _i < 16; _i++) {                       // [286]
            for (var _j = 0; _j < 16; _j++) {                   // [287]
                var _sx = (_j - sigil_sel_anx) * CELL_S;        // [289]
                var _sy = (_i - sigil_sel_any) * CELL_S;        // [290]
                var _id = (_i * 16) + _j;                       // [291]
                if (_cmx + _sx > _cx + _cw + CELL_S || _cmx + _sx < _cx - CELL_S
                 || _cmy + _sy > _cy + _ch + CELL_S || _cmy + _sy < _cy - CELL_S) {   // [292] .c:2659-2789
                    continue;                                   // [293]
                }
                draw_set_colour((_id == sigil_sel) ? $ffff00 : $ff0000);   // [295] table at 0x141986f80: 16711680, 16776960
                draw_sigil(_id, _cmx + _sx, _cmy + _sy, SIGIL_S + ((_id == sigil_sel) * 2), 0);   // [296] 5th arg .bss 0x142180a30 = 0
                if (_id == sigil_sel) {
                    draw_rectangle(_cmx + _sx - CELL_Sd2, _cmy + _sy - CELL_Sd2, _cmx + _sx + CELL_Sd2 + 1, _cmy + _sy + CELL_Sd2 + 1, true);   // [300]
                    draw_set_colour($400000);                   // [301] 0x400000
                    draw_rectangle(_cmx + _sx - CELL_Sd2m1, _cmy + _sy - CELL_Sd2m1, _cmx + _sx + CELL_Sd2, _cmy + _sy + CELL_Sd2, false);   // [302]
                }
            }
        }
        gpu_set_blendmode(bm_normal);                           // [306] .bss 0x142180a30 = 0
        draw_set_colour(0);                                     // [308]
        draw_set_alpha(0.7777778);                              // [309] float 0x3f471c70
        draw_rectangle(_cx + _cw - 54, _cy + _ch - 54, _cx + _cw, _cy + _ch, false);   // [310]
        draw_rectangle(_cmx - 41, mean(_cmy, _cmy, _cy - 32) - 8, _cmx + 40, mean(_cmy, _cmy, _cy - 32) + 7, false);   // [312]
        draw_rectangle(_cmx - 41, mean(_cmy, _cmy, _cy + _ch + 32) - 8, _cmx + 40, mean(_cmy, _cmy, _cy + _ch + 32) + 7, false);   // [313]
        draw_set_alpha(1);                                      // [314] float 0x3f800000
        for (var _i = 0; _i < 16; _i++) {                       // [316]
            for (var _j = 0; _j < 16; _j++) {                   // [317]
                var _px = (_cx + _cw - 51) + (_j * 3);          // [319]
                var _py = (_cy + _ch - 51) + (_i * 3);          // [320]
                // [322] sprite 0xe3 = 227 = sPixel; x in XMM3, y on the stack (asm 0x14072cd94-0x14072cdac)
                draw_sprite_ext(sPixel, 0, _px, _py, 2, 2, 0, (((_i * 16) + _j) == sigil_sel) ? $ffff00 : $ff0000, 1);
            }
        }
        draw_set_colour($ffff00);                               // [325] 0xffff00
        draw_set_halign(fa_center);                             // [326] 1
        draw_set_valign(fa_middle);                             // [327] 1
        draw_text(_cmx, mean(_cmy, _cmy, _cy - 32), ds_list_find_value(sigils, sigil_sel).spell);             // [329]
        draw_text(_cmx, mean(_cmy, _cmy, _cy + _ch + 32), ds_list_find_value(sigils, sigil_sel).meaning);    // [330]
    }
    fade *= 0.7777777;              // [333]
    bg_fade *= 0.7777777;           // [334]
    gpu_set_blendmode(bm_normal);   // [335]
}
