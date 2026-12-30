// Reconstructed from gml_Object_oMainMenu_Create_0 @ 0x1415cb5a0 (NativeAnalysis/decompiled/mainmenu_annotated).
// No original GML exists (no oMainMenu/ in the repo root). Statement numbers are the YYC line counter (uStack_c8) in brackets.
// Constants read from NYKRA.exe with read_consts.py / read_strings.py (30/12): 0x1420cd5e0 = 1.0, 0x1420cd5f0 = 733.0,
// 0x1420cd600 = 1000.0, 0x1420cd610 = 200.0, 0x1420cd620 = -1.0, 0x1420cd630 = 2.0, 0x1420cd640 = 20.0, 0x1420cd650 = -200.0,
// 0x1420cd660 = 0.05, 0x1420cd670 = -0.05, 0x1420cd680 = 4456703.0, 0x1420cd690 = 128.0; section "GENERAL" = 0x1420cd3e0, keys at
// 0x1420cd3e8..0x1420cd5d5. The .bss 0x142182d48 (90 refs, all `lea` into the RValue copy FUN_140002730, no writes;
// find_rip_refs 30/12) is real 0, the .bss class of plan section 7.
// get_text = gml_Script_get_text @ 0x14019f9f0 (FUN_14019f9f0), called as get_text(section, key).
debug_list = ds_list_create();                                          // [14]
intro_tick_an = random(100) + random(100) + 100;                        // [16]
surf = surface_create(1, 1);                                            // [18] 1.0, 1.0 (0x1420cd5e0)
surf2 = surface_create(1, 1);                                           // [19]
surf_mm = -1;                                                           // [20]
i_surf = -1;                                                            // [21]
i_surf_final = -1;                                                      // [22]
i_surf_FINAL = -1;                                                      // [23]
if (oControl.main_menu == 0) {                                          // [23] FUN_1416d0010(0x4f = oControl, var main_menu), compared with 0
    instance_destroy();                                                 // [25] FUN_1416f8210(self, other, 0, 0) = instance_destroy (YYC_HELPERS.md); the event goes on
}
snd_nea_boot = -1;                                                      // [26]
nea_snd = 0;                                                            // [27]
nea1 = 0;                                                               // [29]
neago1 = 0;                                                             // [30]
annea1 = 1;                                                             // [31]
annea1spd = 0;                                                          // [32]
annea2 = 0;                                                             // [33]
annea3 = 1;                                                             // [34]
annea4 = 1;                                                             // [35]
annea5 = 0;                                                             // [36]
antextsh = 1;                                                           // [37]
endes = 0;                                                              // [38]
endes1 = 1;                                                             // [39]
endes2 = 1;                                                             // [40]
neastart1 = 0;                                                          // [41]
neastart2 = 1;                                                          // [42]
nea_talkan = 0;                                                         // [43]
nea_talkan2 = 0;                                                        // [44]
close = 0;                                                              // [46]
close_an = 0;                                                           // [47]
close_chapter = -1;                                                     // [48]
close_chapter_sure = 0;                                                 // [49]
play_glitch = 0;                                                        // [51]

