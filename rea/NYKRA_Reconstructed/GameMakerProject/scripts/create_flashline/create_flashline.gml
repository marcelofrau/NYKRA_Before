// Reconstructed from gml_Script_create_flashline @ 0x140105ef0 (NativeAnalysis/decompiled/player_annotated, 203 lines).
// Creates an oFlashline (664, DAT_1420b3240 = 664.0; project has no such object yet) at x=arg0, y=arg1, depth=arg3, then
// sets on the new instance: d=arg2, c=arg4, s=arg5, th=arg6 (.c:117-156). A missing argument reads as 0 (DAT_1420b1000 = 0.0).
// The YYC never writes the result (.c:80-81 set it undefined, the end returns it untouched), so the script returns nothing.
function create_flashline() {
    var _a = array_create(7, 0);
    for (var _i = 0; _i < min(argument_count, 7); _i++) _a[_i] = argument[_i];
    var _fl = instance_create_depth(_a[0], _a[1], _a[3], oFlashline);
    with (_fl) {
        d = _a[2];
        c = _a[4];
        s = _a[5];
        th = _a[6];
    }
}
