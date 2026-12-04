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
        // block 2, middle (.c:2529-3209, statements 0x46-0x53): only in anim == 5 (the compare against 5.0 is at .c:2534).
        // Names: DAT_1420da570 = draw_primitive_begin, da580 = draw_vertex_colour, da5a0 = draw_primitive_end, da710 = make_colour_hsv,
        // da0c0 = mean, d9ff0 = sqr, da400 = instance_create_depth; FUN_140104a60 = gml_Script_create_spark (a stub, P27 + P56);
        // FUN_140017bd0 = s - n, FUN_1416cd660 = choose. Constants read from the exe: 0x1420bc010 = 5 (pr_trianglestrip), bc020 = 8,
        // bc030 = 2, bc040 = 3, bc050 = -1, bbf30 = 1, bbfa0 = 255, bbfb0 = 160, bbff0 = 604 (oExplode_small).
        // The random(...) / random_range(...) arguments Ghidra lost come from oorigin_draw0.asm (04/12, 18 calls from 140a0b303 to 140a0d3ba).
        if (anim == 5) {
            draw_primitive_begin(pr_trianglestrip);                                                 // 0x46
            // 0x47-0x4a (.c:2547-2790): a diamond around (x, y - 60); apex/base brightness 8, sides 160; hue random(255) (asm 140a0b47c, 0b7b6, 0bbde, 0bffc)
            draw_vertex_colour(x, (y - 60) - (80 * anim_t5), make_colour_hsv(random(255), 255, 8), 1);                                  // 0x47
            draw_vertex_colour(x + (160 * (1 - anim_t5) * (1 - anim_t5)), y - 60, make_colour_hsv(random(255), 255, 160), 1);        // 0x48
            draw_vertex_colour(x - (160 * (1 - anim_t5) * (1 - anim_t5)), y - 60, make_colour_hsv(random(255), 255, 160), 1);        // 0x49
            draw_vertex_colour(x, (y - 60) + (80 * anim_t5), make_colour_hsv(random(255), 255, 8), 1);                                  // 0x4a
            // 0x4b-0x50 (.c:2860-3102): repeat(choose(2, 3)); asm: random(3) 140a0c671, random(1)*7 0c6f9, random(255) 0c788 and 0c80f,
            // random_range(0.85, 0.999)*0.99 0c891 (0.85 = low dword 0x33333333 of the .c), (random(1) + 0.5) doubled 0c987 (ADDSD 0.5, then ADDSD x,x), random(360) 0cadf
            repeat (choose(2, 3)) {
                create_spark(x, y - 60, depth + choose(-1, 1), random(360),
                    sqr(random(3)) * choose(-1, 1), sqr(random(1) * 7) * choose(-1, 1),
                    make_colour_hsv(random(255), 255, 255), make_colour_hsv(random(255), 255, 255),
                    mean(mean(random_range(0.85, 0.999) * 0.99, 1, 1), 1), sqr((random(1) + 0.5) * 2) / 2);
            }
            draw_primitive_end();                                                                   // 0x51 (.c:3103-3111)
            // 0x52-0x53 (.c:3112-3198): asm random_range(-1, 1) 140a0cf90 and random_range(-8, 8) 140a0d035; depth - 1 = FUN_140017bd0(depth, 1)
            with (instance_create_depth(x + random_range(-1, 1), (y - 60) + random_range(-8, 8), depth - 1, oExplode_small)) {
                image_blend = make_colour_hsv(random(255), 255, 160);                               // 0x53 (random(255): asm 140a0d23e)
            }
        }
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
