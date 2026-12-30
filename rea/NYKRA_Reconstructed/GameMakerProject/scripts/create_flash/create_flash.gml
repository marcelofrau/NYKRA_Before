// Reconstructed from gml_Script_create_flash @ 0x140103b00 (NativeAnalysis/decompiled/player_annotated, 142 lines).
// Creates an oFlash (Index 653: DAT_1420b3200 = 653.0) at the view centre (CMX, CMY, globals) with depth -1000
// (DAT_1420b31f0 = -1000.0), sets c = argument0 and sc = argument1 on it (.c:89-105) and returns it (.c:107).
// A missing argument reads as 0 (DAT_1420b1000 = 0.0).
function create_flash(_c = 0, _sc = 0) {
    var _f = instance_create_depth(CMX, CMY, -1000, oFlash);
    _f.c = _c;
    _f.sc = _sc;
    return _f;
}
