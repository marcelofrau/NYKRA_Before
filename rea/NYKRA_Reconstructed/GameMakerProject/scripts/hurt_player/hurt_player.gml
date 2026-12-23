// Reconstructed from gml_Script_hurt_player @ 0x1400e28e0 (NativeAnalysis/decompiled/arr_annotated, 530 lines; asm effects_asm).
// No original in the repo root scripts/. Arguments: damage, source x, source y, sound id (0 or -1 = no sound). A missing
// argument reads as 0 (DAT_1420b1000), which is what the `= 0` defaults give.
// Runs for the first oPlayer whose `damage` (the player's own hit-cooldown, set below) is <= 0 and then returns 1; if none
// qualifies the YYC leaves the result undefined (.c:142-143 set kind 5; the hit branch sets 1, .c:456-457), so nothing is returned.
// Constants: DAT_141983924 float = -180.0 (.asm 0x1400e2bab MOVSS), 0x1420b2f70 = 1.0, 0x1420b2f80 = 17.0, 0x1420b2f90 = 65.0,
// 0x1420b2fa0 = 10.0, 0x141981ea8 = 0.5, 0x141983968/0x141983970 = 0.9/1.1; 0x14217f428 is .bss = real 0 (YYC_HELPERS .bss).
function hurt_player(_damage = 0, _source_x = 0, _source_y = 0, _flag = 0) {
    with (oPlayer) {                                                      // 0x40 = 64 = oPlayer (objects-metadata Index)
        var _dir = point_direction(x, y, _source_x, _source_y) + -180;    // FUN_1416cdb80; .c:196,201
        if (damage <= 0) {                                                // FUN_1416d9df0 `v != -2 && v < 1`; .c:205-207
            var _v130 = max(1, _damage);                                  // FUN_1416cd900 (.asm 0x1400e2e80 `max`); .c:225
            GLITCH = 0;                                                   // global (oControl/Create_0); .c:231-232
            hsp = 0;                                                      // .c:239
            vsp = 0;                                                      // .c:246
            hsp += lengthdir_x(_v130 * 2, _dir) * 0.5;                    // FUN_140001a50 (*2), FUN_1416cd800, FUN_140003f30 (+=); .c:252-258
            vsp -= lengthdir_y(_v130 * 2, _dir) * 0.5;                    // FUN_1416cd880, FUN_140003e00 (-=); .c:267-274
            damage = ceil(mean(_v130 * 17, 17)) + 1;                      // FUN_140001a50 (*0x11), `mean`, `ceil`, FUN_140001c50 (+1); .c:293-319
            oPlayer.hp -= _damage;                                        // FUN_1416d0010/003e00/d0790 on object 0x40, var 0x189cb; .c:327-339
            cam_shake = _v130;                                            // globalvar (oCamera/Create_0); .c:341-343
            cam_push = _v130 * 2;                                         // .c:345-351
            cam_p_dir = _dir - 180;                                       // FUN_140017bd0 (s - 0xb4); .c:353-359
            sleep(65);                                                    // FUN_140087080 = gml_Script_sleep (reconstruction_progress.tsv:154); .c:369
            if (_flag != 0) {                                             // FUN_1416d9df0(.., 0, .., 0) `!= 0`; .c:379-380
                if (_flag != -1) {                                        // 0xbff0... = -1.0; .c:390-392
                    // FUN_1400d4470 = gml_Script_play_sound_pos(id, priority, loops, pitch, gain, gain time, x, y); .c:449
                    // the 3rd and 6th arguments are DAT_14217f428 (.bss = real 0), matching Loops? and GainTime
                    play_sound_pos(_flag, 10, 0, mean(1, random_range(0.9, 1.1)), 1, 0, _source_x, _source_y);
                }
            }
            return 1;                                                     // .c:456-457; leaves the with
        }
    }
}
