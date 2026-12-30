// Reconstructed from gml_Script_create_lighting_flash @ 0x1401042b0 (NativeAnalysis/decompiled/player_annotated, 142 lines).
// Same body as create_flash (the two .c files differ only in the object constant): creates an oFlash_lighting (Index 660:
// DAT_1420b3220 = 660.0) at (CMX, CMY) with depth -1000 (DAT_1420b3210 = -1000.0), sets c = argument0 and sc = argument1
// and returns it. A missing argument reads as 0 (DAT_1420b1000 = 0.0).
function create_lighting_flash(_c = 0, _sc = 0) {
    var _f = instance_create_depth(CMX, CMY, -1000, oFlash_lighting);
    _f.c = _c;
    _f.sc = _sc;
    return _f;
}
