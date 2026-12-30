// Reconstructed from gml_Script_config_get @ 0x140120200 (NativeAnalysis/decompiled/camera_annotated, .c lines 50-118).
// [4] ini_open("config") (FUN_141700990, string 0x1420b3320), [5] ini_read_string(section, key, "") with the zero-filled
// .bss 0x14217f4cc as the default (string helper FUN_1416ab000 = ""), [7] when the third argument == 1 the text goes through
// real_string (FUN_140135c90), [9] ini_close, [10] return. So the third argument is a type flag, not a fallback: with 1 the
// result is a real (a missing key gives 0), otherwise the raw string. P15 closed on 30/12 (the "extra branch" is real_string).
// The original `config` (an Included File) has every key the game reads.
function config_get(_section, _key, _default) {
    ini_open("config");
    var _value = ini_read_string(_section, _key, "");
    if (_default == 1) _value = real_string(_value);
    ini_close();
    return _value;
}
