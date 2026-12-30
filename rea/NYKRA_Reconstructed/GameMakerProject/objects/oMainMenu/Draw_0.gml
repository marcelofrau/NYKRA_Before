// Reconstructed from gml_Object_oMainMenu_Draw_0 @ 0x1415e1450 (NativeAnalysis/decompiled/omainmenu_draw0_linear, asm only: Ghidra decompile timed out)
// No original GML exists (no oMainMenu/ in the repo root). Statement numbers [n] are the YYC line counter [RBP + 0x868].
// Statement [0] is only the YYC prologue (it caches the refs of CY, CH, kkr, kkl, kku, kkd, PROFILE, CW, tick, CX, fntTHICC,
// CMX, CMY, FONT_MAIN, CHYP); it has no GML.
// .bss 0x142182d58 = 0: 218 references, all `lea`, no writes (find_rip_refs.py, 30/12), read through the RValue copy helper.
// Event layout (compare + jump pairs in the asm):
//   [1] local; [3] if (endes == 1) { surface frees, [6] close_chapter_sure exit, [12] nea1/neago1 dispatch }
//   else { [744] i_go == 0: warning text / any key; else [773-869] 3D dodecahedron entry }; then [877] close (both branches).
// The four bodies marked @@...@@ are written by other forks (4.1b): @@NEA_BOOT@@ = [301-348], @@NEA_EXPAND@@ = [350-363],
// @@NEA_TALK@@ = [365-535], @@LOGO@@ = [539-720]. Note for those forks: the asm jumps from [301] and [368] to 0x1415e9e55, the
// `draw_set_alpha(1)` of [770]: the compiler merged identical tails, so a branch that ends with draw_set_alpha(1) shows it there.

var _cych = CY + CH;                                                     // [1] CY ref + CH ref -> local [RBP+0x188]

