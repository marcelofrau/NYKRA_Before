// Reconstructed from gml_Script_sound_voice_Taff @ 0x1400314f0 (NativeAnalysis/decompiled/mainmenu_fn_annotated).
// choose() over 10 sound asset indices read from the .exe (0x1420b1490..0x1420b1520, 10 RValues): 186, 187, 188, 189, 190, 191, 192, 193, 194, 195,
// which are sndV_Taff1, sndV_Taff2, sndV_Taff3, sndV_Taff4, sndV_Taff5, sndV_Taff6, sndV_Taff7, sndV_Taff8, sndV_Taff9, sndV_Taff10 in sounds-metadata.json (lift_yyc.py reads the DAT values from the .exe).
function sound_voice_Taff() {
    return choose(sndV_Taff1, sndV_Taff2, sndV_Taff3, sndV_Taff4, sndV_Taff5, sndV_Taff6, sndV_Taff7, sndV_Taff8, sndV_Taff9, sndV_Taff10);
}
