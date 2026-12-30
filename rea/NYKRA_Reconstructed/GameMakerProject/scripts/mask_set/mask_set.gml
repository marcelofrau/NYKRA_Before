// Reconstructed from gml_Script_mask_set @ 0x1401028c0 (NativeAnalysis/decompiled/player_annotated/gml_Script_mask_set.c).
// Start of a rectangular alpha mask: stop colour writes except alpha, draw a rectangle with alpha 0 so the destination alpha is cleared
// inside it, then restore draw alpha 1. mask_draw then blends what was drawn using that destination alpha; mask_reset ends it.
// Constants (bytes of NYKRA.exe, read_doubles.py): DAT_1420b1020 = 0.0 (false), DAT_1420b1010 = 1.0 (true),
// DAT_1420b1000 = 0.0 (slot used for a missing argument, .c:97/110/123/137), _DAT_141981f80 = float 1.0 (.rdata 0x3f800000, .c:156).
// Helpers: FUN_1416f1550 = draw_set_alpha (YYC_HELPERS.md:49), FUN_1416f1520 = draw_rectangle (PORT_LOG.md:254, asm 140a08c50..6a).
// Arguments: param_4 is the argument count, param_5 the argument array; the .c reads indices 0..3 (.c:98-143), missing ones are real 0.
function mask_set(_x1 = 0, _y1 = 0, _x2 = 0, _y2 = 0) {
    gpu_set_blendenable(false);  // .c:74-75: DAT_1420b1020 = 0.0
    gpu_set_colorwriteenable(false, false, false, true);  // .c:82-90: 0, 0, 0, 1 (r, g, b, a)
    draw_set_alpha(0);  // .c:92: FUN_1416f1550(0)
    // .c:94-96: the outline argument is FUN_1416927d0 of an undefined RValue = false (filled)
    draw_rectangle(_x1, _y1, _x2, _y2, false);  // .c:150: FUN_1416f1520(arg0, arg1, arg2, arg3, false)
    draw_set_alpha(1);  // .c:156: FUN_1416f1550(1.0)
}