if (endes == 1) {                                                        // [3] asm 0x1415e1fd4 (JZ -> 0x1415e26dc)
    if (surface_exists(i_surf)) {                                        // [3]
        surface_free(i_surf);                                            // [4]
    }
    if (surface_exists(i_surf_final)) {                                  // [4]
        surface_free(i_surf_final);                                      // [5]
    }
    if (surface_exists(i_surf_FINAL)) {                                  // [5]
        surface_free(i_surf_FINAL);                                      // [6]
    }
    if (close_chapter_sure > 0) {                                        // [6] mode 1, JLE -> [12]; Draw_73 shows the chapter overwrite confirm
        exit;                                                            // [10] jumps to the epilogue 0x1415eaf0a
    }
    if (nea1 == 1 && neago1 == 1) {                                      // [12] 0x1415e473d / 0x1415e4788
        if (mm_close == 0) {                                             // [13] 0x1415e970a (JZ -> [14])
            // [14-300] HEPTAVERSE profile / chapter select: NOT ported in 4.1b (about 82,000 asm lines).
            // shortcut (P88): stand-in for the whole Heptaverse screen, kept to its two exits.
            // - A save exists (Create_0 maps hept_profile[0] to "a Save V1 file exists", P87): behave like choosing the first
            //   profile: global.PROFILE = hept_sel + 1 with hept_sel 0 (asm 0x1416124a1 writes PROFILE from hept_sel), then the
            //   hept_made == 1 exit of [158]-[184] (close = 1, close_made = 1) without its 0.5 fade.
            // - No save (fresh boot, slow_intro = 1): the hept_made == 0 path of [155]-[192], read from the asm: hept_load decays
            //   by 0.987654321 a frame ([155], 0x141602c5c) until < 0.01, then [186] plays sndNEA_greets once while
            //   hept_load_fade == 1, [188] hept_load_fade *= 0.98765 and below 0.01 [190] mm_close = 1, [192] alarm[0] = 600.
            //   Left out: the "WELCOME" slow-intro drawing ([233]-[236], boothept_1) and the 3D grid ([94]-[213]), and
            //   [150]-[153] (sndHept_Enter 694 at hept_load == 1 and the hept_sel_snd gain), which belong to choosing a profile.
            // Upgrade: port [13]-[300] with the Save V1 redesign (plan 3.4d, profiles -> Save V1 slots).
            if (hept_profile[0] == 1) {
                global.PROFILE = 1;
                close = 1;                                               // [183]
                close_made = 1;                                          // [184]
            } else {
                hept_load *= 0.987654321;                                // [155] 0x3fef9add3c0e56b8
                if (hept_load < 0.01) {                                  // [155] 0x3f847ae147ae147b, mode 1, JNS -> skip
                    if (hept_load_fade == 1) {                           // [186]
                        nea_snd = play_sound(sndNEA_greets, 10, 1, 1, 0.7, 12000);   // [187] 412, 10, 1, 1, 0.7, 12000
                    }
                    hept_load_fade *= 0.98765;                           // [188] 0x3fef9ad42c3c9eed
                    if (hept_load_fade < 0.01) {                         // [188]
                        mm_close = 1;                                    // [190]
                        alarm[0] = 600;                                  // [192] 0x4082c00000000000
                    }
                }
            }
        } else {
        // NEA boot (fork D, 30/12/2026): gml_Object_oMainMenu_Draw_0 statements 301-343, the else side of [13]
        // `if (mm_close == 0)` inside [12] `if (nea1 == 1 && neago1 == 1)`. Read from the linear asm
        // (NativeAnalysis/decompiled/omainmenu_draw0_linear, counter [RBP+0x868]); asm addresses in the comments.
        // The heptagon grows (annea1/annea3/annea4 fade in), UP starts sndNea_boot, then the boot sprite plays and NEA expands (nea1 = 2).
        // Constants: $4400ff = 0x1420cd928 (4456703); .bss 0x142182d58 = 0 (play_sound loops/gain_time, draw_ui_arrow turns).
        draw_polygon(CMX, CMY, round(lerp(7, 49, annea4)), 90 + 720 * sqrt(annea4), lerp(60, (CHYP + 8) * annea1 + 1, annea3), $4400ff, 1, 1, 1.1, 1);   // [301] 7/49/60 at 0x1420cd8a8/938/948, 1.1 at 0x1420cd7a8
        annea1spd = reach_tween(annea1spd, 0.0005 + (((1 - annea1) / 120) / 2) * (annea2 == 3), 32);   // [304] 1415edf59: SETZ on annea2 == 3, 120 at 0x141986e90, 32 at 0x1420cd768
        annea1 = reach(annea1, 0, annea1spd);                                                           // [305]
        if (annea1 <= 0) {                                                                              // [305] 1415ee2d6 compare mode 1, JG/incomparable skip to [328]
            if (annea3 == 1) {                                                                          // [306]
                play_sound(sndNea_expand, 10, 0, 1, 1, 0);                                              // [307] 548
            }
            annea3 *= 0.96;                                                                             // [308]
            if ((annea3 - 0.001) < 0) {                                                                 // [308] 1415ee517 d=s-x 0.001 (0x141985ae0), SETS
                if (annea4 == 1) {                                                                      // [309]
                    play_sound(sndNea_heptafy, 10, 0, 1, 0.666666666666667, 0);                         // [310] 549, gain 0x1420cd978
                }
                annea4 *= 0.9;                                                                          // [311]
                annea4 *= 0.95;                                                                         // [312] (both multiplications are in the YYC)
                if ((annea4 - 0.001) < 0) {                                                             // [312] 1415ee7e6
                    draw_set_alpha(1);                                                                  // [314]
                    draw_set_colour($4400ff);                                                           // [315] ECX = 0x4400ff
                    draw_set_halign(fa_center);                                                         // [316]
                    draw_set_valign(fa_middle);                                                         // [317]
                    draw_set_font(FONT_MAIN);                                                           // [318]
                    if (annea5 == 0) {                                                                  // [318] 141604cda
                        draw_ui_arrow(0, CMX, CMY + lengthdir_y(1.5, tick * 77.7777 * 2), 0, $4400ff);  // [320] 77.7777 at 0x1419991d0, 1.5 float 0x14198729c
                    }
                    if (keyboard_check_pressed(38)) {                                                   // [320] 14160c5a4, 38 at 0x1420cd988 (vk_up)
                        if (annea5 == 0) {                                                              // [321]
                            snd_nea_boot = play_sound(sndNea_boot, 10, 0, 1, 1, 0);                     // [322] 550
                        }
                        annea5 = 1;                                                                     // [323]
                    }
                }
            }
        }
        draw_set_colour($4400ff);                                                                       // [328]
        draw_set_alpha(1 - antextsh);                                                                   // [329]
        draw_set_font(FONT_MAIN);                                                                       // [330]
        draw_set_halign(fa_center);                                                                     // [331]
        draw_set_valign(fa_middle);                                                                     // [332]
        if (annea2 != 1 && annea2 != 3) {                                                               // [332] 14160c8e4 / 14160c929 (R12 = 3.0 from [304])
            // [333] x random first, then y (14160c9b2, 14160ca86); annea2 == 2 picks introtext2 (14160cb93)
            draw_text(CMX + random_range(-7, 7) * antextsh, CMY + random_range(-7, 7) * antextsh, (annea2 == 2) ? introtext2 : introtext1);
        }
        antextsh *= 0.9;                                                                                // [334]
        if (annea5 == 1) {                                                                              // [334] 14160cd07
            if (audio_sound_get_track_position(snd_nea_boot) <= 5.792 && neastart1 == 0) {              // [336] 14160cdfc mode 1 (JG skip), 5.792 = 0x40172b020c49ba5e
                // [336] sprite 0x1d9 = 473 sNea_boot, frame 0 before 2.075 s, then 99 frames over 3.717 s (0x1419991d8/e0);
                // draw_sprite_ext = FUN_1416b84f0 (x in XMM3, y on the stack); the YYC evaluates the y shake before the x shake.
                draw_sprite_ext(sNea_boot, (audio_sound_get_track_position(snd_nea_boot) < 2.075) ? 0 : floor(((audio_sound_get_track_position(snd_nea_boot) - 2.075) / 3.717) * 99) + 1,
                    CMX + iiem_shake(), CMY + iiem_shake(), 1, 1, 0, $4400ff, 1);
            } else if (neastart1 == 0) {                                                                // [338] 14160ce99
                snd_nea_boot = -1;                                                                      // [340] 0xbff0000000000000
                play_sound(sndNea_expandbegin, 10, 0, 1, 1, 0);                                         // [341] 552
                nea1 = 2;                                                                               // [342]
                neastart1 = 1;                                                                          // [343]
            }
        }
        draw_set_alpha(1);   // [770]: the asm jumps from inside [301] to the draw_set_alpha(1) of [770] (merged tail, fork B note); written here
        }
    } else if (nea1 == 2) {                                              // [349] 0x1415e47e1 (JZ -> [350])
        // NEA expand (fork D, 30/12/2026): gml_Object_oMainMenu_Draw_0 statements 350-360, the `else if (nea1 == 2)` branch ([349]).
        // Seven heptagons fan out from the centre (neastart1 shrinks), then fold back (neastart2) and the talk starts (nea1 = 3).
        // Loop counter at [RBP+0x800]; XMM6 = 6, XMM7 = 0.5, XMM8 = 1.5, XMM9 = 2 hoisted at 1415e7c47.
        for (var _i = 0; _i < 7; _i += 1) {                                                             // [350] 1415e7d5c, 7 = 0x401c000000000000
            draw_polygon(CMX, CMY, 7,                                                                   // [351] 7 at 0x1420cd8a8
                90 + (_i / 6 - 0.5) * (1 - neastart1) * 360 * (1 - sqr(sqr(1 - neastart2))),            // 1415e88f5..1415e89fa (360 = R8D 0x168)
                lerp(77, lerp(sqr(_i / 6) * (CHYP + 16) + 1, 60, neastart1), 1 - sqr(sqr(1 - neastart2))),   // 77 at 0x1420cd9b8
                $4400ff, 1, 1,
                lerp(7, sqr(lerp(sqr(_i / 6 + 0.5) * 1.5, 1, neastart1)) / 2, 1 - sqr(sqr(1 - neastart2))),
                1);
        }
        neastart1 *= 0.98;                                                                              // [355]
        if ((neastart1 - 0.01) <= 0) {                                                                  // [355] 1415e8ca9 d=s-x 0.01 (0x141985af0), SETLE
            if (neastart2 == 1) {                                                                       // [356]
                play_sound(sndNea_expandclosebegin, 10, 0, 1, 1, 0);                                    // [357] 553
            }
            neastart2 *= 0.89;                                                                          // [358]
            if (neastart2 == 0) {                                                                       // [358] 1415e8f2a (epsilon compare)
                nea1 = 3;                                                                               // [360]
            }
        }
    } else if (nea1 == 3) {                                              // [364] 0x1415e483a (JZ -> [365])
        // NEA talk (fork D, 30/12/2026): gml_Object_oMainMenu_Draw_0 statements 365-534, the `else if (nea1 == 3)` branch ([364]).
        // The heptagon NEA talks: each line of nea_txt[nea_t] types in (string_n over string_n_glitch) with voice blips, UP (or
        // nea_t 13/14 on their own) goes to the next line; nea_t 9 is the "Keu" naming page (sigil symbols, "ki" + "yū" -> "Keu").
        // Lines 17/18 set close = 1 (new game, close_made stays 0). Read from the linear asm (omainmenu_draw0_linear).
        // Locals: [RBP+0x1a8] _len, [0x40] _tn, loop counters [0x800] _i / [0x498] _j, [0x230] _s, [0x358/0x3c8] _x0/_y0,
        // [0x150/0x210] _x1/_y1, [0x198] _w, [0x68] _ws, [0x2c0/0x2d0] _ax/_ay, [0xd0/0xe0] _bx/_by.
        nea_talkan *= 0.9;                                                                              // [365]
        nea_talkan2 = reach_tween(nea_talkan2, nea_talkan * 4, 5);                                      // [366] 5 at 0x1420cd9d8
        nea_rotate = reach_tween(nea_rotate, nea_rotn, 6);                                              // [367] 6 at 0x1420cd818
        // [368] call order of the YYC: random_range(-1, 1), iiem_shake(), random_range(-2, 4); the last one is multiplied by
        // (nea_t >= 14) (1415e9402: XMM7 = 1, zeroed when nea_t < 14).
        var _r1 = random_range(-1, 1);
        var _sh = iiem_shake();
        var _r2 = random_range(-2, 4) * (nea_t >= 14);
        draw_polygon(CMX, CMY, 7, 90 + nea_rotate, 77 + nea_talkan2 / 2.5 + _r2 * _sh * _r1, $4400ff, 1, 1, 7 - nea_talkan / 2.5, 1);   // [368] 2.5 at 0x1419843b8
        draw_set_alpha(1);                                                                              // [369]
        if (floor(abs(nea_rotn - nea_rotate)) < 1) {                                                    // [369] 1415ebd42 mode 1
            if (nea_rotnn <= 0) {                                                                       // [371] 1415ebde6 mode 1
                if (nea_t == 9) {                                                                       // [372] 1415ebe48
                    // ---- "Keu" naming page ([372]-[452]) ----
                    if (nea_tan == 0) {                                                                 // [372]
                        play_sound(sndNea_keuname, 10, 0, 1, 0.5, 0);                                   // [374] 558
                        nea_talkan = 12;                                                                // [375]
                    }
                    nea_tan = 1;                                                                        // [377]
                    draw_set_alpha(1);                                                                  // [380]
                    draw_set_colour($4400ff);                                                           // [381]
                    var _s = 0;                                                                         // [382]
                    var _x0 = CMX, _y0 = CMY;                                                           // [383]
                    var _x1 = CMX, _y1 = CMY;                                                           // [384]
                    draw_set_font(FONT_MAIN);                                                           // [387]
                    draw_set_halign(fa_center);                                                         // [388]
                    draw_set_valign(fa_middle);                                                         // [389]
                    var _w = string_width("Keu");                                                       // [390] string 0x1420cd6a2
                    var _ws = _w / symbols;                                                             // [391]
                    for (var _i = 0; _i < symbols; _i += 1) {                                           // [393] 1415f777b mode 1
                        // [393] the YYC calls array_get_2D(symbol, max(_i - 1, 0), 0) (deprecated builtin); same element.
                        if (_i == 0 || symbol[max(_i - 1, 0)][0] >= 0.95) {
                            symbol[_i][0] = reach(symbol[_i][0], 1, (1 - symbol[_i][0]) / 23);         // [394] 23 at 0x141996f10
                        }
                        for (var _j = 1; _j < 10; _j += 1) {                                            // [395] 10 = 0x4024000000000000
                            if ((symbol[_i][_j] != 0 || (_j == 5 && symbol[_i][10] > 0)) && symbol[_i][0] > 0) {   // [395] 1415f7dbd / 1415f8010
                                _s = symbol[_i][_j];                                                    // [397]
                                // [398]-[401] FUN_14011fbe0 = mod; div 3 is the int64 IMUL 0x5555555555555556
                                var _ax = lerp(_x0, _x0 + ((_j - 1) mod 3) * 8 + _i * 16 - symbols * 8, symbol[_i][0]);   // [398]
                                var _ay = lerp(_y0 + 16, _y0 + ((_j - 1) div 3) * 16, symbol[_i][0]) - 16;               // [399]
                                var _bx = lerp(_ax, _x0 + ((_s - 1) mod 3) * 8 + _i * 16 - symbols * 8, symbol[_i][0]);   // [400]
                                var _by = lerp(_ay, _y0 + ((_s - 1) div 3) * 16, symbol[_i][0]) - 16;                    // [401]
                                _ax = lerp(_ax, _x0 + ((_j - 1) mod 3) * 2 - _w / 2 + _i * _ws - 1, sqrt(symbol_title_an));   // [403] XMM7 = 2
                                _ay = lerp(_ay, _y0 + ((_j - 1) div 3) * 3 - 4, sqrt(symbol_title_an));                     // [404] XMM11 = 3
                                _bx = lerp(_bx, _x0 + ((_s - 1) mod 3) * 2 - _w / 2 + _i * _ws - 1, sqrt(symbol_title_an));   // [405]
                                _by = lerp(_by, _y0 + ((_s - 1) div 3) * 3 - 4, sqrt(symbol_title_an));                     // [406]
                                draw_set_alpha(sqr(1 - max(symbol_title_an - 0.9, 0) * 10));                                // [407] XMM9 = 0.9
                                if (symbol[_i][_j] != 0) {                                              // [407] 1415f9a2d
                                    draw_line_width(_ax, _ay, _bx, _by, 2);                             // [408]
                                }
                                if (_j == 5) {                                                          // 1415f9b66
                                    if (symbol[_i][10] == 1) {                                          // [410]
                                        draw_polygon(_ax + 1, _ay - 7 * (1 - sqrt(symbol_title_an)), 31, 2, 9 * (1 - sqrt(symbol_title_an)), $4400ff, draw_get_alpha(), 1, 2, 1);   // [411] 31 at 0x1420cd9f8
                                    } else if (symbol[_i][10] == 2) {                                   // [410] 1415f9f7c
                                        draw_polygon(_ax + 1, _ay + 9 * (1 - sqrt(symbol_title_an)), 31, 2, 9 * (1 - sqrt(symbol_title_an)), $4400ff, draw_get_alpha(), 1, 2, 1);   // [415]
                                    }
                                }
                                draw_circle(_ax, _ay, 1, false);                                        // [418] outline .bss 0
                                if (symbol[_i][_s] == 0) {                                              // [418]
                                    draw_circle(_bx, _by, 1, false);                                    // [420]
                                }
                            }
                        }
                    }
                    draw_set_font(FONT_MAIN);                                                           // [425]
                    draw_set_colour($4400ff);                                                           // [426]
                    draw_set_alpha(sqr(sqr(sqr(sqr(symbol[0][0])))) * sqr(1 - symbol_title_an));       // [427]
                    draw_text(_x1 - 8, _y1 + 29 - symbol_title_an, "ki");                               // [428] string 0x1420cd6a6
                    draw_set_alpha(sqr(sqr(sqr(sqr(symbol[1][0])))) * sqr(1 - symbol_title_an));       // [429]
                    draw_text(_x1 + 8, _y1 + 29 - symbol_title_an, "yū");                               // [430] string 0x1420cd6a9
                    if (symbol[symbols - 1][0] >= 1 && symbol_title_go < 1) {                           // [432]
                        symbol_title_go = min(symbol_title_go + 0.01, 1);                               // [433]
                        symbol_title_an = 0;                                                            // [434]
                        symbol_title_an2 = 0;                                                           // [435]
                    } else if (symbol_title_go == 1) {                                                  // 14160aa77
                        symbol_title_an = reach(symbol_title_an, 1, (1 - symbol_title_an) / 6.2);       // [439] 6.2 at 0x141996f00
                        symbol_title_an2 = min(symbol_title_an2 + 0.022, 1);                            // [440] 0.022 at 0x141996f08
                    }
                    draw_set_alpha(sqrt(mean(symbol_title_an, symbol_title_an2, symbol_title_an2)) * min(symbol_fade, 1));   // [443]
                    draw_text(_x0, _y0, string_n_glitch("Keu", sqr(symbol_title_an2) * min(symbol_fade, 1)));   // [444] string_n_glitch inlined by the YYC
                    if (symbol_title_an >= 1 && symbol_title_an2 >= 1) {                                // 14160bf05 / 14160bf7b
                        symbol_fade = max(symbol_fade - 0.1, 0);                                        // [446] 0.1 at 0x141983800
                        if (symbol_fade == 1) {                                                         // 14160c0ce
                            nea_tan = 0;                                                                // [448]
                            nea_tan2 = 0;                                                               // [449]
                            nea_t += 1;                                                                 // [450]
                            nea_rotnn += choose(2, 3, 4);                                               // [451]
                            snd_beat = play_sound(sndNea_beat, 10, 1, 1, 0.666666666666667, 5000);      // [452] 559, loops 1, gain_time 5000 (0x1420cda18)
                        }
                    }
                } else {
                    // ---- the spoken lines ([459]-[527]) ----
                    draw_set_colour($4400ff);                                                           // [459]
                    draw_set_halign(fa_center);                                                         // [460]
                    draw_set_valign(fa_middle);                                                         // [461]
                    draw_set_font(FONT_MAIN);                                                           // [462]
                    var _len = string_length(nea_txt[nea_t]);                                           // [463]
                    draw_text(CMX, CMY, string_n(string_n_glitch(nea_txt[nea_t], nea_tan2 / _len), nea_tan / _len));   // [464] string_n_glitch inlined by the YYC
                    var _tn = floor(nea_tan);                                                           // [465]
                    nea_tan = reach(nea_tan, _len, 0.416666666666667);                                  // [466] 0x1420cda28
                    if (nea_tan >= _len / 3) {                                                          // [466] 1415f5b80 mode 1 (XMM8 = 3)
                        nea_tan2 = reach(nea_tan2, _len, 0.416666666666667);                            // [467]
                    }
                    if (_tn != floor(nea_tan)) {                                                        // [467] 1415f5d4d
                        // [469] random call order of the YYC: two random(1) + random(-1) pairs, two random_range(-1, 1), two more pairs
                        var _p1 = random(1) + random(-1);
                        var _p2 = random(1) + random(-1);
                        var _rr1 = random_range(-1, 1);
                        var _rr2 = random_range(-1, 1);
                        var _p3 = random(1);
                        var _p3b = random(-1);
                        var _p4 = random(1);
                        var _p4b = random(-1);
                        nea_talkan += ((sqr(_p1) + sqr(_p2) + (_p4 + _p4b) + (_p3 + _p3b)) * _rr2 + _rr1) * 1.5;   // [469] 1.5 at 0x141985238
                        repeat (2) {                                                                    // [470] EDI = 2 at 1415f6206
                            // [470] the 14 sound_voice_* scripts are all called, then choose(sndV_Nea_01..04) (554-557),
                            // random_range(0.75, 1.25), the 15-way choose, random_range(1, 2)
                            var _v1 = sound_voice_Aenic1(), _v2 = sound_voice_Alien1(), _v3 = sound_voice_BotRadio1(), _v4 = sound_voice_Eftren1(),
                                _v5 = sound_voice_Gax(), _v6 = sound_voice_Iinenea1(), _v7 = sound_voice_Julaak(), _v8 = sound_voice_JulaakRadio(),
                                _v9 = sound_voice_Keu(), _v10 = sound_voice_KIKAROK(), _v11 = sound_voice_Nanis(), _v12 = sound_voice_Pta(),
                                _v13 = sound_voice_Taff(), _v14 = sound_voice_TaffRadio();
                            var _vn = choose(sndV_Nea_01, sndV_Nea_02, sndV_Nea_03, sndV_Nea_04);
                            var _pa = random_range(0.75, 1.25);
                            var _vsnd = choose(_v1, _v2, _v3, _v4, _v5, _v6, _v7, _v8, _v9, _v10, _v11, _v12, _v13, _v14, _vn);   // local renamed from the fork draft _snd: a `var _snd` would shadow the instance _snd of Create_0 (F5 30/12: "local variable _snd not set")
                            play_sound(_vsnd, 10, 0, mean(_pa, 1) / random_range(1, 2), 0.5, 0);
                        }
                    }
                    if (nea_t == 16 && play_glitch == 0 && nea_tan2 >= 17) {                            // 1415f6c3c / 6c85 / 6cd4
                        play_glitch = 1;                                                                // [473]
                        play_sound(sndNea_glitch2, 10, 0, 1, 1, 0);                                     // [475] 561
                    }
                    if (play_glitch == 1) {                                                             // [478]
                        play_glitch = 2;                                                                // [480]
                    } else if (play_glitch == 2) {
                        sleep(500);                                                                     // [483] 500 at 0x1420cd8e8
                        play_glitch = 3;                                                                // [484] XMM8 = 3 (hoisted at [466])
                    }
                    if (nea_tan >= _len) {                                                              // 1415f701f mode 1
                        if (nea_t == 18) {                                                              // [488]
                            close = 1;                                                                  // [489]
                            nea_tan = 0;                                                                // [490]
                            nea_tan2 = 0;                                                               // [491]
                            nea_t = 18;                                                                 // [492]
                            nea_rotnn = 0;                                                              // [493]
                        } else if (nea_t == 17) {
                            close = 1;                                                                  // [496]
                            nea_tan = 0;                                                                // [497]
                            nea_tan2 = 0;                                                               // [498]
                            nea_t = 18;                                                                 // [499]
                            nea_rotnn = 0;                                                              // [500]
                        }
                        if (nea_t != 14 && nea_tan2 >= _len) {                                          // 1415f73bb / 73ef
                            // [502] mean(CMY + 70, <[1] local = CY + CH>); the local is set at Draw_0 [1] from the same globals
                            draw_ui_arrow(0, CMX, mean(CMY + 70, CY + CH) + lengthdir_y(1.5, tick * 77.7777 * 2), 0, $4400ff);
                        }
                        if (nea_tan2 >= _len) {                                                         // 141609da2
                            if (keyboard_check_pressed(38) || nea_t == 14 || nea_t == 13) {             // 141609e35 / e8c / ed7
                                nea_tan = 0;                                                            // [504]
                                nea_tan2 = 0;                                                           // [505]
                                nea_t += 1;                                                             // [506]
                                nea_rotnn += choose(2, 3, 4);                                           // [507]
                                if (nea_t == 9) {                                                       // [508]
                                    nea_rotnn = 7;                                                      // [509]
                                } else if (nea_t == 14) {                                               // [511]
                                    audio_stop_sound(snd_beat);                                         // [512]
                                    audio_stop_sound(nea_snd);                                          // [513]
                                } else if (nea_t == 18) {                                               // [515]
                                    nea_rotnn = 0;                                                      // [516]
                                } else if (nea_t == 16) {                                               // [515] R15 = 16
                                    play_sound(sndNea_glitch, 10, 0, 1, 0.2, 0);                        // [519] 560, gain 0x1420cda98
                                }
                            }
                        }
                        if (nea_t == 18) {                                                              // 14160d671
                            close = 1;                                                                  // [523]
                            nea_tan = 0;                                                                // [524]
                            nea_tan2 = 0;                                                               // [525]
                            nea_t = 18;                                                                 // [526]
                            nea_rotnn = 0;                                                              // [527]
                        }
                    }
                }
            } else {
                nea_rotn += choose(-1, 1) * (360 / 7);                                                  // [532] 0x4049b6db6db6db6e = 360/7
                nea_rotnn -= 1;                                                                         // [533]
                play_sound(choose(sndNEA_1, sndNEA_2, sndNEA_3, sndNEA_4, sndNEA_5, sndNEA_6), 10, 0, 1, 1, 0);   // [534] 406-411
            }
        }
    } else if (nea1 == 0) {                                              // [364] 0x1415e4883 (JNZ -> [877])
        // LOGO region of gml_Object_oMainMenu_Draw_0 @ 0x1415e1450, statements 539-719 (the nea1 == 0 branch), read from the
        // linear-sweep asm NativeAnalysis/decompiled/omainmenu_draw0_linear/gml_Object_oMainMenu_Draw_0.asm (line counter
        // [RBP + 0x868]; the branch starts at 0x1415e4889 and every path leaves through 0x1415e9e6c = [877]). No root GML.
        // Locals are named by their stack slot (comment), since the YYC keeps no names. .bss 0x142182d58 = 0 (218 lea, no
        // writes, find_rip_refs 30/12). The YYC evaluates the random()/random_range()/choose()/iiem_shake() calls of one
        // expression in its own order; the order below follows the source operands, so only the RNG sequence can differ.
        var _x = CX + sqrt(1 - _aa) * random_range(-64, 64);                    // [539] slot 0x488; -64/64 at 0x1419991b8/0x141986e30
        var _y = CY + sqrt(1 - _aa) * random_range(-64, 64) / 2;                // [539] slot 0x460; 2.0 at 0x141982c40
        var _s = CH * 0.85 / 2000;                                              // [540] slot 0x78; 0.85 at 0x141986fb8, 2000 at 0x14198a670
        if (_a == 0 && audio_sound_get_track_position(_snd) >= 18.05) {        // [540] 18.05 = 0x40320ccccccccccd
            _a = 1;                                                             // [542]
            _aa = 1;                                                            // [543]
            hept_sel_snd = play_sound(sndHeptaverse_Select, 10, 1, 1, 0.1, 20000);               // [544] 690 = sndHeptaverse_Select (0x1420cdb08); 0.1 0x1420cdb18, 20000 0x1420cd788
        }
        if (_a) {
            _aa *= 0.95;                                                        // [548] 0x3fee666666666666
            anim = reach_tween(anim, 1, 32);                                    // [549] FUN_1400b9c80; 32 at 0x1420cd768
            anim1 = reach_tween(anim1, 32, 32);                                 // [550]
        }
        if (_aa - 0.001 <= 0) {                                                 // FUN_140003ba0(_aa, 0.001 @0x141985ae0) then <= 0
            nea1 = 1;                                                           // [553] hands over to the Heptaverse / NEA branches
            anim = 1;                                                           // [554]
            anim1 = 32;                                                         // [555]
            _aa = 0;                                                            // [556]
            _a = 1;                                                             // [557]
            neago1 = 0;                                                         // [558]
            alarm[3] = 180;                                                     // [559] FUN_1416cfae0(alarm, 3, 180.0); Alarm_3 sets neago1 = 1
        }
        if (audio_sound_get_track_position(_snd) >= 11.33) {                   // [562] 0x4026a8f5c28f5c29; else [680]
            draw_set_alpha(1);                                                  // [563] FUN_1416f1550(1.0f)
            draw_set_colour($ffffff);                                           // [564] FUN_1416f15a0(0xffffff)
            var _hw = CW / 2, _hh = CH / 2;                                     // [566] slots 0x2a0, 0x2b0
            var _i = 0, _n = 15, _k = -1;                                       // [568] slots 0x1b8, 0x3d8 (15.0), 0x240 (0xbff0000000000000 = -1)
            // [569] slot 0x50: min(1, anim1), two sqr, 1 - that, then six sqr (R8 result slots 0x420, 0x450, 0x6c0, 0x6e0, 0x810,
            // 0x828, 0x838, 0x8b0 and the last one), times _n, plus _n * 2.
            var _r = _n * 2 + _n * sqr(sqr(sqr(sqr(sqr(sqr(1 - sqr(sqr(min(1, anim1)))))))));
            var _x2 = 0, _y2 = 0, _lx = 0, _ly = 0;                             // slots 0x388, 0x398, 0x3e8, 0x3f8 zeroed before [572] (no counter)
            draw_rectangle_view(0, 1);                                          // [572] gml_Script_draw_rectangle_view(.bss 0, 1.0)
            if (surface_exists(surf) && surface_get_width(surf) == CW) {       // [575]
                surface_set_target(surf);                                       // [576] func_0x1416b86c0
                draw_set_colour(0);                                             // [579]
                draw_set_alpha(0.1);                                            // [580] 0x141995b6c = 0.1f
                draw_rectangle(-1, -1, CW + 1, CH + 1, false);                  // [581] FUN_1416f1520(-1f, -1f, x2, y2, 0)
                draw_set_colour($ffffff);                                       // [583]
                draw_set_alpha(_aa);                                            // [584]
                if (sqr(sqr(sqr(1 - anim1 / 32))) > 0.1 && sweep == 0) {        // [584] 32 at 0x1419831c0, 0.1 = 0x3fb999999999999a
                    play_sound(sndBass_sweep, 20, 0, 1, 0.666666666666667, 0);            // [585] 572 = sndBass_sweep (0x1420cdb28); 20 0x1420cd8b8, 0.6667 0x1420cd978
                    sweep = 1;                                                  // [585]
                }
                // [586] draw_sprite_ext = FUN_1416b84f0(sprite, subimg 0, x XMM3, y, xscale, yscale, rot 0, colour 0x1500ff, alpha);
                // both scales are sqr(sqr(sqr(1 - anim1 / 32))) * _s (arg slots 0x700 and 0x718), alpha is sqr(1 - anim1 / 32).
                draw_sprite_ext(logo, 0, _hw, _hh, sqr(sqr(sqr(1 - anim1 / 32))) * _s, sqr(sqr(sqr(1 - anim1 / 32))) * _s, 0, $1500ff, sqr(1 - anim1 / 32));
                var _cur = 0;                                                   // [588] slot 0x160
                for (var _j = 0; _j < 5; _j++) {                                // [589] slot 0x800; 5.0 = 0x4014000000000000
                    for (var _jj = 0; _jj < 9; _jj++) {                         // [590] slot 0x498; 9.0 = 0x4022000000000000
                        _k = letter[_j][_jj];                                   // [591]
                        if (_k != -1) {
                            _cur = an[_j * 9 + _jj];                            // [593]
                            for (var _m = 0; _m <= anim_t; _m++) {              // [594] slot 0x310 (loop exits on _m > anim_t)
                                if (p[_m] == _j * 9 + _jj) {                    // [594]
                                    an[_j * 9 + _jj] *= 0.81;                   // [596] 0x3fe9eb851eb851ec
                                    if (an[_j * 9 + _jj] <= 0.35 && p[anim_t] == _j * 9 + _jj) {   // 0.35 = 0x3fd6666666666666
                                        anim_t += 1;                            // [597]
                                    }
                                }
                            }
                            _i = _j * _r - 2 * _r;                              // [601]
                            // [604]/[605] constants preloaded in [589]: 1.5 (0x141985238), 2 (0x141982c40), -4/4 (0x141983d70/0x141982e78), 3 (0x141984518)
                            _lx = _hw - _n + (_jj mod 3) * _n + _i + iiem_shake() * random_range(-4, 4) * choose(0, 1) * (sqr((anim1 + 1.5) / 2) / 2) + iiem_shake();   // [604] slot 0x3e8; mod = FUN_141944a50
                            _ly = _hh - _n + (_jj div 3) * _n + iiem_shake() * random_range(-4, 4) * choose(0, 1) * (sqr((anim1 + 1.5) / 2) / 2) + iiem_shake();        // [605] slot 0x3f8; div 3 = int64 * 0x5555555555555556
                            _lx = lerp(_hw, _lx, 1 - anim) + iiem_shake();      // [611]
                            _ly = lerp(_hh, _ly, 1 - anim) + iiem_shake();      // [612]
                            _x2 = lerp(_lx, _hw - _n + (_k mod 3) * _n + _i, sqr(1 - an[_j * 9 + _jj])) + iiem_shake() * random_range(-4, 4) * choose(0, 1) * 0.5 * ((anim1 + 1) / 2) + iiem_shake();   // [614] slot 0x388; 0.5 at 0x141981ea8
                            _y2 = lerp(_ly, _hh - _n + (_k div 3) * _n, sqr(1 - an[_j * 9 + _jj])) + iiem_shake() * random_range(-4, 4) * choose(0, 1) * 0.5 * ((anim1 + 1) / 2) + iiem_shake();        // [615] slot 0x398
                            if (an[_j * 9 + _jj] < 1) {
                                // [617] the first operand is the bool constant false (RValue type 0xd, value 0, asm 0x1415feb3f), so the
                                // two flash lines below never run in the shipped build. Kept as in the YYC.
                                if (false && _cur >= 1) {
                                    create_flashline(mean(_lx, _x2), mean(_ly, _y2), point_direction(_lx, _ly, _x2, _y2) + 90, depth - 1, $404040, 0, _n / 16);   // [619] FUN_1416cdb80 = point_direction; 90.0f at 0x141996d60; 4210752 at 0x1420cdb38; 16 at 0x141982ef8
                                    create_flashline(mean(_lx, _x2), mean(_ly, _y2), point_direction(_lx, _ly, _x2, _y2) + 90, depth - 1, $404040, 0, _n / 16);   // [620]
                                }
                                draw_circle(_lx + iiem_shake(), _ly + iiem_shake(), _n / 4 * sqr(1 - anim) * sqr(1 - anim), false);   // [622] 4.0 in XMM13
                                draw_line_width(_lx + iiem_shake(), _ly + iiem_shake(), _x2 + iiem_shake(), _y2 + iiem_shake(), _n / 2 * sqr(1 - anim) * sqr(1 - anim));   // [623]
                                draw_circle(_x2 + iiem_shake(), _y2 + iiem_shake(), _n / 4 * sqr(1 - anim) * sqr(1 - anim), false);   // [624]
                            }
                        }
                    }
                }
                surface_reset_target();                                         // [630] FUN_1416e34b0
                draw_set_alpha(_aa);                                            // [633]
                gpu_set_blendmode(1);                                           // [634] bm_add
                draw_surface(surf, _x + iiem_shake() * random_range(-4, 4) * choose(0, 1, 0) * anim1 * 2, _y + iiem_shake() * random_range(-4, 4) * choose(0, 1, 0) * anim1 * 2);   // [635]
                // [636]-[642] colour copies: 255 (0x1420cdb48), 32768, 16711680 (0x1420cdb68); choose args 0, 1, 1, 0, 1, 2, random(16); 0.2 at 0x141982360
                draw_surface_ext(surf, _x + iiem_shake() * random_range(-4, 4) * choose(0, 1, 1, 0, 1, 2, random(16)) * anim1 * 0.2 + iiem_shake(), _y + iiem_shake() * random_range(-4, 4) * choose(0, 1, 1, 0, 1, 2, random(16)) * anim1 * 0.2 + iiem_shake(), 1, 1, 0, 255, 1 * _aa);   // [636]
                draw_surface_ext(surf, _x + iiem_shake() * random_range(-4, 4) * choose(0, 1, 1, 0, 1, 2, random(16)) * anim1 * 0.2 + iiem_shake(), _y + iiem_shake() * random_range(-4, 4) * choose(0, 1, 1, 0, 1, 2, random(16)) * anim1 * 0.2 + iiem_shake(), 1, 1, 0, 32768, 1 * _aa);   // [637]
                draw_surface_ext(surf, _x + iiem_shake() * random_range(-4, 4) * choose(0, 1, 1, 0, 1, 2, random(16)) * anim1 * 0.2 + iiem_shake(), _y + iiem_shake() * random_range(-4, 4) * choose(0, 1, 1, 0, 1, 2, random(16)) * anim1 * 0.2 + iiem_shake(), 1, 1, 0, 16711680, 1 * _aa);   // [638]
                draw_surface_ext(surf, _x + iiem_shake() * random_range(-4, 4) * choose(0, 1, 1, 0, 1, 2, random(16)) * anim1 * 0.2 + iiem_shake(), _y + iiem_shake() * random_range(-4, 4) * choose(0, 1, 1, 0, 1, 2, random(16)) * anim1 * 0.2 + iiem_shake(), 1, 1, 0, 255, 1 * _aa);   // [640]
                draw_surface_ext(surf, _x + iiem_shake() * random_range(-4, 4) * choose(0, 1, 1, 0, 1, 2, random(16)) * anim1 * 0.2 + iiem_shake(), _y + iiem_shake() * random_range(-4, 4) * choose(0, 1, 1, 0, 1, 2, random(16)) * anim1 * 0.2 + iiem_shake(), 1, 1, 0, 32768, 1 * _aa);   // [641]
                draw_surface_ext(surf, _x + iiem_shake() * random_range(-4, 4) * choose(0, 1, 1, 0, 1, 2, random(16)) * anim1 * 0.2 + iiem_shake(), _y + iiem_shake() * random_range(-4, 4) * choose(0, 1, 1, 0, 1, 2, random(16)) * anim1 * 0.2 + iiem_shake(), 1, 1, 0, 16711680, 1 * _aa);   // [642]
                // [645]-[654] random torn strips of the surface; 2.9 at 0x1419991c0, 22 at 0x1419991c8, 4.5 at 0x1419868a0
                if (choose(0, 0, 1) && choose(0, 0, 1) && choose(0, 1)) {
                    var _w = random_range(CW / 22, CW / 2.9), _h = random_range(CH / 22, CH / 2.9), _sx = random_range(0, CW - _w), _sy = random_range(0, CH - _h);   // [645] slots 0x3a8, 0x3b8, 0x328, 0x338
                    draw_surface_part(surf, _sx, _sy, _w, _h, _x + _sx + random_range(_w / -4, _w / 4) / 4.5 + random_range(-4, 4), _y + _sy + random_range(_h / -4, _h / 4) / 4.5 + random_range(-4, 4));   // [646]
                }
                if (choose(0, 0, 1) && choose(0, 0, 1)) {
                    _w = random_range(CW / 22, CW / 2.9); _h = random_range(CH / 22, CH / 2.9); _sx = random_range(0, CW - _w); _sy = random_range(0, CH - _h);   // [649]
                    draw_surface_part(surf, _sx, _sy, _w, _h, _x + _sx + random_range(_w / -4, _w / 4) / 4.5 + random_range(-4, 4), _y + _sy + random_range(_h / -4, _h / 4) / 4.5 + random_range(-4, 4));   // [650]
                }
                if (choose(0, 0, 1) && choose(0, 0, 1)) {
                    _w = random_range(CW / 22, CW / 2.9); _h = random_range(CH / 22, CH / 2.9); _sx = random_range(0, CW - _w); _sy = random_range(0, CH - _h);   // [653]
                    draw_surface_part(surf, _sx, _sy, _w, _h, _x + _sx + random_range(_w / -4, _w / 4) / 4.5 + random_range(-4, 4), _y + _sy + random_range(_h / -4, _h / 4) / 4.5 + random_range(-4, 4));   // [654]
                }
                gpu_set_blendmode(0);                                           // [657] then JMP to [667] (asm 0x141611748)
            } else {
                surf = surface_create(CW, CH);                                  // [658] falls through to [667]
            }
            draw_set_colour(0);                                                 // [667]
            draw_set_alpha(0.5);                                                // [668] 0x1419835ec = 0.5f
            for (var _j = 0; _j < CH; _j += 2) {                                // [669] slot 0x800; the YYC loop body is empty (asm 0x1415eedf0-0x1415eee20)
            }
            if (_a == 0) {
                anim *= 0.85;                                                   // [675] 0x3feb333333333333
            }
            if (p[anim_t] == -1 && _a == 0) {                                   // asm 0x1415eeefc: index int(anim_t), array p; -1 = 0xbff0000000000000
                anim1 *= 0.95;                                                  // [676]
            }
            draw_rectangle_view(0, sqr(anim));                                  // [678]
            draw_rectangle_view(0, anim);                                       // [679] then JMP to [716]
        } else {
            if (audio_sound_get_track_position(_snd) < 7.533333333333334) {    // [680] 0x401e222222222223
                glow_fade = reach_tween(glow_fade, 0, 128);                     // [681] 128 at 0x1420cd758
            } else {
                glow_fade = reach_tween(glow_fade, 1, 64);                      // [680] 64 at 0x1420cdb78
            }
            draw_set_colour($ffffff);                                           // [682]
            draw_set_alpha(0.5);                                                // [683]
            intro_tick_an += 0.02;                                              // [685] 0x141986c38
            // [687] FUN_14011fbe0(d, s, 255) = mod 255 (same helper as open_book's mod 2); 160 at 0x1420cdb88
            draw_rectangle_color(_x - 1, _y - 1, _x + CW + 1, 1 + _y + CH, make_colour_hsv((intro_tick_an * 140) mod 255, 160, 160), make_colour_hsv((intro_tick_an * 180) mod 255, 160, 160), make_colour_hsv((intro_tick_an * 220) mod 255, 160, 160), make_colour_hsv((intro_tick_an * 260) mod 255, 160, 160), 0);
            draw_sprite_stretched_ext(sScreen_Glow, 0, _x - 1, _y - 1, CW + 2, CH + 2, 0, 1);         // [693] 459 = sScreen_Glow (0x1420cd8c8)
            draw_sprite_stretched_ext(sScreen_Glow, 0, _x - 1.5, _y - 1.5, CW + 3, CH + 3, 0, 1);     // [694] 1.5 at 0x141985238
            draw_sprite_stretched_ext(sScreen_Glow, 0, _x - 2, _y - 2, CW + 4, CH + 4, 0, 1);         // [695]
            draw_sprite_stretched_ext(sScreen_Glow, 0, _x - 2.5, _y - 2.5, CW + 5, CH + 5, 0, 1);     // [696] 2.5 at 0x1419843b8
            draw_sprite_stretched_ext(sScreen_Glow, 0, _x - 3, _y - 3, CW + 6, CH + 6, 0, 1);         // [697]
            draw_rectangle_view(0, glow_fade);                                  // [699]
            draw_rectangle_view(0, glow_fade);                                  // [700]
            draw_rectangle_view(0, glow_fade);                                  // [701]
            draw_rectangle_view(0, 0.5);                                        // [702] 0.5 at 0x1420cd708
            gpu_set_blendmode(1);                                               // [704]
            draw_set_alpha(1 - sqr(glow_fade));                                 // [705]
            draw_set_halign(0);                                                 // [706] func_0x1416b8460(0)
            draw_set_valign(0);                                                 // [707] func_0x1416b8470(0)
            draw_set_colour($220088);                                           // [708] 0x220088
            // [709]-[711] boot_text[clamp(floor(boot_text_n), 0, 8)] typed out by string_n with t = mean(1, sqrt(frac(...)));
            // "> " at 0x1420cd6ad, "_" at 0x1420cd6b0, 8 at 0x1420cdb98, 8.999 at 0x1420cdba8, -0.25/0.25 at 0x141986890/0x141985bd8
            draw_text_transformed(CX + 10, CY + 10, "> " + string_n(boot_text[clamp(floor(boot_text_n), 0, 8)], mean(1, sqrt(frac(clamp(boot_text_n, 0, 8.999))))) + "_", 0.5, 0.5, 0);   // [709]
            draw_text_transformed(CX + 10 + sqrt(random(2)) * random_range(-0.25, 0.25), CY + 10, "> " + string_n(boot_text[clamp(floor(boot_text_n), 0, 8)], mean(1, sqrt(frac(clamp(boot_text_n, 0, 8.999))))) + "_", 0.5, 0.5, 0);   // [710]
            draw_text_transformed(CX + 10 + sqrt(random(2)) * random_range(-0.25, 0.25), CY + 10, "> " + string_n(boot_text[clamp(floor(boot_text_n), 0, 8)], mean(1, sqrt(frac(clamp(boot_text_n, 0, 8.999))))) + "_", 0.5, 0.5, 0);   // [711]
            if (glow_fade < 0.5) {
                boot_text_n += mean(0.04, random_range(0.01, 0.06) * random_range(0.01, 1));   // [713] 0.04 at 0x1420cdbb8; 0.01/0.06/1 at 0x141985af0/0x141999310/0x141981e30
            }
            gpu_set_blendmode(0);                                               // [714]
        }
        draw_set_alpha(1);                                                      // [716]
        gpu_set_blendmode(0);                                                   // [717]
        if (_a) {
            draw_rectangle_view(0, sqr(1 - _aa));                              // [718]
            draw_rectangle_view(0, sqr(1 - _aa));                              // [718] second call on the same line (asm 0x1415f2f48)
        }
        if (_aa - 0.01 < 0) {                                                   // FUN_140003ba0(_aa, 0.01 @0x141985af0) then < 0
            draw_rectangle_view(0, 1);                                          // [719]
        }
    }
} else {
    if (i_go == 0) {                                                     // [744] 0x1415e2027 (JZ -> [745])
        // warning text ("Gentle Disclaimer...", i_txt) and "press any key to begin this reality" (i_akc), both from Create_0
        draw_clear_alpha(0, 1);                                          // [745] .bss 0, 0x1420cd6e8 = 1
        if (slow_intro == 0) {                                           // [745] JNZ -> [747]: with a save the warning is skipped
            i_go_t = 1;                                                  // [746]
        }
        if (i_go_t == 0) {                                               // [747] 0x1415e2cc3 (JZ -> [748])
            draw_set_alpha(1);                                           // [748] float 0x141981f80 = 1.0
            draw_set_colour($c0c0c0);                                    // [749] 0xc0c0c0
            draw_set_halign(1);                                          // [750] fa_center
            draw_set_valign(1);                                          // [751] fa_middle
            draw_text_transformed(CMX, CMY, i_txt, 0.5, 0.5, 0);         // [752] 0x1420cd708 = 0.5
            i_timer -= 1;                                                // [754] -1.0 at 0x141982ea0
            if (i_timer < 0) {                                           // [754] mode 1, JNS -> [770]
                draw_set_alpha(sqr(1 - i_akc_an) / 2);                   // [756] 2.0 at 0x141982c40
                i_akc_an *= 0.95;                                        // [757] 0x3fee666666666666
                draw_text_transformed(CMX, mean(_cych, _cych, CMY) + (8 * i_akc_an), i_akc, 0.5, 0.5, 0);   // [758]
                if (keyboard_check(vk_anykey)) {                         // [758] FUN_1417099d0(1)
                    // [760] the asm takes the set-reference of i_akc_an (0x1415e9e14) and stores nothing in it; only
                    // i_go_t = 1 is written (0x1415e9e52).
                    i_go_t = 1;                                          // [760]
                }
            }
        } else {
            i_go_timer -= 1;                                             // [764] -1.0 at 0x141982ea0
            if (i_go_timer < 0) {                                        // [764] mode 1, JNS -> [770]
                i_go = 1;                                                // [766]
                play_sound(sndDodeca, 10, 0, 1, 1, 1);                   // [767] 689 at 0x1420cdbc8
            }
        }
        draw_set_alpha(1);                                               // [770] float 0x141981f80 = 1.0
    } else {
        // 3D dodecahedron entry, drawn at 320x180 into three surfaces and scaled up with i_shd_bloom / i_shd_bloom_big.
        surface_depth_disable(0);                                        // [773] .bss 0
        gpu_set_zwriteenable(1);                                         // [774] 0x1420cd6e8 = 1
        if (!surface_exists(i_surf)) {                                   // [774]
            i_surf = surface_create(320, 180);                           // [776] 0x1420cdbd8 = 320, 0x1420cdbe8 = 180
        }
        if (!surface_exists(i_surf_final)) {                             // [776]
            i_surf_final = surface_create(320, 180);                     // [777]
        }
        if (!surface_exists(i_surf_FINAL)) {                             // [777]
            i_surf_FINAL = surface_create(320, 180);                     // [778]
        }
        i_ANIM = mean(i_ANIM, i_ANIM, clamp(i_an1 + i_close_an, 0, 1)); // [780]
        i_an1 *= 0.97531;                                                // [782] 0x3fef35bd512ec6bd
        i_close_an = mean(i_close_an, i_close);                          // [783]
        if (i_an1 <= 0) {                                                // [783] mode 1, JG -> [792]
            i_close += 0.0001 + (i_close * 0.02);                        // [785] 0x3f1a36e2eb1c432d, 0.02 at 0x141986c38
            if (i_close > 4) {                                           // [785] mode 1, JLE -> [792]
                endes = 1;                                               // [787]
                _snd = play_sound(sndMM_startup, 10, 0, 1, 1, 3000);     // [788] 547, 3000 at 0x1420cdc08
            }
        }
        var _anim = i_ANIM;                                              // [792] local [RBP+0x170]
        draw_set_colour($ffffff);                                        // [793]
        draw_set_alpha(1);                                               // [794]
        surface_set_target(i_surf);                                      // [795]
        draw_clear_alpha(0, 0);                                          // [797]
        matrix_set(0, matrix_build_lookat(200, 0, 0, 0, 0, 0, 0, 0, 1)); // [799] 0 = matrix_view; 200 at 0x1420cdc18
        matrix_set(1, matrix_build_projection_ortho(21.3333333333333, 12, 0.01, 20000));   // [800] 1 = matrix_projection
        gpu_set_ztestenable(1);                                          // [801]
        gpu_set_texrepeat(0);                                            // [802]
        var _inv = 1 - _anim;                                            // [804] local [RBP+0x220]
        matrix_set(2, matrix_build(-32 * _anim, 0, 0, 180, -20.9052 + (720 * _anim), 1440 * _anim, _inv, _inv, _inv));   // [805] 2 = matrix_world
        vertex_submit(i_vbuff_dodecahedron, 2, -1);                      // [807] 2 = pr_linelist
        matrix_set(2, matrix_build_identity());                          // [808]
        vertex_submit(i_vbuff_plane, 4, -1);                             // [809] 4 = pr_trianglelist
        surface_reset_target();                                          // [811]
        matrix_set(0, i_mat_reset_view);                                 // [813]
        matrix_set(1, i_mat_reset_proj);                                 // [814]
        matrix_set(2, i_mat_reset_world);                                // [815]
        gpu_set_ztestenable(0);                                          // [816]

        surface_set_target(i_surf_final);                                // [818]
        draw_set_colour(0);                                              // [819]
        draw_set_alpha(0.15);                                            // [820] float 0x141987d5c
        draw_rectangle(-1, -1, 321, 181, false);                         // [821] floats 0x141983ddc, 0x1419991ac, 0x1419991b0
        draw_set_colour($ffffff);                                        // [822]
        draw_set_alpha(1);                                               // [823]
        gpu_set_blendmode(1);                                            // [825] bm_add
        var _r = 24, _s = sqrt(_inv * 2);                                // [828] locals [RBP+0x430], [RBP+0x1d8]
        var _d = 48;                                                     // [829] local [RBP+0x440]
        draw_set_alpha(power(_inv, 7.7777777) * _inv * 0.5);             // [831] 0x1420cd748, 0.5 at 0x141981ea8
        // [833]-[839]: seven glitch rings, each drawn only when random(77) - _s <= 0.00001 (the YYC subtracts and compares
        // with 0x1420f6b08, mode 1), repeat(sqr(irandom(7))) times, in a random hue (random(255) at 0x141981c00, 255, 32).
        // The first is at the centre; the other six orbit at _d with the angle k * _inv, k = 90, 150, 210, 270, 330, 390
        // (RDI/R14 per block), offsets 160/90 added as floats (0x141999308, 0x141996d60).
        if (random(77) - _s <= 0.00001) {
            repeat (sqr(irandom(7))) {
                draw_set_colour(make_color_hsv(random(255), 255, 32));   // [833]
                draw_circle(160, 90, _r + random_range(-1, 1), true);    // [833] 160 at 0x1420cdb88, 90 at 0x1420cdc48
            }
        }
        if (random(77) - _s <= 0.00001) {
            repeat (sqr(irandom(7))) {
                draw_set_colour(make_color_hsv(random(255), 255, 32));   // [834]
                draw_circle(160 + lengthdir_x(_d, 90 * _inv), 90 + lengthdir_y(_d, 90 * _inv), _r + random_range(-1, 1), true);
            }
        }
        if (random(77) - _s <= 0.00001) {
            repeat (sqr(irandom(7))) {
                draw_set_colour(make_color_hsv(random(255), 255, 32));   // [835]
                draw_circle(160 + lengthdir_x(_d, 150 * _inv), 90 + lengthdir_y(_d, 150 * _inv), _r + random_range(-1, 1), true);
            }
        }
        if (random(77) - _s <= 0.00001) {
            repeat (sqr(irandom(7))) {
                draw_set_colour(make_color_hsv(random(255), 255, 32));   // [836]
                draw_circle(160 + lengthdir_x(_d, 210 * _inv), 90 + lengthdir_y(_d, 210 * _inv), _r + random_range(-1, 1), true);
            }
        }
        if (random(77) - _s <= 0.00001) {
            repeat (sqr(irandom(7))) {
                draw_set_colour(make_color_hsv(random(255), 255, 32));   // [837]
                draw_circle(160 + lengthdir_x(_d, 270 * _inv), 90 + lengthdir_y(_d, 270 * _inv), _r + random_range(-1, 1), true);
            }
        }
        if (random(77) - _s <= 0.00001) {
            repeat (sqr(irandom(7))) {
                draw_set_colour(make_color_hsv(random(255), 255, 32));   // [838]
                draw_circle(160 + lengthdir_x(_d, 330 * _inv), 90 + lengthdir_y(_d, 330 * _inv), _r + random_range(-1, 1), true);
            }
        }
        if (random(77) - _s <= 0.00001) {
            repeat (sqr(irandom(7))) {
                draw_set_colour(make_color_hsv(random(255), 255, 32));   // [839]
                draw_circle(160 + lengthdir_x(_d, 390 * _inv), 90 + lengthdir_y(_d, 390 * _inv), _r + random_range(-1, 1), true);
            }
        }
        draw_circle_colour(160, 90, sqr(1 - _anim) * 183.6, merge_colour($040020, 0, mean(1, sqrt(_anim), sqrt(_anim))), 0, 0);   // [843] 262176 at 0x1420cdc58
        shader_set(i_shd_bloom);                                         // [845] FUN_1416e2370(0x13): shader 19 (asset-order.txt)
        draw_surface_ext(i_surf, 0, 0, 1, 1, 0, $ffffff, 1);             // [846] 16777215 at 0x1420cd888
        shader_reset();                                                  // [847] FUN_1416e2320
        surface_reset_target();                                          // [848]
        i_sh_time += 0.01;                                               // [850] 0x141985af0
        gpu_set_blendmode(0);                                            // [852] bm_normal

        surface_set_target(i_surf_FINAL);                                // [854]
        draw_set_colour(0);                                              // [855]
        draw_set_alpha(0.15);                                            // [856]
        draw_rectangle(-1, -1, 321, 181, false);                         // [857]
        draw_set_colour($ffffff);                                        // [858]
        draw_set_alpha(1);                                               // [859]
        gpu_set_blendmode(1);                                            // [861] bm_add
        shader_set(i_shd_bloom_big);                                     // [862] FUN_1416e2370(0x14): shader 20
        shader_set_uniform_f(i_surf_time, i_sh_time * 0.333);            // [863] FUN_1416e2400(2, ...); 0.333 at 0x141986ec0
        draw_surface_ext(i_surf_final, 0, 0, 1, 1, 0, $101010, 0.5);     // [864] 1052688 at 0x1420cdc68
        shader_reset();                                                  // [865]
        surface_reset_target();                                          // [867]
        draw_surface_ext(i_surf_FINAL, CMX - 160, CMY - 90, 1, 1, 0, $ffffff, 1);   // [869] FUN_140017bd0(d, s, 160 / 90) = s - n
    }
}

