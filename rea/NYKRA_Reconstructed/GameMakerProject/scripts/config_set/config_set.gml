// Reconstructed from gml_Script_config_set @ 0x14011fce0 (NativeAnalysis/decompiled/ocontrol_pause_fn_annotated).
// [4] ini_open("config") (FUN_141700990, string 0x1420b3318; the same call opens config_get), [5] ini_write_string with the
// three arguments, [6] ini_close. Returns nothing (the YYC leaves undefined in the return value).
// Called by the pause options page (oControl_Pause/Draw_73 [208-213]).
function config_set(_section, _key, _value) {
    ini_open("config");
    // shortcut: the YYC passes the value as it is (a real for the numeric options); string() keeps ini_write_string from
    // rejecting a real on the LTS runtime, and writes the same text. Upgrade: drop it if the runtime accepts reals.
    ini_write_string(_section, _key, is_string(_value) ? _value : string(_value));
    ini_close();
}