// [53-71] FUN_14019f9f0 = get_text, then string_hash_to_newline (DAT_1420db3e0)
nea_txt[0] = string_hash_to_newline(get_text("GENERAL", "neatxt_0"));   // [53]
nea_txt[1] = string_hash_to_newline(get_text("GENERAL", "neatxt_1"));   // [54]
nea_txt[2] = string_hash_to_newline(get_text("GENERAL", "neatxt_2"));   // [55]
nea_txt[3] = string_hash_to_newline(get_text("GENERAL", "neatxt_3"));   // [56]
nea_txt[4] = string_hash_to_newline(get_text("GENERAL", "neatxt_4"));   // [57]
nea_txt[5] = string_hash_to_newline(get_text("GENERAL", "neatxt_5"));   // [58]
nea_txt[6] = string_hash_to_newline(get_text("GENERAL", "neatxt_6"));   // [59]
nea_txt[7] = string_hash_to_newline(get_text("GENERAL", "neatxt_7"));   // [60]
nea_txt[8] = string_hash_to_newline(get_text("GENERAL", "neatxt_8"));   // [61]
nea_txt[9] = string_hash_to_newline(get_text("GENERAL", "neatxt_9"));   // [62]
nea_txt[10] = string_hash_to_newline(get_text("GENERAL", "neatxt_10")); // [63]
nea_txt[11] = string_hash_to_newline(get_text("GENERAL", "neatxt_11")); // [64]
nea_txt[12] = string_hash_to_newline(get_text("GENERAL", "neatxt_12")); // [65]
nea_txt[13] = string_hash_to_newline(get_text("GENERAL", "neatxt_13")); // [66]
nea_txt[14] = string_hash_to_newline(get_text("GENERAL", "neatxt_14")); // [67]
nea_txt[15] = string_hash_to_newline(get_text("GENERAL", "neatxt_15")); // [68]
nea_txt[16] = string_hash_to_newline(get_text("GENERAL", "neatxt_16")); // [69]
nea_txt[17] = string_hash_to_newline(get_text("GENERAL", "neatxt_17")); // [70]
nea_txt[18] = string_hash_to_newline(get_text("GENERAL", "neatxt_18")); // [71]
nea_t = 0;                                                              // [72]
nea_tan = 0;                                                            // [73]
nea_tan2 = 0;                                                           // [74]
nea_rotate = 0;                                                         // [76]
nea_rotn = 0;                                                           // [77]
nea_rotnn = 0;                                                          // [78]

// [84] sprite_add(fname, imgnum, removeback, smooth, xorig, yorig): "LOGO_NEW.png" (0x1420cd49c, an Included File), 1 (0x1420cd5e0),
// 0, 0 (.bss 0x142182d48), 733 (0x1420cd5f0), 1000 (0x1420cd600). Alarm_0 deletes it.
logo = sprite_add("LOGO_NEW.png", 1, 0, 0, 733, 1000);
mm_close = 0;                                                           // [88]
mm_fade = 1;                                                            // [89]
anim = 1;                                                               // [91]
anim1 = 32;                                                             // [92]
sweep = 0;                                                              // [93]
_a = 0;                                                                 // [94]
_aa = 1;                                                                // [95]
finish = 0;                                                             // [97]
glow_fade = 1;                                                          // [98]
_snd = -1;                                                              // [99]