gpu_set_blendmode(0);                                                    // [877] bm_normal
if (close == 1) {                                                        // [877] 0x1415e9f4a (JNZ -> [916])
    if (close_an == 0) {                                                 // [879]
        play_sound(sndNoise_In, 10, 0, 1, 0.5, 1);                       // [880] 465 at 0x1420cdc78
    }
    if (close_made == 0) {                                               // [880]
        draw_rectangle_view(16777215, close_an);                         // [881] white veil for a new game
    }
    if (close_an >= 1) {                                                 // [881] mode 1, JS -> [912]
        oControl.game_start = !bool(close_made);                         // [883] XOR BL,1 on bool(close_made)
        oControl.FADE_COLOUR = (close_made == 0) ? 16777215 : 0;         // [884] 0x141984fa0
        gpu_set_ztestenable(0);                                          // [886]
        gpu_set_texrepeat(0);                                            // [887]
        surface_depth_disable(1);                                        // [888]
        gpu_set_zwriteenable(0);                                         // [889]
        gpu_set_blendmode(0);                                            // [890]
        oControl.START_GAME = 1;                                         // [892]
        oControl.game_dialogue = 1;                                      // [893]
        if (close_chapter >= 0) {                                        // [893] mode 1, JS -> [900]
            oControl.game_loadchapter = close_chapter;                   // [896]
        }
        // P86, NOT the YYC (user, 30/12: "vamos ser o menos destrutivo possível"). The original deletes the profile folder on
        // every exit of the menu, with no guard (no jump lands between [900] and [901] except the exists check):
        //     var _p = "PROFILES/HEPTAVERSE_" + string(global.PROFILE);   // [900] string 0x1420cd6c0
        //     if (directory_exists(_p)) directory_destroy(_p);             // [900]-[901]
        // Removed: no file operation at all. Saves are Save V1 (scripts/save_v1), which the menu does not touch.
        room_goto(rmMAIN);                                               // [910] room_goto(4): rooms-metadata Index 4 = rmMAIN
    }
    close_an = min(close_an + 0.005, 1);                                 // [912] 0x14198a108; FUN_1416cda40 = min
    if (close_made == 1) {                                               // [912]
        close_an = min(close_an + 0.05, 1);                              // [913] 0x141983d88
    }
}
draw_sprite_stretched_ext(sScreen_Glow, 0, CX - 1, CY - 1, CW + 2, CH + 2, 0, 0.128571429857143);   // [916] sprite 459, 0x1420cdc88
