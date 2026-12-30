// Ported from the YYC: gml_Script_draw_sprite_glitch @ 0x14010a400 (NativeAnalysis/decompiled/player_annotated/gml_Script_draw_sprite_glitch.c).
// draw_sprite_glitch(sprite, subimg, x, y, xscale, yscale, rot, colour, alpha, amount) (oPlayer/Draw_73 line 23).
// amount == 1: plain draw_sprite_ext. Otherwise 4 draw_sprite_ext passes, each with a random offset scaled by (1 - amount):
// red fog, random-hue fog, blue fog, fog off (alpha squared, smaller jitter).
// 10 arguments: the .c reads param_5[0..9] and param_4 < 10 falls back to 0x1420b1000 (real 0, the missing-argument slot, .c:125-130).
// FUN_ identification (none of these is a GML call that needs porting):
//   FUN_1416b84f0 = draw_sprite_ext (YYC_HELPERS.md; canonical order self, sprite, subimg, x, y, xscale, yscale, rot, colour, alpha).
//   FUN_1416cdc60 = random_range(a, b), FUN_1416cdc30 = random(x) (YYC_HELPERS.md:46-47); both receive their .rdata doubles in the C signature (not lost in xmm0).
//   FUN_1416d9df0(a, b, eps 1e-5 @0x1420f6b08, 0) == 0 is `a == b` (same shape as string_n_glitch.c:94-95).
//   FUN_140003e00 `-=`, FUN_140001fe0 `*=`, FUN_140003ca0 `+=`, FUN_1400019a0/FUN_140002730 copy; FUN_1416940c0 real(); FUN_140001b50 free.
//   FUN_1401121d0 (not in YYC_HELPERS.md): called on `*argument` when its RValue type is in 0x46 (string/array/object), else the double is read directly
//     = copy of a refcounted RValue, noise for the real arguments of this script. FUN_1416ab750(name) at entry = script-entry marker, noise.
// Constants (python -B -P NativeAnalysis/scripts/read_doubles.py RuntimeBaseline/NYKRA.exe):
//   0x1420b3280 = 1.0 (true, fog start/end), 0x1420b3290 = 255.0 (c_red, BGR $0000FF), 0x1420b32a0 = 16711680.0 (c_blue, $FF0000),
//   0x1420f6b08 = 1e-05 (compare epsilon), 0x141983d68/0x141983800 = -0.1/0.1, 0x141983d70/0x141982e78 = -4/4, 0x141983d78 = 8,
//   0x141981c00 = 255 (random hue, as oIntro_Controls), 0x141983d80/0x141983d88 = -0.05/0.05, 0x141983d90/0x141982c40 = -2/2.
// The YYC evaluates draw_sprite_ext's arguments right to left, so its random draws happen in a different order than here;
// each draw is independent, so there is no observable difference.
function draw_sprite_glitch(_sprite, _subimg, _x, _y, _xscale, _yscale, _rot, _colour, _alpha, _amount) {
    if (_amount == 1) {  // .c:131-134: local_f0 = 1; FUN_1416d9df0(argument9, 1, 1e-5, 0) == 0
        draw_sprite_ext(_sprite, _subimg, _x, _y, _xscale, _yscale, _rot, _colour, _alpha);  // .c:252-257
        exit;  // .c:258 goto LAB_14010c395 (return undefined: *(param_3 + 0xc) = 5, .c:121)
    }
    var _k = 1 - _amount;  // .c:261-270: local_190 = 1 - argument9 (FUN_140003e00)

    // pass 1, red .c:281-289 (1, 0x1420b3290 = 255, 1, 1)
    gpu_set_fog(1, 255, 1, 1);
    draw_sprite_ext(_sprite, _subimg,
        _x + (random_range(-4, 4) - random(8)) * _k,  // .c:425-427: random_range - random, `local_180 *= local_190`
        _y + random_range(-4, 4) * _k,                 // .c:398-400
        _xscale + random_range(-0.1, 0.1) * _k,        // .c:371-373
        _yscale + random_range(-0.1, 0.1) * _k,        // .c:344-346
        _rot, _colour,
        _amount * _alpha);                             // .c:300-308: local_f0 = argument9 * argument8

    // pass 2, random hue .c:523-544: make_colour_hsv(random(255), 255, 255)
    gpu_set_fog(1, make_colour_hsv(random(255), 255, 255), 1, 1);
    draw_sprite_ext(_sprite, _subimg,
        _x + random_range(-4, 4) * _k,                 // .c:680-697 (no random(8) here)
        _y + random_range(-4, 4) * _k,                 // .c:653-670
        _xscale + random_range(-0.1, 0.1) * _k,        // .c:626-643
        _yscale + random_range(-0.1, 0.1) * _k,        // .c:599-616
        _rot, _colour,
        _amount * _alpha);                             // .c:555-563

    // pass 3, blue .c:771-780 (1, 0x1420b32a0 = 16711680, 1, 1)
    gpu_set_fog(1, 16711680, 1, 1);
    draw_sprite_ext(_sprite, _subimg,
        _x + (random_range(-4, 4) + random(8)) * _k,   // .c:916-935: random_range + random
        _y + random_range(-4, 4) * _k,                 // .c:889-906
        _xscale + random_range(-0.1, 0.1) * _k,        // .c:862-879
        _yscale + random_range(-0.1, 0.1) * _k,        // .c:835-852
        _rot, _colour,
        _amount * _alpha);                             // .c:791-808

    // pass 4, fog off .c:1009-1017: the four arguments are .bss 0x14217f470
    // shortcut: .bss 0x14217f470 copied as RValue = real 0 (gpu_set_fog(0, 0, 0, 0): fog off, the .bss-as-0 class), when to upgrade: if F5 shows fog left on afterwards (the .bss is zero-filled at start; confirm no writer with find_rip_refs)
    gpu_set_fog(0, 0, 0, 0);
    draw_sprite_ext(_sprite, _subimg,
        _x + random_range(-2, 2) * _k,                 // .c:1165-1185
        _y + random_range(-2, 2) * _k,                 // .c:1138-1157
        _xscale + random_range(-0.05, 0.05) * _k,      // .c:1111-1131
        _yscale + random_range(-0.05, 0.05) * _k,      // .c:1084-1109
        _rot, _colour,
        sqr(_amount * _alpha));                        // .c:1040-1047: sqr(argument9 * argument8)
}
