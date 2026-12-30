// Reconstructed from gml_Script_sound_voice_Gax @ 0x1400377e0 (NativeAnalysis/decompiled/mainmenu_fn_annotated).
// choose() over 9 sound asset indices read from the .exe (0x1420b1be0..0x1420b1c60, 9 RValues): 513, 514, 515, 516, 518, 519, 520, 521, 522,
// which are sndV_Gax_01, sndV_Gax_02, sndV_Gax_03, sndV_Gax_04, sndV_Gax_06, sndV_Gax_07, sndV_Gax_08, sndV_Gax_09, sndV_Gax_10 in sounds-metadata.json (lift_yyc.py reads the DAT values from the .exe).
function sound_voice_Gax() {
    return choose(sndV_Gax_01, sndV_Gax_02, sndV_Gax_03, sndV_Gax_04, sndV_Gax_06, sndV_Gax_07, sndV_Gax_08, sndV_Gax_09, sndV_Gax_10);
}
