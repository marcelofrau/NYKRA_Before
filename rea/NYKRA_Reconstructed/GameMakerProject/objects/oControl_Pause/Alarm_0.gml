// Reconstructed from gml_Object_oControl_Pause_Alarm_0 @ 0x14071f440 (NativeAnalysis/decompiled/ocontrol_pause_annotated).
// with (79 = oControl) set_game_screen(), then deactivate everything again (true = not this instance).
// Armed by the options page (Draw_73 [222-225]): saving while Fullscreen is being edited (ui_sel2 == 4) activates
// oControl, oCamera and oPlayer and sets alarm[0] = 1; here set_game_screen() applies the new screen mode, then
// everything is deactivated again.
with (oControl) {
    set_game_screen();          // [2]
}
instance_deactivate_all(true);  // [5] argument is the constant 1.0
