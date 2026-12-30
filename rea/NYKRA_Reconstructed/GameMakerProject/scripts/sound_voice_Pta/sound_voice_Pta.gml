// Reconstructed from gml_Script_sound_voice_Pta @ 0x1400307f0 (NativeAnalysis/decompiled/mainmenu_fn_annotated).
// choose() over 8 sound asset indices read from the .exe (0x1420b1360..0x1420b13d0, 8 RValues): 164, 165, 166, 167, 168, 169, 170, 171,
// which are sndV_Pta1, sndV_Pta2, sndV_Pta3, sndV_Pta4, sndV_Pta5, sndV_Pta6, sndV_Pta7, sndV_Pta8 in sounds-metadata.json (lift_yyc.py reads the DAT values from the .exe).
function sound_voice_Pta() {
    return choose(sndV_Pta1, sndV_Pta2, sndV_Pta3, sndV_Pta4, sndV_Pta5, sndV_Pta6, sndV_Pta7, sndV_Pta8);
}
