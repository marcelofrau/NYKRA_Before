// Reconstructed from gml_Script_mask_draw @ 0x140103090 (NativeAnalysis/decompiled/player_annotated/gml_Script_mask_draw.c).
// Second step of the mask: enable blending and all colour channels, and use the destination alpha written by mask_set as the
// factor, so what is drawn afterwards only shows inside the mask rectangle.
// Constants (bytes of NYKRA.exe, read_doubles.py): DAT_1420b1010 = 1.0 (true), DAT_1420b31d0 = 7.0 and DAT_1420b31e0 = 8.0.
// gpu_set_blendmode_ext takes factors (AGENTS.md rule 4), numbering as in PORT_LOG.md:25 (9 = bm_dest_colour, 1 = bm_zero):
// 7 = bm_dest_alpha, 8 = bm_inv_dest_alpha (zero=1, one=2, src_colour=3, inv_src_colour=4, src_alpha=5, inv_src_alpha=6,
// dest_alpha=7, inv_dest_alpha=8, dest_colour=9, inv_dest_colour=10).
function mask_draw() {
    gpu_set_blendenable(true);  // .c:49-51: 1.0
    gpu_set_colorwriteenable(true, true, true, true);  // .c:58-66: 1, 1, 1, 1
    gpu_set_blendmode_ext(bm_dest_alpha, bm_inv_dest_alpha);  // .c:73-77: 7, 8
    gpu_set_alphatestenable(true);  // .c:84-86: 1.0
}
