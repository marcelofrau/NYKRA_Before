// Ported from the YYC: gml_Script_string_n @ 0x140086660 (NativeAnalysis/decompiled/player_annotated/gml_Script_string_n.c).
// The first floor(string_length(text) * t) characters of text, "" when t <= 0 (typewriter reveal; oPlayer/Draw_75 death screen).
// Constants: the start "" is the .bss 0x14217f0ac passed to FUN_1416ab000 (string from char*: only 2 lea refs, find_rip_refs 23/12);
// the counter starts at real 1 (.c:130); the t <= 0 test is FUN_1416d9df0(t, 0) < 1 (.c:139-140).
function string_n(_text, _t) {
    var _n = floor(string_length(_text) * _t);  // .c:104-119: string_length, a *= t, floor
    var _out = "";
    var _i = 1;
    if (_t <= 0) return "";  // .c:144: the result is the same .bss "" string
    repeat (_n) {  // .c:151: for (n = (int)real(_n); 0 < n; n--)
        _out += string_char_at(_text, _i);  // .c:165-166
        _i += 1;  // .c:167
    }
    return _out;
}
