// Reconstructed from gml_Object_oFlashline_Draw_73 @ 0x14149bea0 (NativeAnalysis/decompiled/oflashline_annotated, oflashline_asm,
// draft oflashline_lifted3). Source: the YYC only (the repo root has no oFlashline).
// Lines from (x, y), length CW / 2.5 (CW = global view width, var 0x1885d read from the global scope at .c:158), width
// (mean(a, sqr(a * 4)) / 1.5) * th, colour merge_colour(0, c, a) fading to 0 at the far end, additive. s == 0: two lines at d - 90
// and d + 90; otherwise one line at d. Then a *= 0.9. The YYC never destroys the instance (it fades to nothing), kept as is.
// 0x1420cb818 = 1.0 (bm_add, read_doubles); 0x142182bb0 is .bss = real 0 (find_rip_refs.py: 7 lea, no write; YYC_HELPERS .bss): the
// first argument of every merge_colour, the second colour of every draw_line_width_color and the final gpu_set_blendmode.
// The lengthdir_* go through float in the YYC (FUN_1416cd800/cd880); here they stay double, as in oBolt_Colour.
gpu_set_blendmode(bm_add);                                                   // statement 1
draw_set_alpha(1);                                                           // statement 2 (FUN_1416f1550(1.0f))
if (s == 0) {                                                                // statement 3 (FUN_1416d9df0 mode 0 == 0)
    draw_line_width_color(x, y, x + lengthdir_x(CW / 2.5, d - 90), y + lengthdir_y(CW / 2.5, d - 90),
        (mean(a, sqr(a * 4)) / 1.5) * th, merge_colour(0, c, a), 0);
    draw_line_width_color(x, y, x + lengthdir_x(CW / 2.5, d + 90), y + lengthdir_y(CW / 2.5, d + 90),
        (mean(a, sqr(a * 4)) / 1.5) * th, merge_colour(0, c, a), 0);
} else {
    draw_line_width_color(x, y, x + lengthdir_x(CW / 2.5, d), y + lengthdir_y(CW / 2.5, d),
        (mean(a, sqr(a * 4)) / 1.5) * th, merge_colour(0, c, a), 0);
}
gpu_set_blendmode(bm_normal);                                                // .bss 0x142182bb0 = real 0
a *= 0.9;
