// Reconstructed from gml_Room_rmMM_Create @ 0x14021dd80 (NativeAnalysis/decompiled/mainmenu_annotated).
// Skips the main menu when oControl.main_menu == 0 (main_menu = START_GAME in the root oControl/Create_0.gml:121).
// shortcut: func_0x1416f8330() read as room_goto_next(), P85.
if (oControl.main_menu == 0) {
    room_goto_next();
}