// [102-150] letter[row][column]: the 5 x 9 grid of the logo letters (-1 = empty cell)
letter[0][0] = 8;                                                       // [102]
letter[0][1] = -1;                                                      // [103]
letter[0][2] = 8;                                                       // [104]
letter[0][3] = -1;                                                      // [105]
letter[0][4] = -1;                                                      // [106]
letter[0][5] = -1;                                                      // [107]
letter[0][6] = 0;                                                       // [108]
letter[0][7] = -1;                                                      // [109]
letter[0][8] = -1;                                                      // [110]
letter[1][0] = 4;                                                       // [112]
letter[1][1] = -1;                                                      // [113]
letter[1][2] = 4;                                                       // [114]
letter[1][3] = -1;                                                      // [115]
letter[1][4] = -1;                                                      // [116]
letter[1][5] = -1;                                                      // [117]
letter[1][6] = -1;                                                      // [118]
letter[1][7] = 4;                                                       // [119]
letter[1][8] = -1;                                                      // [120]
letter[2][0] = -1;                                                      // [122]
letter[2][1] = -1;                                                      // [123]
letter[2][2] = 6;                                                       // [124]
letter[2][3] = -1;                                                      // [125]
letter[2][4] = -1;                                                      // [126]
letter[2][5] = -1;                                                      // [127]
letter[2][6] = 0;                                                       // [128]
letter[2][7] = -1;                                                      // [129]
letter[2][8] = 4;                                                       // [130]
letter[3][0] = 2;                                                       // [132]
letter[3][1] = -1;                                                      // [133]
letter[3][2] = 4;                                                       // [134]
letter[3][3] = 4;                                                       // [135]
letter[3][4] = -1;                                                      // [136]
letter[3][5] = -1;                                                      // [137]
letter[3][6] = 3;                                                       // [138]
letter[3][7] = -1;                                                      // [139]
letter[3][8] = 4;                                                       // [140]
letter[4][0] = -1;                                                      // [142]
letter[4][1] = -1;                                                      // [143]
letter[4][2] = -1;                                                      // [144]
letter[4][3] = -1;                                                      // [145]
letter[4][4] = -1;                                                      // [146]
letter[4][5] = -1;                                                      // [147]
letter[4][6] = 1;                                                       // [148]
letter[4][7] = -1;                                                      // [149]
letter[4][8] = 1;                                                       // [150]
symbols = 2;                                                            // [196]
symbol_go = 1;                                                          // [197]
symbol_title_an = 0;                                                    // [198]
symbol_title_an2 = 0;                                                   // [199]
symbol_title_go = 0;                                                    // [200]
symbol_fade = 23;                                                       // [201]
symbol[0][0] = 0;                                                       // [203]
symbol[0][1] = 3;                                                       // [204]
symbol[0][2] = 0;                                                       // [205]
symbol[0][3] = 0;                                                       // [206]
symbol[0][4] = 0;                                                       // [207]
symbol[0][5] = 8;                                                       // [208]
symbol[0][6] = 0;                                                       // [209]
symbol[0][7] = 1;                                                       // [210]
symbol[0][8] = 0;                                                       // [211]
symbol[0][9] = 3;                                                       // [212]
symbol[0][10] = 0;                                                      // [213]
symbol[1][0] = 0;                                                       // [215]
symbol[1][1] = 3;                                                       // [216]
symbol[1][2] = 8;                                                       // [217]
symbol[1][3] = 0;                                                       // [218]
symbol[1][4] = 0;                                                       // [219]
symbol[1][5] = 0;                                                       // [220]
symbol[1][6] = 0;                                                       // [221]
symbol[1][7] = 0;                                                       // [222]
symbol[1][8] = 0;                                                       // [223]
symbol[1][9] = 0;                                                       // [224]
symbol[1][10] = 2;                                                      // [225]
snd_beat = 0;                                                           // [226]

