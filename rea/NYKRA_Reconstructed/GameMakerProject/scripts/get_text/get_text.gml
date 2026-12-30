// Reconstructed from gml_Script_get_text @ 0x14019f9f0 (NativeAnalysis/decompiled/mainmenu_fn_annotated).
// Reads one string of the language file: ini_open(working_directory + LANGUAGE_FILE) (.c:86-102, the same call as
// ini_language), ini_read_string(argument0, argument1, "") (.c:119, the default is the empty string made by
// FUN_1416ab000(&uStack_d8, 0x14217f610), .c:117), ini_close() (.c:127), and the result is returned (.c:129).
// The YYC reads missing arguments as the zero RValue DAT_1420b1000 (real 0), .c:71-84; callers pass both arguments.
function get_text(_section, _key) {
    var _result = "";                                                  // .c:70, FUN_1416ab000(&uStack_88, 0x14217f610) = ""
    ini_open(working_directory + LANGUAGE_FILE);                       // .c:86-102 (LANGUAGE_FILE is the global var 0x18a5f, .c:60)
    _result = ini_read_string(_section, _key, "");                     // .c:119
    ini_close();                                                       // .c:127
    return _result;                                                    // .c:129
}
