// Reconstructed from gml_Script_sound_voice_Julaak @ 0x140032e10 (NativeAnalysis/decompiled/mainmenu_fn_annotated).
// choose() over 6 sound asset indices read from the .exe (0x1420b16c0..0x1420b1710, 6 RValues): 215, 216, 217, 218, 220, 221,
// which are sndV_Julaak_01, sndV_Julaak_02, sndV_Julaak_03, sndV_Julaak_04, sndV_Julaak_06, sndV_Julaak_07 in sounds-metadata.json (lift_yyc.py reads the DAT values from the .exe).
function sound_voice_Julaak() {
    return choose(sndV_Julaak_01, sndV_Julaak_02, sndV_Julaak_03, sndV_Julaak_04, sndV_Julaak_06, sndV_Julaak_07);
}