boot_text[0] = " ";                                                     // [230] 0x1420cd4a9
boot_text[1] = " ";                                                     // [231]
// [232-238] get_text(...) + "  " (two spaces at 0x1420cd4b2, FUN_1416ac010)
boot_text[2] = get_text("GENERAL", "boot_1") + "  ";                    // [232]
boot_text[3] = get_text("GENERAL", "boot_2") + "  ";                    // [233]
boot_text[4] = get_text("GENERAL", "boot_3") + "  ";                    // [234]
boot_text[5] = get_text("GENERAL", "boot_4") + "  ";                    // [235]
boot_text[6] = get_text("GENERAL", "boot_5") + "  ";                    // [236]
boot_text[7] = get_text("GENERAL", "boot_6") + "  ";                    // [237]
boot_text[8] = get_text("GENERAL", "boot_7") + "  ";                    // [238]
boot_text_n = 0;                                                        // [240]
boot_glitch = 0;                                                        // [241]
boothept_1 = get_text("GENERAL", "boothept_1");                         // [243]
introtext1 = get_text("GENERAL", "introtext_1");                        // [245]
introtext2 = get_text("GENERAL", "introtext_2");                        // [246]
hept_sel_snd = -1;                                                      // [248]
hept_sel = 0;                                                           // [249]
hept_tsel = 0;                                                          // [250]
hept_tsel_an = 0;                                                       // [251]
hept_fade = 1;                                                          // [252]
hept_loading = 0;                                                       // [253]
hept_load = 1;                                                          // [254]
hept_load_fade = 1;                                                     // [255]
hept_loading_an = 0;                                                    // [256]
hept_made = 0;                                                          // [257]
hept_sel_fade = 1;                                                      // [258]
hept_shake = 0;                                                         // [259]
hept_txt1 = get_text("GENERAL", "heptsel_1");                           // [261]
hept_txt2 = get_text("GENERAL", "heptsel_2");                           // [262]
hept_txt3 = get_text("GENERAL", "heptsel_3");                           // [264]
hept_txt4 = get_text("GENERAL", "heptsel_4");                           // [265]
// [267] string_wordbreak = gml_Script_string_wordbreak @ 0x140133cf0 (FUN_140133cf0): len 200 (0x1420cd610), brk -1
// (0x1420cd620, a real, so the script uses "\n"), split 0 (.bss 0x142182d48)
i_txt = string_wordbreak(get_text("GENERAL", "introwarning"), 200, -1, 0);
i_akc = get_text("GENERAL", "anykeycontinue");                          // [268]
i_akc_an = 1;                                                           // [269]
i_timer = 77;                                                           // [270]
i_go_t = 0;                                                             // [271]
i_go_timer = 60;                                                        // [272]
i_go = 0;                                                               // [274]
i_close = 0;                                                            // [275]
i_close_an = 0;                                                         // [276]
close_made = 0;                                                         // [277]
i_mat_reset_view = matrix_get(matrix_view);                             // [279] 0 (.bss 0x142182d48)
i_mat_reset_proj = matrix_get(matrix_projection);                       // [280] 1 (0x1420cd5e0)
i_mat_reset_world = matrix_get(matrix_world);                           // [281] 2 (0x1420cd630)
i_mat_view = -1;                                                        // [283]
i_mat_proj = -1;                                                        // [284]
i_an1 = 1;                                                              // [286]
i_an1_an = 1;                                                           // [287]
i_an1_an2 = 1;                                                          // [288]
i_ANIM = 0;                                                             // [289]
// [291] shader 20 (0x1420cd640) is i_shd_bloom_big in the shaders section of asset-order.txt; "uTime" at 0x1420cd546
i_surf_time = shader_get_uniform(i_shd_bloom_big, "uTime");
i_sh_time = random(100);                                                // [292]
hept_profile[7] = 0;                                                    // [294]
max_profiles = 0;                                                       // [295]
slow_intro = 0;                                                         // [296]
slow_intro_an = 1;                                                      // [297]
slow_intro_an_t = 0;                                                    // [298]
slow_intro_an_s = 1;                                                    // [299]

// [300-303] The original counts the old profiles, read only:
//     for (var _i = 0; _i < 7; _i++) {
//         if (file_exists(working_directory + "PROFILES/HEPTAVERSE_" + string(_i + 1) + "/CHARACTER")) {   // 0x1420cd550, 0x1420cd565
//             hept_profile[_i] = 1;                                    // [302]
//             max_profiles += 1;                                       // [303]
//         }
//     }
// P87, NOT in the YYC (plan 4.1b, decided with the user on 30/12: nothing touches PROFILES/, the menu never destroys a save).
// 3.4d1 (30/12, SAVE_MIGRATION_DESIGN.md section 9): profile n is the folder SAVE_V1/hept<n> (scripts/save_v1). Until the
// Heptaverse screen is ported (4.1c, P88) only profile 1 is used, and it counts when it has a state to resume ("game"); a
// new-game marker (F8) or no file leaves the new-game path. save_v1_migrate copies the 3.4c slot0.json into hept1 once.
save_v1_migrate();
for (var _i = 0; _i < 7; _i++) {
    if ((_i == 0) && (save_v1_profile_state(_i + 1) == "game")) {
        hept_profile[_i] = 1;                                           // [302]
        max_profiles += 1;                                              // [303]
    }
}
// end P87
if (max_profiles <= 0) {                                                // [307]
    slow_intro = 1;
    slow_intro_an = 0;                                                  // [308]
    slow_intro_an_s = 0;                                                // [309]
}

