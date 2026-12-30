// Reconstructed from gml_Script_mask_reset @ 0x1401036b0 (NativeAnalysis/decompiled/player_annotated/gml_Script_mask_reset.c).
// End of the mask: alpha test off and the normal blend mode again. It does not touch gpu_set_blendenable or the colour write mask
// (mask_draw leaves them enabled), so it matches the original.
// Constants: DAT_1420b1020 = 0.0 (false, bytes of NYKRA.exe); DAT_14217f458 is .bss (no file data), copied as real 0 = bm_normal.
function mask_reset() {
    gpu_set_alphatestenable(false);  // .c:35-37: DAT_1420b1020 = 0.0
    // shortcut: .bss DAT_14217f458 (0x14217f458) copied as real 0 (= bm_normal), same class as DAT_142182970; upgrade if a runtime dump shows another value
    gpu_set_blendmode(bm_normal);  // .c:44-46
}
