// Reconstructed from gml_Object_oBolt_Colour_Draw_0 @ 0x1412f6640 (NativeAnalysis/decompiled/bolt_annotated, 1366 lines).
// Complete port (all statements 0-0x1d); the only shortcut is the .bss read as 0 (plan P55). The lengthdir results go through float in the YYC, here they stay doubles.
// Constants read from NYKRA.exe: 0x1420c94d8 = 1.0 (bm_add, first slot of a 1.0/4.0/0.5/90.0 table), 0x141986860 = 5.0,
// 0x1421825d0 is .bss (read as 0, same as P54). External ids: 0x1420da090 = gpu_set_blendmode, 0x1420da150 = point_distance,
// 0x1420d58e8/f8 = x/y (COLLIDE_PORT_NOTES, LIGHTING README); FUN_1416cdb80 = point_direction; FUN_1416f1550 = draw_set_alpha (as oDoor_chunky/Draw_0).
// statements 1-3 (.c:287-310)
if (colour2 == -1) {
    colour2 = colour;
}
if (colour3 == -1) {
    colour3 = colour;
}
// statement 5 (.c:311-327): the whole body runs only when t mod 5 == 0 (abs(fmod(t, 5)) <= 1e-5, the YYC's epsilon)
t += 1;
if (abs(t mod 5) <= 0.00001) {
    // statements 7-8 (.c:328-343)
    gpu_set_blendmode(bm_add);
    draw_set_alpha(1);
    // statements 9-10 (.c:344-424): locals _c1/_c2 are the colour pair the loop picks per i; _dist/_dir feed the loop
    var _c1 = colour;
    var _c2 = colour2;
    var _dist = point_distance(x, y, xd, yd);
    var _dir = point_direction(x, y, xd, yd);
    // statement 0xb (.c:425-436)
    anim_t = 1 - anim;
    // statements 0xc-0x18 (.c:437-1197): four segments along the bolt, each a draw_line_width_colour (0x1420dae00).
    // `i` is an instance variable (0x189d3), not a local. Divisors read from the asm: dist / 4.0 (0x141982e78, four calls at
    // 1412f7b3a, 1412f7f5a, 1412f83a2, 1412f87e2) and (i + 1) / 5.5 (0x1419867d8, call at 1412f8a6d); the + 0.5 is a .c literal.
    for (i = 0; i < 4; i++) {
        // statements 0xd-0x13 (.c:451-507): colour pair of this segment (c_black is the literal 0)
        if (i == 0) {
            _c2 = 0;
            _c1 = colour;
        } else if (i == 1) {
            _c2 = colour;
            _c1 = colour2;
        } else if (i == 2) {
            _c2 = colour2;
            _c1 = colour3;
        } else if (i == 3) {
            _c2 = colour3;
            _c1 = 0;
        }
        // statement 0x14 (.c:508-1173): both ends are offset by b[] across the bolt (dir + 90); the far end is clamped to index 4
        var _j = min(i + 1, 4);
        var _x1 = x + lengthdir_x((_dist / 4) * i, _dir) + lengthdir_x(10 * b[i] * amp * anim_t, _dir + 90);
        var _y1 = y + lengthdir_y((_dist / 4) * i, _dir) + lengthdir_y(10 * b[i] * amp * anim_t, _dir + 90);
        var _x2 = x + lengthdir_x((_dist / 4) * _j, _dir) + lengthdir_x(10 * b[_j] * amp * anim_t, _dir + 90);
        var _y2 = y + lengthdir_y((_dist / 4) * _j, _dir) + lengthdir_y(10 * b[_j] * amp * anim_t, _dir + 90);
        var _w = (anim * 10 * ((i + 1) / 5.5)) + 0.5;
        draw_line_width_colour(_x1, _y1, _x2, _y2, _w, merge_colour(colour, _c2, 0.5), merge_colour(colour, _c1, 0.5));
    }
    // statement 0x19 (.c:1198-1206): gpu_set_blendmode(.bss 0)
    gpu_set_blendmode(bm_normal);
}
// statement 0x1b (.c:1212-1215): FUN_1416f8210(self, other, 0, 0) = instance_destroy()
if (anim < 0.01) {
    instance_destroy();
}
// statement 0x1d (.c:1216-1220): FUN_140001fe0 = *=
anim *= adr;