// [312-315] vertex format: 3D position + colour
vertex_format_begin();                                                  // [312]
vertex_format_add_position_3d();                                        // [313]
vertex_format_add_color();                                              // [314]
i_format = vertex_format_end();                                         // [315]

// Each buffer below: FUN_1416dc9a0(buffer, format) right after vertex_create_buffer is read as vertex_begin, and
// func_0x1416dcb00(buffer) right before vertex_freeze as vertex_end (P89). vertex_point_add (gml_Script_vertex_point_add
// @ 0x14019f490) and vertex_dodeca (gml_Script_vertex_dodeca @ 0x14018b200) are game scripts called with (buffer, a, b, c,
// colour) in this argument order. The locals keep their YYC stack slots, _x and _col (uStack_230, uStack_200), _col2
// (uStack_1c0), _col3 (uStack_220); their source names are lost.
i_vbuff_plane = vertex_create_buffer();                                 // [317]
vertex_begin(i_vbuff_plane, i_format);                                  // [318]
var _x = -1.16725, _col = 0;                                            // [320] 0xbff2ad0e56041893, 0
vertex_point_add(i_vbuff_plane, _x, -200, 200, _col);                   // [321]
vertex_point_add(i_vbuff_plane, _x, 200, 200, _col);                    // [322]
vertex_point_add(i_vbuff_plane, _x, 200, -200, _col);                   // [323]
vertex_point_add(i_vbuff_plane, _x, -200, 200, _col);                   // [325]
vertex_point_add(i_vbuff_plane, _x, 200, -200, _col);                   // [326]
vertex_point_add(i_vbuff_plane, _x, -200, -200, _col);                  // [327]
vertex_end(i_vbuff_plane);                                              // [329]
vertex_freeze(i_vbuff_plane);                                           // [330]

i_vbuff_dodecahedron = vertex_create_buffer();                          // [334]
vertex_begin(i_vbuff_dodecahedron, i_format);                           // [335]
_col = 1507583;                                                         // [336] 0x413700ff00000000 = $1700ff
vertex_dodeca(i_vbuff_dodecahedron, 0, 0, 0, _col);                     // [337]
vertex_dodeca(i_vbuff_dodecahedron, 0.05, 0, 0, _col);                  // [338]
vertex_dodeca(i_vbuff_dodecahedron, -0.05, 0, 0, _col);                 // [339]
vertex_dodeca(i_vbuff_dodecahedron, 0, 0.05, 0, _col);                  // [340]
vertex_dodeca(i_vbuff_dodecahedron, 0, -0.05, 0, _col);                 // [341]
vertex_dodeca(i_vbuff_dodecahedron, 0, 0, 0.05, _col);                  // [342]
vertex_dodeca(i_vbuff_dodecahedron, 0, 0, -0.05, _col);                 // [343]
vertex_end(i_vbuff_dodecahedron);                                       // [345]
vertex_freeze(i_vbuff_dodecahedron);                                    // [346]

_hepta_an = 1;                                                          // [351]
_Z = 0;                                                                 // [352]
_hepta_opt_sel = 0;                                                     // [353]
_hepta_opt_sel_an = 0;                                                  // [354]
_hepta_opt_chsel = 0;                                                   // [355]
_hepta_opt_chsel_an = 0;                                                // [356]
_hepta_chload = get_text("GENERAL", "chapter_load");                    // [358]
_hepta_chloady = get_text("GENERAL", "chapter_loady");                  // [359]
_hepta_chloadn = get_text("GENERAL", "chapter_loadn");                  // [360]
_hepta_opt_chtxt[0] = get_text("GENERAL", "chapter_1");                 // [362]
_hepta_opt_chtxt[1] = get_text("GENERAL", "chapter_2");                 // [363]
_hepta_opt_chtxt[2] = get_text("GENERAL", "chapter_3");                 // [364]
_hepta_opt_chtxt[3] = get_text("GENERAL", "chapter_4");                 // [365]
_hepta_opt_chtxt[4] = get_text("GENERAL", "chapter_5");                 // [366]
_hepta_opt_chtxt[5] = get_text("GENERAL", "chapter_6");                 // [367]
_hepta_opt_chtxt[6] = get_text("GENERAL", "chapter_7");                 // [368]

