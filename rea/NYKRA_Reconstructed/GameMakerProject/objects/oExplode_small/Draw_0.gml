// Reconstructed from gml_Object_oExplode_small_Draw_0 @ 0x141313820 (NativeAnalysis/decompiled/explode_annotated, 580 lines).
// Constants read from NYKRA.exe: 0x1420c9628 = 1.0 (bm_add), 0x1420c9638 = 16, 0x1420c9648 = 16776960 ($FFFF00),
// 0x1420c9658 = 16711680 ($FF0000), 0x1420c9668 = 0.5; 0x142182630 is .bss (read as 0, plan P54).
// statements 1-2 (.c:224-237)
if (image_blend != c_ink) {
    gpu_set_blendmode(bm_add);
}
// statement 3 (.c:249-263): DAT_1420da340 = real, DAT_1420da230 = round
var _t = (7 - round(real(image_index))) / 7;
// statement 4 (.c:271-380): FUN_1416b84f0 = draw_sprite_ext(sprite, subimg, x, y, xscale, yscale, rot, col, alpha)
draw_sprite_ext(sprite_index, image_index, x, y, f, ff, r, image_blend, _t * 1.8);
// statement 5 (.c:384-396)
image_speed = (0.11 + _t) * 3.5;
// statement 9 (.c:399-448): DAT_1420dac40 = merge_colour, DAT_1420dac90 = draw_circle_colour (6 args)
if (image_blend != c_ink) {
    draw_circle_colour(x, y, 16, merge_colour(0, merge_colour(16776960, 16711680, 0.5), _t), 0, false);
}
// statement 10 (.c:450-458): gpu_set_blendmode(.bss 0)
gpu_set_blendmode(bm_normal);
