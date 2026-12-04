// Reconstructed from gml_Object_oDlg_start1_Create_0 @ 0x140f53320 (NativeAnalysis/decompiled/odlg_start1_annotated). Plan 0.7 item 7.
// Created by the end of oOrigin/Draw_0 (statement 0xd0, one second after the landing). Same shape as oDlg_Mal1.
// The literals below are the YYC's; load_dialogue() then overwrites them from [oDlg_start1] in dlg_eng.lang, which has 7 rows
// (the shipped text is longer than the 4 rows of the Create_0). Strings read from the .exe (0x1420c23d0..0x1420c2460).
// The .bss string slot 0x142181ea0 (zero-fill in the file) is written as "", like fields 0 and 3 of the lang rows.
// shortcut: field 0/3 "" is inferred from dlg_eng.lang (rows 0-3 have dlg[n,0]="" and a command in dlg[n,3]), plan P59.
event_inherited();                                                           // 0x22 (FUN_141706ee0)
trigger = 1;                                                                 // 0x24
if (trigger == 2) {                                                          // 0x24 (compare with 2.0): never true here, kept as in the YYC
    trigger_distance = 64;                                                   // 0x25
}
stop_player = 1;                                                             // 0x27
one_off = 1;                                                                 // 0x28

var n = -1;                                                                  // 0x2a

n += 1;                                                                      // 0x2c
dlg[n, 0] = "";
dlg[n, 1] = "Wh-what just happened|v?";                                      // 0x1420c23d0
dlg[n, 2] = 2;
dlg[n, 3] = "";
dlg[n, 4] = 0;
dlg[n, 5] = 0;
dlg[n, 6] = oPlayer;
dlg[n, 7] = -1;
dlg[n, 16] = "sound_voice_Keu";                                              // 0x1420c23f0
dlg[n, 17] = oPlayer;

n += 1;
dlg[n, 0] = "";
dlg[n, 1] = "|sOw, my head!|s |hFar out...";                                 // 0x1420c2400
dlg[n, 2] = 2;
dlg[n, 3] = "s1a1";                                                          // 0x1420c241e
dlg[n, 4] = 0;
dlg[n, 5] = 0;
dlg[n, 6] = oPlayer;
dlg[n, 7] = -1;
dlg[n, 16] = "sound_voice_Keu";
dlg[n, 17] = oPlayer;

n += 1;
dlg[n, 0] = "";
dlg[n, 1] = "|ceKeu|c. Is... is that my name?";                                // 0x1420c2430
dlg[n, 2] = 1;
dlg[n, 3] = "";
dlg[n, 4] = 0;
dlg[n, 5] = 0;
dlg[n, 6] = oPlayer;
dlg[n, 7] = -1;
dlg[n, 16] = "sound_voice_Keu";
dlg[n, 17] = oPlayer;

n += 1;
dlg[n, 0] = "Keu";                                                           // 0x1420c2451
dlg[n, 1] = "I guess I better figure out where I am before I start questioning everything|v...";   // 0x1420c2460
dlg[n, 2] = 2;
dlg[n, 3] = "";
dlg[n, 4] = 0;
dlg[n, 5] = 0;
dlg[n, 6] = oPlayer;
dlg[n, 7] = -2;
dlg[n, 16] = "sound_voice_Keu";
dlg[n, 17] = oPlayer;

load_dialogue();                                                             // FUN_1400ec080
