// Reconstructed from gml_Object_oControl_Pause_Draw_77 @ 0x140721fe0 (NativeAnalysis/decompiled/ocontrol_pause_annotated).
// quit 1 (pause frame captured by Step_1) -> 3 -> 2 (view 0 back on screen; Draw_73 draws the menu while quit == 2).
// EXIT (set by Draw_73) reactivates everything, tells oControl (79) the pause ended, resumes audio and destroys the pause.
if (quit == 1) {                  // [2]
    quit = 3;                     // [3]
} else if (quit == 3) {
    view_surface_id[0] = -1;      // [6]
    quit = 2;                     // [7]
}
if (EXIT == 1) {                  // [11]
    instance_activate_all();      // [12]
    oControl.quit = 2;            // [13]
    audio_resume_all();           // [14]
    instance_destroy();           // [16]
}
