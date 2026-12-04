// Reconstructed from gml_Script_create_spark @ 0x140104a60 (NativeAnalysis/decompiled/player_annotated, 291 lines).
// Creates an oFx_Spark (606, 0x1420b3230) and hands it its parameters, in this order: x, y, depth, direction, speed, dir,
// colour1, colour2, decrease, thickness. A missing argument reads as 0 (DAT_1420b1000), like the original.
// The YYC never writes the result (.c:118-119 set it undefined, the end returns it untouched), so the script returns nothing.
function create_spark() {
    var _a = array_create(10, 0);
    for (var _i = 0; _i < min(argument_count, 10); _i++) _a[_i] = argument[_i];
    var _sp = instance_create_depth(_a[0], _a[1], _a[2], oFx_Spark);
    _sp.direction = _a[3];
    _sp.speed = _a[4];
    _sp.dir = _a[5];
    _sp.colour1 = _a[6];
    _sp.colour2 = _a[7];
    _sp.decrease = _a[8];
    _sp.thickness = _a[9];
}
