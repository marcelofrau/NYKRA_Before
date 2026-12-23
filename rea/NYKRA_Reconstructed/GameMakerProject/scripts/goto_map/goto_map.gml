/// @description goto_map(room_name, save)
// Reconstructed from gml_Script_goto_map @ 0x140060ef0 (NativeAnalysis/decompiled/phase1_annotated, 240 lines), 22/12/2026.
// Replaces the conversion of ReconstructedGML/phase1_core/goto_map.gml, which did not match the YYC (SAVE_INVESTIGATION.md S16):
// the YYC has no instance_activate_all, no oAenox_bound cleanup and no PATH placement, and argument[1] is a save flag, not a PATH
// number (the only caller, the original oPlayer/Draw_73.gml:71, passes (death_final == 0) and then places the player itself).
// A missing argument reads as 0 (DAT_1420b1000).
function goto_map() {
    var _a0 = (argument_count > 0) ? argument[0] : 0;
    var _a1 = (argument_count > 1) ? argument[1] : 0;
    if (_a1 == 1) {                                                          // .c:89-108 (FUN_1416d9df0 with 1.0, mode 0 ==)
        save_game();
    }
    with (oControl) {                                                        // .c:111-112 (FUN_1416ab810 with 79 = oControl)
        // .c:131-180: working_directory + "level_data/" + string(arg0) + ".rmlvl", and string(arg0) as the room name
        map_load(working_directory + "level_data/" + string(_a0) + ".rmlvl", string(_a0));
    }
}
