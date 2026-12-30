// Reconstructed from gml_Object_oControl_Pause_Draw_73 @ 0x140722c30 (NativeAnalysis/decompiled/ocontrol_pause_annotated,
// asm in ocontrol_pause_asm). No original GML exists. Statement numbers from the YYC line counter in brackets.
// The pause menu: a frozen copy of the frame behind a dark veil, four choices around the centre (arrow keys):
// left "options" (ui 2), right "ptaloth" (ui 3, the sigil list), up "cancel" / ESC (EXIT, Draw_77 resumes),
// down "quit" (ui 1, confirm with down = game_end).
// shortcut: the options page (ui 2, statements 126-240) and the ptaloth page (ui 3, statements 241-330) are not
// ported; entering them logs a STUB and goes back to the main choices. Port them from this batch (and the sigil
// methods in ocontrol_pause_fn_annotated) when the menu is in scope (plan section 7).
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
        // shortcut: options page (statements 126-240: volume, shake, language, fullscreen, gamepad, controls, "save" with
        // config_set and alarm[0]) not ported; back to the main choices. Upgrade: port from this batch.
        log_note("STUB oControl_Pause options page (ui 2, Draw_73 statements 126-240)");
        ui = 0;
    } else if (ui == 3) {
        // shortcut: ptaloth page (statements 241-330: the sigil grid from SIGILS, draw_sigil) not ported; back to the
        // main choices. Upgrade: port with the Create_0 sigil methods.
        log_note("STUB oControl_Pause ptaloth page (ui 3, Draw_73 statements 241-330)");
        ui = 0;
    }
    fade *= 0.7777777;              // [333]
    bg_fade *= 0.7777777;           // [334]
    gpu_set_blendmode(bm_normal);   // [335]
}
