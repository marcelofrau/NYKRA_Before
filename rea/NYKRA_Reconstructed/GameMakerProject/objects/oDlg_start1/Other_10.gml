// Reconstructed from gml_Object_oDlg_start1_Other_10 @ 0x140f554b0 (NativeAnalysis/decompiled/odlg_start1_annotated).
// User event 0, called by parDialogue/Draw_73 when the last line closes. No event_inherited(): the parent's Other_10
// (oPlayer.telarod = 0, oPlayer.dlg_anim = 0) does NOT run. 0x286 = 646 = oIntro_Controls (Index in objects-metadata.json),
// da400 = instance_create_depth, depth -200 (0x1420c24b8), object 646 (0x1420c24c8), func_0x0001416f82f0 = instance_number.
if (instance_number(oIntro_Controls) < 1) {
    instance_create_depth(x, y, -200, oIntro_Controls);
}
