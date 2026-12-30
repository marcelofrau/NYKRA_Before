// Stands in for gml_Script_snap_from_json @ 0x1401d06d0 (the SNAP library's JSON parser, with its helpers
// __snap_from_json_parser @ 0x1401d3ae0 and two anonymous functions; not decompiled).
// shortcut: uses the built-in json_parse, which returns the same structs/arrays/reals for the plain one-object-per-line
// JSON of the SIGILS Included File. Upgrade: decompile the SNAP functions if a caller needs SNAP-specific behaviour.
function snap_from_json(_string) {
    return json_parse(_string);
}
