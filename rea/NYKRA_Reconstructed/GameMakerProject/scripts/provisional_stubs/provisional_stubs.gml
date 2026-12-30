// PROVISIONAL stubs (MASTER_RECONSTRUCTION_PLAN.md section 7, rows P5 and P6).
// These game scripts exist in NYKRA.exe (gml_Script_<name>) but are not decompiled yet.
// Each stub is loud on purpose: it logs "STUB <name>" and does the least that keeps the
// caller running. None of them is a reconstruction. Delete each one when the real
// function is reconstructed (3.3) or the save system is implemented (3.4).
// Parameters are declared because the compiler rejects extra arguments for a function
// declared without them (GM1019); the names are placeholders, not recovered names.

/// @description inv_add_obj(item, count, instance): STUB, adds no item
function inv_add_obj(_item, _count, _instance) {
    log_once("inv_add_obj", "STUB inv_add_obj: item not added");
}

/// @description col_move(id, vsp): STUB, the riding entity is not carried
/// parEntity/Step_2 (COLLIDE, .c:3309-3364) calls it when an entity lands on another with mover == 1. The real
/// gml_Script_col_move is only in NativeAnalysis/decompiled/phase1 (not ported). No mover is in the three levels (plan P24).
function col_move(_id, _vsp) {
    log_once("col_move", "STUB col_move: entity not carried by the mover");
}

// Milestone 4.1a: the author's original oControl/Draw_73 (level editor, F-key) calls map_save. Save V1 (scripts/save_v1) defines
// load_GENERAL, load_CHARACTER and load_CONTROL, which the original oControl/Other_4 and KeyRelease_118 also call.

/// @description map_save(path): STUB, the level editor (oControl/Draw_73) calls it; it logs and never writes a level file
function map_save(_path = undefined) {
    log_note("STUB map_save: the level editor does not save (P6), nothing written");
}
