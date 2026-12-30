// Reconstructed from gml_Object_oFx_poly_Draw_73 @ 0x14150b280 (NativeAnalysis/decompiled/fxobj_annotated, lifted in fxobj_lifted3).
// An additive ring or polygon (scripts/draw_polygon) whose radius goes from er to sr and width from ew to sw as anim falls.
// draw_polygon arguments (.c:236-318, pointer list from puStack_370): x, y, s, ang, lerp(er, sr, anim), c, sqr(ew_a),
// 1 (DAT_1420cc668), lerp(ew, sw, anim) * ew_a, 1 (DAT_1420cc668). The closing blend mode is the .bss 0x142182c98 = real 0.
// shortcut: .bss 0x142182c98 read as 0 (bm_normal), item 14 rule; upgrade only if a write to it is ever found.
draw_set_alpha(1);
gpu_set_blendmode(bm_add);
draw_polygon(x, y, s, ang, lerp(er, sr, anim), c, sqr(ew_a), 1, lerp(ew, sw, anim) * ew_a, 1);
gpu_set_blendmode(bm_normal);
anim *= an;
ang += ang_add;
if (anim <= 0) {
    instance_destroy();
}
if (ew != 0) {
    if (anim < 0.1) {
        ew_a *= an;
    }
}
