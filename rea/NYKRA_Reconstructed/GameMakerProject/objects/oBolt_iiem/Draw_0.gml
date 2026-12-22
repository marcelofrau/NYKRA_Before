// Reconstructed from gml_Object_oBolt_iiem_Draw_0 @ 0x14108f8e0 (NativeAnalysis/decompiled/bolt_iiem_annotated, 1366 lines).
// Same loop as oBolt_Colour/Draw_0 (validated in F5 on 04/12), with three differences read from the .c: the colour is the
// globalvar c_iiem (read once, .c:243), xd/yd follow the `follow` instance every frame (statements 3-4), and the width is anim * 16
// (FUN_140001a50 = d = s * n, .c:1115). Constants read from NYKRA.exe: [0x1420c69d0] = 1.0 (bm_add), [0x1420f6b08] = 1e-05 (epsilon),
// fmod divisor 5 (xmm1 from 0x141986860, 14108fee9), dist / [0x141982e78] = 4.0 (XMM8, four calls at 141090d8b..141091a03),
// min(..., [0x1420c69e0] = 4.0), merge_colour(..., [0x1420c69f0] = 0.5). The final gpu_set_blendmode reads the .bss 0x142182028:
// it is a zero-filled RValue in the exe's .bss = real 0 (kind 0); nothing writes it (NativeAnalysis/scripts/find_rip_refs.py, plan 0.7 item 14), so bm_normal.
// statement 1 (.c:297-298)
t += 1;
// statements 2-4 (.c:299-318): follow = oPlayer (set by the creator) keeps the far end on the player
if (follow != -4) {
    xd = follow.x;
    yd = follow.y;
}
// statement 4 (.c:319-332): the body runs only when t mod 5 == 0
if (abs(t mod 5) <= 0.00001) {
    // statements 7-8 (.c:333-348)
    gpu_set_blendmode(bm_add);
    draw_set_alpha(1);
    // statements 9-10 (.c:349-427)
    var _c1 = c_iiem;
    var _c2 = c_iiem;
    var _dist = point_distance(x, y, xd, yd);
    var _dir = point_direction(x, y, xd, yd);
    // statement 0xd (.c:428-439)
    anim_t = 1 - anim;
    // statements 0xe-0x1b (.c:440-1153): `i` is an instance variable (0x189d3), not a local
    for (i = 0; i < 4; i++) {
        // statements 0xf-0x15 (.c:455-504): c_black is the literal 0
        if (i == 0) {
            _c2 = 0;
            _c1 = c_iiem;
        } else if (i == 1) {
            _c2 = c_iiem;
            _c1 = c_iiem;
        } else if (i == 2) {
            _c2 = c_iiem;
            _c1 = c_iiem;
        } else if (i == 3) {
            _c2 = c_iiem;
            _c1 = 0;
        }
        // statement 0x16 (.c:505-1129)
        var _j = min(i + 1, 4);
        var _x1 = x + lengthdir_x((_dist / 4) * i, _dir) + lengthdir_x(10 * b[i] * amp * anim_t, _dir + 90);
        var _y1 = y + lengthdir_y((_dist / 4) * i, _dir) + lengthdir_y(10 * b[i] * amp * anim_t, _dir + 90);
        var _x2 = x + lengthdir_x((_dist / 4) * _j, _dir) + lengthdir_x(10 * b[_j] * amp * anim_t, _dir + 90);
        var _y2 = y + lengthdir_y((_dist / 4) * _j, _dir) + lengthdir_y(10 * b[_j] * amp * anim_t, _dir + 90);
        draw_line_width_colour(_x1, _y1, _x2, _y2, anim * 16, merge_colour(c_iiem, _c2, 0.5), merge_colour(c_iiem, _c1, 0.5));
    }
    // statement 0x1c (.c:1154-1162): gpu_set_blendmode(.bss 0x142182028 = real 0)
    gpu_set_blendmode(bm_normal);
}
// statement 0x1e (.c:1164-1171): FUN_1416f8210(self, other, 0, 0) = instance_destroy()
if (anim < 0.01) {
    instance_destroy();
}
// statement 0x20 (.c:1172-1176): FUN_140001fe0 = *=
anim *= adr;
