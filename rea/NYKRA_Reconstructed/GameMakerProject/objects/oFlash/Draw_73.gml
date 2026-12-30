// Reconstructed from gml_Object_oFlash_Draw_73 @ 0x141472830 (NativeAnalysis/decompiled/fxobj_annotated).
// A full-view flash: draw_rectangle_view(colour, alpha) with alpha = anim, which shrinks by the factor sc each frame
// (create_flash sets c and sc); destroyed at anim <= 0 (the YYC compares with epsilon 1e-05, as GML does).
draw_rectangle_view(c, anim);
anim *= sc;
if (anim <= 0) {
    instance_destroy();
}
