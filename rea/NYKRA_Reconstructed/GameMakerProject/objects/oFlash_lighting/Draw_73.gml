// Reconstructed from gml_Object_oFlash_lighting_Draw_73 @ 0x141497c40 (NativeAnalysis/decompiled/fxobj_annotated).
// Draws nothing itself: only the fade of anim by sc (create_lighting_flash sets c and sc), destroyed at anim <= 0.
anim *= sc;
if (anim <= 0) {
    instance_destroy();
}
