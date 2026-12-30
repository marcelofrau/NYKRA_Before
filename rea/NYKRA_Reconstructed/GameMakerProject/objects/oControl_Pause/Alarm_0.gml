// Reconstructed from gml_Object_oControl_Pause_Alarm_0 @ 0x14071f440 (NativeAnalysis/decompiled/ocontrol_pause_annotated).
// with (79 = oControl) set_game_screen(), then deactivate everything again (true = not this instance).
// Armed by the options page (not ported yet), probably after a fullscreen change.
with (oControl) {
    set_game_screen();          // [2]
}
instance_deactivate_all(true);  // [5] argument is the constant 1.0
