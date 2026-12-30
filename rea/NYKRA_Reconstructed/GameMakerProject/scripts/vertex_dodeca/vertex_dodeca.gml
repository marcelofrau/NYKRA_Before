// Reconstructed from gml_Script_vertex_dodeca @ 0x14018b200 (NativeAnalysis/decompiled/mainmenu_fn_annotated).
// Source: .c lines 98-3550; locals mapped from the stack slots:
//   uStack_88 = s, uStack_c8 = phi, uStack_d8 = a.
// Arguments (FUN_1400019a0 copies, .c:143-180): argument0 = _vb (vertex buffer), argument1 = _x, argument2 = _y,
//   argument3 = _z, argument4 = _col (passed as the 5th argument of vertex_point_add, which hands it to
//   vertex_colour(..., 1.0); .c:147, FUN_14019f490 = gml_Script_vertex_point_add per yyc-function-table.json).
// Constants: s = 2 (.c:103, uStack_88 = 0x4000000000000000), sqrt(5) with 5.0 from 0x1420b37d0 (.c:110, read_consts),
//   phi = (1 + sqrt(5)) / 2 (.c:116-118, FUN_140004520 = divide by 2.0), a = (phi - 1) * s (.c:126-136), phi *= s (.c:151).
// 60 vertex_point_add calls, in the order of the .c (FUN_14019f490 at .c:243, 296, ..., 3550). Offsets were taken
// from each call's x/y/z computation: optional sign (xor 0x8000000000000000 on the local, 72 of them in total) +
// the local (s, phi, a) or 0, then "+ argument" (FUN_140003ca0 is +=). No -= (FUN_140003e00) occurs in this function.
function vertex_dodeca(_vb, _x, _y, _z, _col)
{
    var s = 2;
    var phi = (1 + sqrt(5)) / 2;
    var a = (phi - 1) * s;
    phi *= s;

    vertex_point_add(_vb, -s + _x, s + _y, -s + _z, _col); // 1 (.c:243)
    vertex_point_add(_vb, 0 + _x, a + _y, -phi + _z, _col); // 2 (.c:296)
    vertex_point_add(_vb, 0 + _x, -a + _y, -phi + _z, _col); // 3 (.c:355)
    vertex_point_add(_vb, -s + _x, -s + _y, -s + _z, _col); // 4 (.c:426)
    vertex_point_add(_vb, -s + _x, -s + _y, -s + _z, _col); // 5 (.c:497)
    vertex_point_add(_vb, -a + _x, -phi + _y, 0 + _z, _col); // 6 (.c:555)
    vertex_point_add(_vb, -s + _x, s + _y, s + _z, _col); // 7 (.c:614)
    vertex_point_add(_vb, -phi + _x, 0 + _y, a + _z, _col); // 8 (.c:666)
    vertex_point_add(_vb, -phi + _x, 0 + _y, a + _z, _col); // 9 (.c:718)
    vertex_point_add(_vb, -phi + _x, 0 + _y, -a + _z, _col); // 10 (.c:776)
    vertex_point_add(_vb, -phi + _x, 0 + _y, -a + _z, _col); // 11 (.c:834)
    vertex_point_add(_vb, -s + _x, s + _y, -s + _z, _col); // 12 (.c:899)
    vertex_point_add(_vb, -s + _x, -s + _y, -s + _z, _col); // 13 (.c:970)
    vertex_point_add(_vb, -phi + _x, 0 + _y, -a + _z, _col); // 14 (.c:1028)
    vertex_point_add(_vb, -s + _x, s + _y, -s + _z, _col); // 15 (.c:1093)
    vertex_point_add(_vb, -a + _x, phi + _y, 0 + _z, _col); // 16 (.c:1145)
    vertex_point_add(_vb, -phi + _x, 0 + _y, a + _z, _col); // 17 (.c:1197)
    vertex_point_add(_vb, -s + _x, -s + _y, s + _z, _col); // 18 (.c:1262)
    vertex_point_add(_vb, 0 + _x, a + _y, -phi + _z, _col); // 19 (.c:1315)
    vertex_point_add(_vb, 0 + _x, -a + _y, -phi + _z, _col); // 20 (.c:1374)
    vertex_point_add(_vb, -a + _x, -phi + _y, 0 + _z, _col); // 21 (.c:1432)
    vertex_point_add(_vb, a + _x, -phi + _y, 0 + _z, _col); // 22 (.c:1484)
    vertex_point_add(_vb, a + _x, -phi + _y, 0 + _z, _col); // 23 (.c:1536)
    vertex_point_add(_vb, s + _x, -s + _y, s + _z, _col); // 24 (.c:1595)
    vertex_point_add(_vb, s + _x, -s + _y, s + _z, _col); // 25 (.c:1654)
    vertex_point_add(_vb, 0 + _x, -a + _y, phi + _z, _col); // 26 (.c:1707)
    vertex_point_add(_vb, 0 + _x, -a + _y, phi + _z, _col); // 27 (.c:1760)
    vertex_point_add(_vb, 0 + _x, a + _y, phi + _z, _col); // 28 (.c:1807)
    vertex_point_add(_vb, 0 + _x, a + _y, phi + _z, _col); // 29 (.c:1854)
    vertex_point_add(_vb, s + _x, s + _y, s + _z, _col); // 30 (.c:1907)
    vertex_point_add(_vb, s + _x, s + _y, s + _z, _col); // 31 (.c:1960)
    vertex_point_add(_vb, a + _x, phi + _y, 0 + _z, _col); // 32 (.c:2006)
    vertex_point_add(_vb, a + _x, phi + _y, 0 + _z, _col); // 33 (.c:2052)
    vertex_point_add(_vb, -a + _x, phi + _y, 0 + _z, _col); // 34 (.c:2104)
    vertex_point_add(_vb, -a + _x, phi + _y, 0 + _z, _col); // 35 (.c:2156)
    vertex_point_add(_vb, -s + _x, s + _y, s + _z, _col); // 36 (.c:2215)
    vertex_point_add(_vb, -a + _x, -phi + _y, 0 + _z, _col); // 37 (.c:2273)
    vertex_point_add(_vb, -s + _x, -s + _y, s + _z, _col); // 38 (.c:2338)
    vertex_point_add(_vb, -s + _x, -s + _y, s + _z, _col); // 39 (.c:2403)
    vertex_point_add(_vb, 0 + _x, -a + _y, phi + _z, _col); // 40 (.c:2456)
    vertex_point_add(_vb, -s + _x, s + _y, s + _z, _col); // 41 (.c:2515)
    vertex_point_add(_vb, 0 + _x, a + _y, phi + _z, _col); // 42 (.c:2562)
    vertex_point_add(_vb, a + _x, -phi + _y, 0 + _z, _col); // 43 (.c:2614)
    vertex_point_add(_vb, s + _x, -s + _y, -s + _z, _col); // 44 (.c:2679)
    vertex_point_add(_vb, phi + _x, 0 + _y, -a + _z, _col); // 45 (.c:2731)
    vertex_point_add(_vb, s + _x, -s + _y, -s + _z, _col); // 46 (.c:2796)
    vertex_point_add(_vb, phi + _x, 0 + _y, a + _z, _col); // 47 (.c:2842)
    vertex_point_add(_vb, phi + _x, 0 + _y, -a + _z, _col); // 48 (.c:2894)
    vertex_point_add(_vb, s + _x, -s + _y, s + _z, _col); // 49 (.c:2953)
    vertex_point_add(_vb, phi + _x, 0 + _y, a + _z, _col); // 50 (.c:2999)
    vertex_point_add(_vb, s + _x, -s + _y, -s + _z, _col); // 51 (.c:3064)
    vertex_point_add(_vb, 0 + _x, -a + _y, -phi + _z, _col); // 52 (.c:3123)
    vertex_point_add(_vb, phi + _x, 0 + _y, a + _z, _col); // 53 (.c:3169)
    vertex_point_add(_vb, s + _x, s + _y, s + _z, _col); // 54 (.c:3222)
    vertex_point_add(_vb, phi + _x, 0 + _y, -a + _z, _col); // 55 (.c:3274)
    vertex_point_add(_vb, s + _x, s + _y, -s + _z, _col); // 56 (.c:3333)
    vertex_point_add(_vb, a + _x, phi + _y, 0 + _z, _col); // 57 (.c:3379)
    vertex_point_add(_vb, s + _x, s + _y, -s + _z, _col); // 58 (.c:3438)
    vertex_point_add(_vb, s + _x, s + _y, -s + _z, _col); // 59 (.c:3497)
    vertex_point_add(_vb, 0 + _x, a + _y, -phi + _z, _col); // 60 (.c:3550)
}
