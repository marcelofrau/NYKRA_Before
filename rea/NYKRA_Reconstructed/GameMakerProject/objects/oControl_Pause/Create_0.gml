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

// [37] sigil_struct = an anonymous function (gml_Script_anon_gml_Object_oControl_Pause_Create_0_4554 @ 0x1407113f0).
// shortcut: the sigil methods are only used by the ptaloth page (ui 3), which is not ported yet (see Draw_73);
// they are loud stubs. Port them from NativeAnalysis/decompiled/ocontrol_pause_fn_annotated with the ptaloth page.
sigil_struct = function() { log_note("STUB oControl_Pause.sigil_struct (0x1407113f0)"); };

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

// [73] draw_circle_width @ 0x140711dd0, [91] draw_sigil @ 0x1407136b0, [285] __draw_sigil_calcposx @ 0x14071cac0,
// [290] __draw_sigil_calcposy @ 0x14071cf00: methods bound to this instance in the original.
// shortcut: loud stubs, same reason as sigil_struct above.
draw_circle_width = function() { log_note("STUB oControl_Pause.draw_circle_width (0x140711dd0)"); };
draw_sigil = function() { log_note("STUB oControl_Pause.draw_sigil (0x1407136b0)"); };
__draw_sigil_calcposx = function() { log_note("STUB oControl_Pause.__draw_sigil_calcposx (0x14071cac0)"); return 0; };
__draw_sigil_calcposy = function() { log_note("STUB oControl_Pause.__draw_sigil_calcposy (0x14071cf00)"); return 0; };
