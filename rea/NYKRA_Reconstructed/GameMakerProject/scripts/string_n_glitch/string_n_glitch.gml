// Ported from the YYC: gml_Script_string_n_glitch @ 0x141686700 (NativeAnalysis/decompiled/player_annotated/gml_Script_string_n_glitch.c).
// Like string_n, but the characters past the revealed prefix are replaced by random glyphs chr(irandom_range(33, 128)); "\n" is kept as is.
// Returns text unchanged when t == 1 (.c:94-103). Callers: oPlayer/Draw_73, Draw_75, Other_11.
// Constants: 0x1420f6b08 = 1e-05 (read_doubles: the comparison epsilon, so t == 1 is the engine's epsilon equality);
// 0x1420b29a8 = "\n" (read_strings; also the string appended at .c:207, FUN_14011fa70 = string append of a char*);
// FUN_1416cd7b0(0x21, 0x80) = irandom_range(33, 128) (YYC_HELPERS.md:87); the start "" is the .bss 0x14217f118 passed to FUN_1416ab000 (.c:167).
// shortcut: the .bss 0x14217f118 is read as "" (zeroed C-string, same class as string_n's 0x14217f0ac); upgrade only if a runtime write to it is ever found.
function string_n_glitch(_text, _t) {
    if (_t == 1) return _text;  // .c:94-103: compare(arg1, 1, 1e-05, mode 0) == 0 returns arg0
    var _n = floor(string_length(_text) * _t);  // .c:123-147: string_length(text), *= t, floor -> local_170
    var _len = string_length(_text);  // .c:159-162 -> local_138 (loop count)
    var _out = "";  // .c:167
    var _i = 1;  // .c:172
    repeat (_len) {  // .c:182: for (n = (int)real(_len); 0 < n; n--)
        if (_i > _n) {  // .c:184-185: compare(i, n, 1e-05, mode 1) == -2 || > 0
            if (string_char_at(_text, _i) == "\n") {  // .c:199-205
                _out += "\n";  // .c:207
                _i += 1;  // .c:209 (original: skips the next character too, since .c:253 adds 1 again)
            } else {
                _out += chr(irandom_range(33, 128));  // .c:218-226
            }
        } else {
            _out += string_char_at(_text, _i);  // .c:243-244
        }
        _i += 1;  // .c:253
    }
    return _out;  // .c:256
}
