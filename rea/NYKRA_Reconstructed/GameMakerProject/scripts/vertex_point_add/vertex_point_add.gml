// Reconstructed from gml_Script_vertex_point_add @ 0x14019f490 (NativeAnalysis/decompiled/mainmenu_fn_annotated).
// Adds one coloured 3D point to a vertex buffer: argument0 = buffer, argument1..3 = x, y, z, argument4 = colour.
// shortcut (P90): the two builtin calls are identified from their signatures only (no name in the annotated .c):
//   FUN_1416dcd10(buffer, float x, float y, float z)   (.c:108) = vertex_position_3d(buffer, x, y, z)
//   FUN_1416dca20(buffer, colour, float 0x3f800000)    (.c:138) = vertex_colour(buffer, colour, 1)   (0x3f800000 = 1.0f)
// medium confidence; upgrade when the buffer built by vertex_dodeca renders in F5 (or when 0x1416dcd10/0x1416dca20 are disassembled).
// The YYC reads missing arguments as real 0 (DAT_1420b1000, .c:55-123); callers pass all five.
function vertex_point_add(_buffer, _x, _y, _z, _colour) {
    vertex_position_3d(_buffer, _x, _y, _z);   // .c:108
    vertex_colour(_buffer, _colour, 1);        // .c:138
}