vbuff_hepta_line = vertex_create_buffer();                              // [370]
vertex_begin(vbuff_hepta_line, i_format);                               // [371]
vertex_point_add(vbuff_hepta_line, 0, 0, 0, 4456703);                   // [372] 0x1420cd680 = 4456703 ($4400ff)
vertex_point_add(vbuff_hepta_line, 128, 0, 0, 0);                       // [373] 0x1420cd690 = 128
vertex_end(vbuff_hepta_line);                                           // [374]
vertex_freeze(vbuff_hepta_line);                                        // [375]

vbuff_hepta_dodeca = vertex_create_buffer();                            // [377]
vertex_begin(vbuff_hepta_dodeca, i_format);                             // [378]
vertex_dodeca(vbuff_hepta_dodeca, 0, 0, 0, 4456703);                    // [380]
vertex_end(vbuff_hepta_dodeca);                                         // [382]
vertex_freeze(vbuff_hepta_dodeca);                                      // [383]

vbuff_hepta_empty = vertex_create_buffer();                             // [385]
vertex_begin(vbuff_hepta_empty, i_format);                              // [386]
var _col2 = 4456703;                                                    // [387] 0x4151003fc0000000
vertex_point_add(vbuff_hepta_empty, 1, 0, 0, _col2);                    // [388]
vertex_point_add(vbuff_hepta_empty, -1, 0, 0, _col2);                   // [389]
vertex_point_add(vbuff_hepta_empty, 0, 1, 0, _col2);                    // [390]
vertex_point_add(vbuff_hepta_empty, 0, -1, 0, _col2);                   // [391]
vertex_point_add(vbuff_hepta_empty, 0, 0, 1, _col2);                    // [392]
vertex_point_add(vbuff_hepta_empty, 0, 0, -1, _col2);                   // [393]
vertex_end(vbuff_hepta_empty);                                          // [395]
vertex_freeze(vbuff_hepta_empty);                                       // [396]

vbuff_hepta_grid = vertex_create_buffer();                              // [398]
vertex_begin(vbuff_hepta_grid, i_format);                               // [399]
_col2 = 4456703;                                                        // [400]
for (var _i = -20; _i < 20; _i++) {                                     // [401] -20.0 and 20.0 literals
    for (var _j = -20; _j < 20; _j++) {                                 // [402]
        for (var _k = -20; _k < 20; _k++) {                             // [403]
            if (_i <= -3 || _i >= 3 || _j <= -3 || _j >= 3 || _k <= -3 || _k >= 3) {   // [403] -3.0, 3.0
                // [405] 5.56 = 0x40163d70a3d70a3d; random_range(-2, 2) = FUN_1416cdc60 (both bounds are literals here)
                vertex_point_add(vbuff_hepta_grid, (_i * 5.56) + random_range(-2, 2), (_j * 5.56) + random_range(-2, 2), (_k * 5.56) + random_range(-2, 2), _col2);
            }
        }
    }
}
vertex_end(vbuff_hepta_grid);                                           // [412]
vertex_freeze(vbuff_hepta_grid);                                        // [413]

