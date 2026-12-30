// Reconstructed from gml_Script_create_poly @ 0x14012eb00 (NativeAnalysis/decompiled/player_annotated, 360 lines).
// Creates an oFx_poly (Index 673: DAT_1420b33c0 = 673.0) with instance_create_depth(argument0, argument1, argument2)
// (.c:151-177), then sets on it, in this order (.c:180-268): s, c, sr, er, sw, ew, an, ang, ang_add, glow = argument3..12.
// A missing argument reads as 0 (DAT_1420b1000 = 0.0). The YYC never writes the result, so the script returns nothing.
function create_poly() {
    var _a = array_create(13, 0);
    for (var _i = 0; _i < min(argument_count, 13); _i++) _a[_i] = argument[_i];
    var _p = instance_create_depth(_a[0], _a[1], _a[2], oFx_poly);
    _p.s = _a[3];
    _p.c = _a[4];
    _p.sr = _a[5];
    _p.er = _a[6];
    _p.sw = _a[7];
    _p.ew = _a[8];
    _p.an = _a[9];
    _p.ang = _a[10];
    _p.ang_add = _a[11];
    _p.glow = _a[12];
}
