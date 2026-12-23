// Ported from the YYC: gml_Script_string_wordbreak @ 0x140133cf0 (NativeAnalysis/decompiled/player_annotated/gml_Script_string_wordbreak.c).
// Inserts brk where text gets wider than len pixels (current font), at the last space; split == true also breaks
// words longer than a line. Used by oPlayer/Draw_75 (death screen) with brk = 0 and split = 1.
// Constants (read_strings/read_doubles/find_rip_refs, 23/12): the default brk is the "\n" at 0x1420b3418 (.c:247), the space is
// the " " at 0x1420b341a (.c:585), the start "" is the .bss 0x14217f510 passed to FUN_1416ab000 (one lea ref, so ""),
// the string_copy start 1 is the real 1.0 at 0x1420b3420, last starts at -1 (.c:204) and pos at 1 (.c:210).
function string_wordbreak(_text, _len, _brk, _split) {
    var _last = -1;
    var _pos = 1;
    var _str = _text;
    if (is_real(_brk)) _brk = "\n";  // .c:232-248: writes argument[2]
    var _out = "";  // .c:253
    while (true) {
        if (string_length(_str) < _pos) {  // .c:261-263: FUN_1416d9df0(len, pos) < 0
            if (string_length(_str) > 0) _out += _str;  // .c:270-277
            return _out;  // .c:279
        }
        if (string_width(string_copy(_str, 1, _pos)) > _len) {  // .c:363-376
            if (_last == -1) {  // .c:380-381
                if (!_split) {
                    // .c:386-387: split false, nothing changes (last stays -1, pos goes on)
                } else {
                    _out += string_copy(_str, 1, _pos - 1) + string(_brk);  // .c:400-427
                    _str = string_copy(_str, _pos, string_length(_str) - (_pos - 1));  // .c:442-466
                    _pos = 1;  // .c:472
                    _last = -1;  // .c:574-575
                }
            } else {
                _out += string_copy(_str, 1, _last) + string(_brk);  // .c:490-512
                _str = string_copy(_str, _last + 1, string_length(_str) - _last);  // .c:531-562
                _pos = 1;  // .c:568
                _last = -1;  // .c:574-575
            }
        }
        if (string_char_at(_str, _pos) == " ") _last = _pos;  // .c:583-594
        _pos += 1;  // .c:596
    }
}
