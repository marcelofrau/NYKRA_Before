// Reconstructed from gml_Object_oControl_Pause_Create_0 @ 0x14071d2a0 (NativeAnalysis/decompiled/ocontrol_pause_annotated).
// No original GML exists (no oControl_Pause/ in the repo root). Statement numbers from the YYC line counter in brackets.
// The root oControl/Draw_73.gml:1101 creates this object on ESC with player_control set; Draw_77 ends the pause.
depth = 1000;            // [1]
EXIT = 0;                // [2]
pause_surf = -1;         // [3]
pause_buff = -1;         // [4]
pause_obj = 0;           // [5]
quit = 0;                // [6]
player_control = 0;      // [8]
fade = 1;                // [10]
bg_fade = 1;             // [11]
sure = 0;                // [13]
ui = 0;                  // [15]
ui_sel = 0;              // [17]
ui_sel2 = 0;             // [18]
option_save = 0;         // [20]
// [22-33] option names (strings at 0x1420b9840..0x1420b9869) and their values, read from config by Draw_73
op[0][0] = "Volume";
op[0][1] = 0;
op[1][0] = "Shake";
op[1][1] = 0;
op[2][0] = "Language";
op[2][1] = 0;
op[3][0] = "Fullscreen";
op[3][1] = 0;
op[4][0] = "Gamepad";
op[4][1] = 0;
op[5][0] = "Controls";
op[5][1] = 0;

// [37] Reconstructed from gml_Script_anon_gml_Object_oControl_Pause_Create_0_4554 @ 0x1407113f0 (ocontrol_pause_fn_annotated).
// Bound with FUN_1416abf10(&v, 0x1407113f0, 0) (Create_0.c:380): self 0 = unbound, the shape of a constructor. Nothing in the
// exe reads sigil_struct (only Create_0 names var 0x18c94); the sigils come from snap_from_json. Same fields as a SIGILS line.
sigil_struct = function() constructor {
    points = [-1, -1, -1, -1, -1, -1, -1, -1, -1];   // [38] @@NewGMLArray@@ with 9 copies of 0x1420b9880 = -1
    circle_top = false;      // [39] bool (RValue type 0xd), 0
    circle_middle = false;   // [40]
    circle_bottom = false;   // [41]
    dot_top = false;         // [42]
    dot_bottom = false;      // [43]
    spell = "";              // [44] .bss 0x142180940 through FUN_1416ab000 (string from char*) = "" (4 lea, no writes)
    meaning = "";            // [45]
    meaning2 = "";           // [46]
    note = "";               // [47]
};

file_path = "SIGILS";                     // [50] string at 0x1420b9872; the SIGILS Included File (one JSON object per line)
sigils = ds_list_create();                // [52]
sigil_sel = 0;                            // [53]
sigil_sel_anx = 0;                        // [54]
sigil_sel_any = 0;                        // [55]
CELL_S = 42;                              // [56]
CELL_Sd2 = floor(CELL_S / 2);             // [57]
CELL_Sd2m1 = CELL_Sd2 - 1;                // [58]
SIGIL_S = 16;                             // [59]

var _file = file_text_open_read(file_path);   // [61]
while (!file_text_eof(_file)) {               // [63]
    var _sigil = snap_from_json(file_text_readln(_file));   // [65]
    ds_list_add(sigils, _sigil);              // [66]
}
file_text_close(_file);                       // [69]

// [73] Reconstructed from gml_Script_draw_circle_width_gml_Object_oControl_Pause_Create_0 @ 0x140711dd0 (ocontrol_pause_fn_annotated).
// A ring as a triangle strip: two vertices per step, at radius r - w/2 and r + w/2. Bound to this instance (Create_0.c:541).
draw_circle_width = function(_x, _y, _r, _w, _seg) {
    var _step = 360 / _seg;                 // [74] 0x4076800000000000 = 360
    _x += 1;                                // [76]
    _y += 1;                                // [77]
    _w *= 0.5;                              // [78]
    draw_primitive_begin(pr_trianglestrip); // [80] 0x1420b9890 = 5
    for (var _i = 0; _i <= 360; _i += _step) {   // [82] compare mode 1, break on "0 < r": loops while _i <= 360
        draw_vertex(_x + lengthdir_x(_r - _w, _i), _y + lengthdir_y(_r - _w, _i));   // [84] FUN_1416cd800 / FUN_1416cd880
        draw_vertex(_x + lengthdir_x(_r + _w, _i), _y + lengthdir_y(_r + _w, _i));   // [85]
    }
    draw_primitive_end();                   // [88]
};

