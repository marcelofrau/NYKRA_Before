// Reconstructed from gml_Object_oControl_Pause_Step_1 @ 0x1407200b0 (NativeAnalysis/decompiled/ocontrol_pause_annotated).
// First step: copies a black frame into pause_surf (2x the view, like the root oControl's commented pause in
// oControl/Step_1.gml:80-91) and routes view 0 into it; Draw_77 then moves quit 1 -> 3 -> 2.
// The volume block is the same code as the root oControl/Draw_77.gml:22-32; it only runs while oControl is
// deactivated (the pause deactivates everything in Draw_73), so volume changes still apply during the pause.
if (depth != 1000) depth = 1000;     // [0-1]
draw_set_colour(c_white);            // [2] 0xffffff
draw_set_alpha(1);                   // [3]
if (quit == 0) {
    depth = 1000;                    // [6]
    if (!surface_exists(pause_surf)) pause_surf = surface_create(CW * 2, CH * 2);   // [7]
    draw_set_alpha(1);               // [8]
    if (surface_exists(pause_surf)) {
        surface_set_target(pause_surf);              // [10]
        draw_clear_alpha(0, 1);                      // [11] .bss 0x142180a18 = 0, 0x1420b9918 = 1.0
        draw_set_colour(0);                          // [12]
        draw_set_alpha(1);                           // [13]
        draw_rectangle(-1, -1, (CW * 2) + 1, (CH * 2) + 1, false);   // [14]
        draw_set_colour(c_white);                    // [15]
        surface_reset_target();                      // [16]
        view_surface_id[0] = pause_surf;             // [17]
        quit = 1;                                    // [18]
    }
}

if (!instance_exists(oControl) && global.t_SOUND_VOLUME != SOUND_VOLUME) {
    global.t_SOUND_VOLUME = reach(global.t_SOUND_VOLUME, SOUND_VOLUME, 1/120);   // [25] 0x1420b9928 = 0.008333 = 1/120
    if (SOUND_VOLUME < 0.01) global.t_SOUND_VOLUME = 0;                         // [27]
    var _num = audio_get_listener_count();                                      // [28]
    for (var _i = 0; _i < _num; _i++) {                                         // [29]
        var _info = audio_get_listener_info(_i);                                // [30]
        audio_set_master_gain(_info[? "index"], global.t_SOUND_VOLUME);         // [31] "index" at 0x1420b9910
        ds_map_destroy(_info);                                                  // [32]
    }
}

// P79, NOT in the YYC (user's F5 of 28/12: "gamepad nao faz nada nas acoes no pause menu, fiquei preso"). The gamepad drives the
// game by simulating keys in oControl/Step_1 (keyboard_key_press, root lines 113-131), but the pause deactivates oControl, so the
// menu never sees the pad and a key pressed when the pause opened stays down. The same mapping, while the pause runs: D-pad or
// left stick -> arrows, Start or B -> Escape (cancel/back). Remove if the original pause is found to read the pad itself.
var _gp_n = gamepad_get_device_count();
for (var _g = 0; _g < _gp_n; _g++) {
    if (gamepad_is_connected(_g)) {
        if (gamepad_button_check(_g, gp_padl) || gamepad_axis_value(_g, gp_axislh) < -0.3) keyboard_key_press(vk_left); else keyboard_key_release(vk_left);
        if (gamepad_button_check(_g, gp_padr) || gamepad_axis_value(_g, gp_axislh) > 0.3) keyboard_key_press(vk_right); else keyboard_key_release(vk_right);
        if (gamepad_button_check(_g, gp_padu) || gamepad_axis_value(_g, gp_axislv) < -0.3) keyboard_key_press(vk_up); else keyboard_key_release(vk_up);
        if (gamepad_button_check(_g, gp_padd) || gamepad_axis_value(_g, gp_axislv) > 0.3) keyboard_key_press(vk_down); else keyboard_key_release(vk_down);
        if (gamepad_button_check(_g, gp_start) || gamepad_button_check(_g, gp_face2)) keyboard_key_press(vk_escape); else keyboard_key_release(vk_escape);
        break;
    }
}
