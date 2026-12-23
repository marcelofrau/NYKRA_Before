// Reconstructed from gml_Object_parEntity_Step_2 @ 0x1402d3fb0 (NativeAnalysis/decompiled/collide_annotated, 4278 lines;
// asm in decompiled/collide_asm). The collide_object branch is gml_Script_COLLIDE inlined by the YYC (.c:611,
// FUN_1416ab750(DAT_1420dc960)). oControl.collision_list holds every parEntity child (map_load, phase1_lifted map_load:870).
// Compares use the YYC epsilon 1e-5 (FUN_1416d9df0); GML's own compare uses the same epsilon.
if (!collide_object) {
    if (motion) {
        y1 += vsp;
        y2 += vsp;
        x1 += hsp;
        x2 += hsp;
    }
} else {
    hit_obj = 0;                                                                   // .c:613-618
    if (mover == 0) {                                                              // .c:619-626
        // shortcut: the water block (.c:627-2424, with (oWATER): drag, splash fx and sounds) is not ported; oWATER is
        // not in the project and none of the three levels has water (plan P37). Port it with the first level that has oWATER.
        // .c:2429-2454 and 3511-3530: i from 0 while i < array_length(oControl.collision_list), step 1.0 (0x141981e30)
        for (var _i = 0; _i < array_length(oControl.collision_list); _i += 1) {
            var _o = oControl.collision_list[_i];                                  // .c:2458-2468 (0x4f = oControl)
            if (!instance_exists(_o)) continue;                                    // .c:2469-2470
            if (_o == id) continue;                                                // .c:2476-2479
            if (_o.object_index == oEo) continue;                                  // .c:2480-2484 (65)
            if (object_is_ancestor(_o.object_index, parPhysics) != 1) continue;    // .c:2492-2504 (46 = [0x1420b27d8])
            if (_o.solidtoothers != 1) continue;                                   // .c:2509-2514
            // .c:2515-2547, 3375-3505: the player_solid gate, both ways (parMob = 59 = [0x1420b27e8])
            var _o_mob = (_o.object_index == oPlayer || _o.object_index == oEo || object_is_ancestor(_o.object_index, parMob));
            if (_o_mob && player_solid != 1) continue;
            var _s_mob = (object_index == oPlayer || object_index == oEo || object_is_ancestor(object_index, parMob));
            if (_s_mob && _o.player_solid != 1) continue;
            // .c:2548-2682: broad phase on the predicted centres (built-in x/y), + 80 (FUN_140001c50(.., 0x50))
            var _d = point_distance(x + hsp, y + vsp, _o.x + _o.hsp, _o.y + _o.vsp);
            if (_d <= max(tbwh, tbhh) + max(_o.tbwh, _o.tbhh) + 80) {
                var _ox1 = _o.x1;                                                  // .c:2686-2713
                var _oy1 = _o.y1;
                var _ox2 = _o.x2;
                var _oy2 = _o.y2;
                var _ovsp = _o.vsp;
                var _ohsp = _o.hsp;
                // .c:2719-2926: inside the other box (built-in x/y, strict): 1 px push away from it, and the player is hurt.
                // asm 1402daf6f: point_direction(other.X, other.Y, X, Y) (xmm0..3), so the push points away from the other.
                if (object_get_parent(_o.object_index) != parDoor_out) {           // 51
                    if (x > _ox1 && x < _ox2 && y > _oy1 && y < _oy2) {            // .c:2737-2771
                        hsp += lengthdir_x(1, point_direction(_o.X, _o.Y, X, Y));  // .c:2773-2820 (1.0f = [0x141981f80])
                        vsp += lengthdir_y(1, point_direction(_o.X, _o.Y, X, Y));  // .c:2822-2866
                        if (object_index == oPlayer) {                             // .c:2871-2878
                            // .c:2894-2920: 1 = [0x1420b2728]; 141-144 = [0x1420b27f8..2828] = sndHit_gore1..4
                            hurt_player(1, _o.X, _o.Y, choose(sndHit_gore1, sndHit_gore2, sndHit_gore3, sndHit_gore4));
                        }
                    }
                }
                // .c:2927-3096: X axis, only while the boxes overlap vertically by more than 0.5 ([0x141981ea8])
                if (y2 > _oy1 + 0.5 && y1 < _oy2 - 0.5) {
                    if (x2 + hsp >= _ox1 + _ohsp && x1 + hsp <= _ox2 + _ohsp) {   // .c:2949-3007
                        if (x1 < _ox1) {                                           // .c:3008-3011, 3055-3096
                            x2 = _ox1;
                            x1 = x2 - bw;
                            hsp = _ohsp;
                            hit_obj = 1;
                        } else if (x2 > _ox2) {                                    // .c:3012-3053
                            x1 = _ox2;
                            x2 = x1 + bw;
                            hsp = _ohsp;
                            hit_obj = 1;
                        }
                    }
                }
                // .c:3101-3364: Y axis with the corrected x1/x2; landing on top only (no ceiling case in the YYC)
                if (x2 > _ox1 + 0.5 && x1 < _ox2 - 0.5) {
                    if (y2 + vsp + 0.5 >= _oy1 + _ovsp && y1 + vsp - 0.5 <= _oy2 + _ovsp) {   // .c:3125-3202
                        if (y1 < _oy1) {                                           // .c:3203-3206
                            if (col_t == 0) {                                      // .c:3207-3211
                                y2 = _oy1;
                                y1 = y2 - bh;
                                vsp = _ovsp;
                                onsolid = 1;
                                onobject = 1;
                                hit_id = 8;
                                onblock_id = 8;
                                if (grav > 0) _o.hit_top = id;                     // .c:3280-3299 (written on the other)
                                if (_o.mover == 1) {                               // .c:3309-3364
                                    if (object_is_ancestor(object_index, parPhysics) == 1) {
                                        col_move(id, vsp);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
bb_setmiddle();                                                                    // .c:3770 (FUN_14003d740)
move_t = 0;                                                                        // .c:3771-3777