vbuff_hepta_octa = vertex_create_buffer();                              // [415]
vertex_begin(vbuff_hepta_octa, i_format);                               // [416]
_col2 = 4456703;                                                        // [417] uStack_1c0
var _col3 = 4456703;                                                    // [417] uStack_220
vertex_point_add(vbuff_hepta_octa, -1, 0, 0, _col3);                    // [418]
vertex_point_add(vbuff_hepta_octa, 0, 0, -1, _col3);                    // [419]
vertex_point_add(vbuff_hepta_octa, 0, 0, 1, _col3);                     // [421]
vertex_point_add(vbuff_hepta_octa, 0, 1, 0, _col3);                     // [422]
vertex_point_add(vbuff_hepta_octa, 0, -1, 0, _col3);                    // [424]
vertex_point_add(vbuff_hepta_octa, 1, 0, 0, _col3);                     // [425]
vertex_point_add(vbuff_hepta_octa, -1, 0, 0, _col2);                    // [429]
vertex_point_add(vbuff_hepta_octa, 0, -1, 0, _col2);                    // [430]
vertex_point_add(vbuff_hepta_octa, 0, 0, 1, _col2);                     // [432]
vertex_point_add(vbuff_hepta_octa, 0, -1, 0, _col2);                    // [433]
vertex_point_add(vbuff_hepta_octa, 0, 0, -1, _col2);                    // [435]
vertex_point_add(vbuff_hepta_octa, 0, -1, 0, _col2);                    // [436]
vertex_point_add(vbuff_hepta_octa, -1, 0, 0, _col2);                    // [438]
vertex_point_add(vbuff_hepta_octa, 0, 0, 1, _col2);                     // [439]
vertex_point_add(vbuff_hepta_octa, -1, 0, 0, _col2);                    // [441]
vertex_point_add(vbuff_hepta_octa, 0, 1, 0, _col2);                     // [442]
vertex_point_add(vbuff_hepta_octa, 0, 0, 1, _col2);                     // [444]
vertex_point_add(vbuff_hepta_octa, 1, 0, 0, _col2);                     // [445]
vertex_point_add(vbuff_hepta_octa, 0, 0, -1, _col2);                    // [447]
vertex_point_add(vbuff_hepta_octa, 1, 0, 0, _col2);                     // [448]
vertex_point_add(vbuff_hepta_octa, 0, 0, -1, _col2);                    // [450]
vertex_point_add(vbuff_hepta_octa, 0, 1, 0, _col2);                     // [451]
vertex_point_add(vbuff_hepta_octa, 0, 1, 0, _col2);                     // [453]
vertex_point_add(vbuff_hepta_octa, 1, 0, 0, _col2);                     // [454]
vertex_end(vbuff_hepta_octa);                                           // [456]
vertex_freeze(vbuff_hepta_octa);                                        // [457]

// [526-551] the logo letters appear in a random order: every lit cell of letter[][] goes into a shuffled list.
randomise();                                                            // [526]
__t = ds_list_create();                                                 // [527]
// compat (P65 class): the YYC does `p = 0; p[44] = 0;` and `an = 0; an[44] = 0;` ([528]-[531]). The LTS runtime does not turn a
// real into an array on an indexed write (the same fix as ARRAY_FROM_NUMBER in generate_project_scripts.py), so both start as
// empty arrays; the contents after [529]/[531] are the same.
p = [];                                                                 // [528] YYC: p = 0
p[44] = 0;                                                              // [529] 0x2c
an = [];                                                                // [530] YYC: an = 0
an[44] = 0;                                                             // [531]
anim_t = 0;                                                             // [532]
for (var _i = 0; _i < 5; _i++) {                                        // [534] 5.0
    for (var _j = 0; _j < 9; _j++) {                                    // [535] 9.0
        p[(_i * 9) + _j] = -1;                                          // [536]
        an[(_i * 9) + _j] = -1;                                         // [537]
        if (letter[_i][_j] != -1) {                                     // [537] FUN_14002e450 twice = letter[_i][_j]
            ds_list_add(__t, (_i * 9) + _j);                            // [539]
            p[(_i * 9) + _j] = 0;                                       // [540]
            an[(_i * 9) + _j] = 1;                                      // [541]
        }
    }
}
ds_list_shuffle(__t);                                                   // [545]
for (var _i = 0; _i < 100; _i++) {                                      // [547] 100.0
    if (ds_list_size(__t) <= 0) break;                                  // [548] compared with 0, "< 1"
    p[_i] = ds_list_find_value(__t, 0);                                 // [549] index 0 = .bss 0x142182d48
    ds_list_delete(__t, 0);                                             // [550]
}
