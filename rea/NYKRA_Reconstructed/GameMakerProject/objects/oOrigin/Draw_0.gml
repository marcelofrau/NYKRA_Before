// Reconstructed from gml_Object_oOrigin_Draw_0 @ 0x140a04cd0 (NativeAnalysis/decompiled/oorigin_annotated).
// Ported so far (P21, block 1 of the intro cutscene): statements 2, 4 (the arch), 7-0x1c (anim 1 and 2) and 0x1e.
// Source line numbers below are the YYC's `uStack_1a0` statement counter (.c line in oorigin_annotated).
// Everything with `anim > 1` after statement 0x1e is still pending; with game_start == 0 (normal play) anim stays 0
// and only statements 2, 4 and 0x1e run.

// statement 2 (.c:439-447)
if (game_start == 1) {
    LETTERBOX = 1;
}

// statement 4 (.c:449-519): the arch
var _dx = (_x == 0) ? xstart : _x;
draw_sprite_ext(sprite_index, 0, _dx, y - 1, image_xscale, image_yscale, image_angle, c_white, 1);

// anim 1 and 2 (.c:519-1342; anim == 2 enters at the label code_r0x000140a0576d)
if (anim == 1 || anim == 2) {
    gpu_set_blendmode(bm_add);                                              // statement 7, constant 1.0 @ 0x1420bbf30
    var _cw = camera_get_view_width(cam) / 2;                               // statement 8..0xc
    var _ch = camera_get_view_height(cam) / 2;
    var _dist = sqrt(sqr(_cw) + sqr(_ch)) * 0.9;
    var _t = anim_t2 * anim_t;                                              // statement 0xd

    // statements 0xe..0x14: four spawn sounds, each once, when K * _t drops below the screen half-diagonal * 0.9.
    // loops and gain time are .bss 0x142180f38 (read as 0, same as P45/P46).
    if (sound_1 == 0) {
        if (195 * _t < _dist) {
            play_sound(sndSpawn_1, 10, 0, 1, 0.666666666666667, 0);          // 413 / 10 / 0x1420bbf60
            sound_1 = 1;
        }
    }
    if (sound_2 == 0) {
        if (400 * _t < _dist) {
            play_sound(sndSpawn_2, 10, 0, 1, 0.666666666666667, 0);          // 414
            sound_2 = 1;
        }
    }
    if (sound_3 == 0) {
        if (1000 * _t < _dist) {
            play_sound(sndSpawn_3, 10, 0, 1, 0.666666666666667, 0);          // 415
            sound_3 = 1;
        }
    }
    if (sound_4 == 0) {
        if (3000 * _t < _dist) {
            play_sound(sndSpawn_4, 10, 0, 1, 0.666666666666667, 0);          // 416
            sound_4 = 1;
        }
    }

    // statements 0x15..0x18 (.c:789-1274): four rings. draw_polygon(x, y, sides, ang, radius, colour, alpha, outline?, width?, drawn)
    // hue is random(255) (xmm0 read from [0x141981c00] = 255.0 at 0x140a06612, 0x140a06bd5, 0x140a07179, 0x140a07727).
    // "sides" is 7 * anim_t exactly as compiled (anim_t is 1 at this point, so 7).
    draw_polygon(x, y - 60, 7 * anim_t, (10 * _t) + (tick * 100), 195 * _t,
        make_colour_hsv(random(255), 255, 160), anim_t, 1, 6 * (_t + 0.4) * anim_t, 1);
    draw_polygon(x, y - 60, 7 * anim_t, (400 * _t) - (tick * 200), 400 * _t,
        make_colour_hsv(random(255), 255, 160), anim_t, 1, 5 * (_t + 0.4) * anim_t, 1);
    draw_polygon(x, y - 60, 7 * anim_t, (100 * _t) + (tick * 300), 3000 * _t,
        make_colour_hsv(random(255), 255, 160), anim_t, 1, ((30 * _t) + 0.1) * anim_t, 1);
    draw_polygon(x, y - 60, 7 * anim_t, (-300 * _t) + (tick * 50), 1000 * _t,
        make_colour_hsv(random(255), 255, 160), anim_t, 1, 8 * (_t + 0.4) * anim_t, 1);

    gpu_set_blendmode(bm_normal);                                           // statement 0x1a (.bss 0)
    anim_t2 *= 0.975;                                                       // statement 0x1b

    if (anim == 1) {                                                        // .c:1294-1297
        // FUN_140003ba0(d, s, x) is d = s - x (it copies s and calls 0x140003e00 = `-=`, h_3ba0.asm);
        // the YYC also reads anim_t here and discards it.
        if (anim_t2 - 0.0001 <= 0) {                                        // statement 0x1c
            anim = 2;
            cam_p_dir = 90;
            cam_push = 6;
            alarm[1] = 180;
        }
    }
}

// statement 0x1e (.c:1343-1344): FUN_1416f1550(1.0f) = draw_set_alpha(1); runs for every anim value
draw_set_alpha(1);

