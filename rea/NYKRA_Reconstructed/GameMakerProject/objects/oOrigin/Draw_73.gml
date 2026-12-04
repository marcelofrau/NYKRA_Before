// Reconstructed from gml_Object_oOrigin_Draw_73 @ 0x140a35bc0 (NativeAnalysis/decompiled/oorigin_annotated, 453 lines).
// Ids: FUN_1416927d0 = "is true", FUN_14003b450 = gml_Script_reach, FUN_14003ee60 = gml_Script_draw_rectangle_view,
// FUN_1400d2410 = gml_Script_play_sound, FUN_140003ba0 = d = s - x, FUN_140004520 = s / x, FUN_1416cda40 = min.
// Constants read from NYKRA.exe: 0x1420bc110 = 16777215 (white), bc120 = 1.0, bc130 = 475 (sndKeu_Arrives), bc140 = 10,
// 0x141987d40 = 9.0, 0x141986e28 = pi, 0x141985af0 = 0.01; 0x142180f48 is .bss (read as 0, plan P55).
// Statements 0xc-0xd (.c:142-201), fade_out == 0: the white cover fades back out after the cutscene.
if (!fade_out) {
    if (fade < 1) {
        if (fade_out == 0) {
            fade = reach(fade, 1, (1 - fade) / 9);                   // 0xc
            draw_rectangle_view(16777215, 1 - fade);                 // 0xd
        }
    }
} else {
    // statements 1-7 (.c:202-267), fade_out set: the cover goes white while the arch burns out
    if (anim_t5 < 0.1) {
        fade *= 0.96;                                                // 2
    }
    draw_rectangle_view(16777215, 1 - fade);                         // 3
    if ((fade - 0.01) < 0) {                                         // 4 (FUN_140003ba0(.., 0.01))
        fade_out = 0;                                                // 5
        anim = 6;                                                    // 6
        start = 0;                                                   // 7
    }
}
// statements 0x11-0x16 (.c:269-369): the white cover of the arrival (in_fade is 1 from Create_0 when game_start is on)
if (in_fade > 0) {
    draw_rectangle_view(16777215, min(in_fade, 1));                  // 0x11
    draw_rectangle_view(16777215, min(in_fade / pi, 1));             // 0x12 (pi = 0x141986e28)
    in_fade *= 0.987654;                                             // 0x13
    if (in_fade < 0.999) {
        if (sound_choir == 0) {
            play_sound(sndKeu_Arrives, 10, 0, 1, 1, 1);              // 0x15 (the last three constants are bc120 = 1.0; .bss 0 is the loop count)
            sound_choir = 1;                                         // 0x16
        }
    }
}