// [91] Reconstructed from gml_Script_draw_sigil_gml_Object_oControl_Pause_Create_0 @ 0x1407136b0 (ocontrol_pause_fn_annotated).
// Draws sigil _n of the SIGILS list in the current colour: a 3x3 point grid (x step _s/2, y step _s, from calcposx/y),
// each point p with points[p] != -1 linked to points[p] by a line of width _s/7 with round caps, and the top and bottom
// rings. Bound to this instance (Create_0.c:548). The ptaloth page calls it with _edit = 0 (Draw_73 [296]).
draw_sigil = function(_n, _x, _y, _s, _edit) {
    var _w = _s / 7, _sigil = ds_list_find_value(sigils, _n), _s2 = _s * 0.5, _seg = ceil(mean(37, _s / 3.14159));   // [92] 7, 0.5, 0x1420b98a0 = 37, 3.14159 (0x400921f9f01b866e, not pi)
    _x -= _s2;                              // [93]
    _y -= _s;                               // [94]
    if (!_edit) {                           // [96]
        for (var _i = 0; _i < 9; _i++) {    // [98]
            var _p = _sigil.points[_i];     // [100]
            if ((_p + 1) && _i != _p) {     // [102] the YYC tests bool(_p + 1), then _i != _p (.c:440-443)
                var _x1 = __draw_sigil_calcposx(_i, _x, _s);   // [104]
                var _y1 = __draw_sigil_calcposy(_i, _y, _s);   // [105]
                var _x2 = __draw_sigil_calcposx(_p, _x, _s);   // [106]
                var _y2 = __draw_sigil_calcposy(_p, _y, _s);   // [107]
                draw_circle(_x1, _y1, _w * 0.5, false);        // [109] outline = .bss 0x142180948 = 0 (4 lea, no writes)
                draw_line_width(_x1, _y1, _x2, _y2, _w);       // [110]
                draw_circle(_x2, _y2, _w * 0.5, false);        // [111]
            }
        }
        if (_sigil.circle_top) {
            draw_circle_width(_x + _s2, _y + _s2, _s2, _w, _seg);        // [115]
        }
        if (_sigil.circle_bottom) {
            draw_circle_width(_x + _s2, _y + _s + _s2, _s2, _w, _seg);   // [117]
        }
        exit;                               // [118] (circle_middle, dot_top, dot_bottom are never drawn)
    }
    // shortcut: the editor branch ([122]-[281], .c lines 745-2188: mouse picking with point_distance < _w * 0.666, links set
    // with mouse buttons 1/2, numpad 1-9 via keyboard_lastkey, sigil_edit_p/px/py, toggles of circle_top/circle_bottom) is
    // not ported. Only _edit = true reaches it, and the only caller (Draw_73 [296]) passes 0. Upgrade: port it from the .c
    // if a caller with _edit = true is ported.
    log_note("STUB oControl_Pause.draw_sigil editor branch (_edit = true, 0x1407136b0 [122]-[281])");
};

// [285] Reconstructed from gml_Script___draw_sigil_calcposx_gml_Object_oControl_Pause_Create_0 @ 0x14071cac0 (ocontrol_pause_fn_annotated).
__draw_sigil_calcposx = function(_p, _x, _s) {
    return _x + (((_p mod 3) * _s) * 0.5);  // [287] FUN_141944a50(p, 3) = fmod, *= s, * 0.5 (FUN_140009980), x +
};

// [290] Reconstructed from gml_Script___draw_sigil_calcposy_gml_Object_oControl_Pause_Create_0 @ 0x14071cf00 (ocontrol_pause_fn_annotated).
__draw_sigil_calcposy = function(_p, _y, _s) {
    return _y + ((_p div 3) * _s);          // [292] FUN_141693ca0 (int64) / 3, *= s, y +
};