// block 2, part 1 (.c:1350-1408): anim 2..5. Only the spawn sound is ported so far; the rest of this block
// (statements 0x22 on: gpu_set_blendmode(bm_add) and the drawing, .c:1405-5530) is pending (P21).
// The Step_1 waits for audio_sound_get_track_position(snd_spawn) >= 7.141 to leave anim 4, so snd_spawn matters.
if (anim > 1) {
    if (anim < 6) {
        if (charge == 0) {                                                  // statement 0x20, var 0x187f5
            // statement 0x21: constants 417 (0x1420bbfc0), 10 (bbf50), .bss 0, 1.0 (bbf30), 1.0 (bbf30), .bss 0
            snd_spawn = play_sound(sndSpawn, 10, 0, 1, 1, 0);
            charge = 1;
        }

        // block 2, part 2 (.c:1399-2045, statements 0x22-0x2e): two light beams and one ring.
        gpu_set_blendmode(bm_add);                                          // 0x22, constant 1.0 @ 0x1420bbf30
        var _a = (1 - anim_t) * anim_t5;                                    // 0x23
        var _b = (((1 - anim_t3) * 6) + ((1 - anim_t4) * 7)) * anim_t5;     // 0x24
        draw_set_colour(make_colour_hsv(random(255), 255, 160));            // 0x25; random(255): xmm0 = [0x141981c00] (asm 0x140a08579)

        // 0x26 and 0x27: two vertical bars from the top of the view down to y - 15; the horizontal extent is jittered with
        // random_range(-v, v) (asm 0x140a08842..0x140a09321: xmm0 = -v via XORPD with the sign mask, xmm1 = v).
        // The YYC evaluates the right edge first, then the left one. draw_rectangle(x1, y1, x2, y2, outline) = xmm0..xmm3, [rsp+0x20].
        var _v = 0.5 + (1 - anim_t3);
        var _x2 = x + (((random_range(-_v, _v) + 1) * _a + _b) * anim_t5);
        var _y1 = camera_get_view_y(cam) - 2;
        var _x1 = x + (((random_range(-_v, _v) - 1) * _a - _b) * anim_t5);
        draw_rectangle(_x1, _y1, _x2, y - 15, false);                       // 0x26
        _v = 0.5 + (1 - anim_t3);
        _x2 = x + (((random_range(-_v, _v) + 2) * _a + _b) * anim_t5);
        _y1 = camera_get_view_y(cam) - 2;
        _x1 = x + (((random_range(-_v, _v) - 2) * _a - _b) * anim_t5);
        draw_rectangle(_x1, _y1, _x2, y - 15, false);                       // 0x27

        draw_set_alpha(anim_t);                                             // 0x28 (.c:1924)
        // 0x2d (.c:1925-2043): draw_polygon(x, y, sides, ang, radius, colour, alpha, outline?, width?, drawn)
        // sqr / sqrt calls: DAT_1420d9ff0 = sqr, DAT_1420d9fe0 = sqrt; 90 = FUN_140001c50(.., 0x5a); 7 = 0x1420bbfd0; 128 = 0x1420bbfe0
        draw_polygon(x, y - 60, 7, (360 * sqr(1 - anim_t)) + 90, 49 * (1 - anim_t),
            make_colour_hsv(random(255), 255, 128), 1, 1, sqrt(anim_t) * 2, 1);
        draw_set_alpha(1);                                                  // 0x2e (.c:2045)

        // block 2, middle part 1 (.c:2046-2528, statements 0x2e-0x3b): two bursts of spawned effect objects.
        // FUN_1416cd660 = choose; FUN_1416927d0 = "is true" of the product. DAT_1420da400 = instance_create_depth.
        // 0x2e/0x2f/0x31: oExplode_small (604, constant 0x1420bbff0) in anim 4, never in anim 5.
        // random_range(-1.2*_b, 1.2*_b): asm 0x140a0a061 (xmm0 = -v via XORPD, xmm1 = v); random_range(-1, 1): asm 0x140a0a156
        // (xmm0 = [0x141982ea0] = -1.0, xmm1 = [0x141981e30] = 1.0), both lost by Ghidra.
        if (choose(0, 0, 0, 1, (anim == 4)) * (anim != 5)) {
            with (instance_create_depth(x + random_range(-(_b * 1.2), _b * 1.2), (y - 16) + random_range(-1, 1), depth + 1, oExplode_small)) {
                image_blend = make_colour_hsv(random(255), 255, 128);       // 0x31 (random(255): xmm6 = [0x141981c00] at 0x140a0a336)
            }
        }
        // 0x35-0x3b: oBolt_Colour (599, constant 0x1420bc000) in anim 3 and 4, never in anim 5. FUN_1416cd7b0 = irandom_range.
        // random_range(-_b, _b): asm 0x140a0a8f8; the xd range is 13 + _b / 1.5 (asm 0x140a0b083).
        if (choose(0, 0, 0, 1, (anim == 3), (anim == 3), (anim == 4)) * (anim != 5)) {
            with (instance_create_depth(x + random_range(-_b, _b), (y - 109) + (irandom_range(-48, 32) * _a), depth - 1, oBolt_Colour)) {
                colour = make_colour_hsv(random(255), 255, 160);            // 0x37
                colour2 = make_colour_hsv(random(255), 255, 160);           // 0x38
                colour3 = make_colour_hsv(random(255), 255, 160);           // 0x39
                // 0x3a: other.x / other.y are the oOrigin (the YYC reads them through the `other` slot, uStack_150)
                xd = other.x + (random_range(-(13 + (_b / 1.5)), 13 + (_b / 1.5)) * _a);
                yd = other.y - 15;                                          // 0x3b
            }
        }
        // block 2, middle (.c:2529-3209, statements 0x45-0x5a) pending. anim == 5 is handled there.
        // (.c:3206-3209 also compares anim with 4.0 and discards the result; nothing to port.)

        // block 2, end (.c:3210-3275, statements 0x5b-0x60): additive blend off, then the decay that drives all of the above.
        gpu_set_blendmode(bm_normal);                                       // 0x5b, .bss 0x142180f38 = 0
        anim_t *= 0.98;                                                     // 0x5d
        if (anim == 3) {
            anim_t3 *= 0.98;                                                // 0x5e (the YYC also reads anim_t here, unused)
        }
        if (anim == 4) {
            anim_t4 *= 0.98;                                                // 0x5f
        }
        if (anim == 5) {
            anim_t5 *= 0.89;                                                // 0x60
        }
    }
}
