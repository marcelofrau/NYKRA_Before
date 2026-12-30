// Reconstructed from gml_Object_oMainMenu_Destroy_0 @ 0x1415ddd70 (NativeAnalysis/decompiled/mainmenu_annotated).
// Frees the menu surfaces. Each test compares the variable with -1 (0xbff0000000000000) before surface_exists.
if (i_surf != -1) {                                     // [1]
    if (surface_exists(i_surf)) surface_free(i_surf);   // [2]
}
if (i_surf_final != -1) {
    if (surface_exists(i_surf_final)) surface_free(i_surf_final);   // [3]
}
if (i_surf_FINAL != -1) {
    if (surface_exists(i_surf_FINAL)) surface_free(i_surf_FINAL);   // [4]
}
if (surf_mm != -1) {
    if (surface_exists(surf_mm)) surface_free(surf_mm); // [5]
}
if (surf != -1) {
    if (surface_exists(surf)) surface_free(surf);       // [6]
}
// original: the last test reads surf, not surf2 (Destroy_0.c:258-270 compares the surf variable with -1, then reads surf2);
// kept as in the YYC.
if (surf != -1) {
    if (surface_exists(surf2)) surface_free(surf2);     // [8]
}
