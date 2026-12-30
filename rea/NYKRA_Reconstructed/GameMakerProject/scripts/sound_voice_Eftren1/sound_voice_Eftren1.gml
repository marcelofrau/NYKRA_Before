// Reconstructed from gml_Script_sound_voice_Eftren1 @ 0x140036190 (NativeAnalysis/decompiled/mainmenu_fn_annotated).
// choose() over 10 sound asset indices read from the .exe (0x1420b1a20..0x1420b1ab0, 10 RValues): 246, 247, 248, 249, 250, 251, 252, 253, 254, 255,
// which are sndV_Eftren1_01, sndV_Eftren1_02, sndV_Eftren1_03, sndV_Eftren1_04, sndV_Eftren1_05, sndV_Eftren1_06, sndV_Eftren1_07, sndV_Eftren1_08, sndV_Eftren1_09, sndV_Eftren1_10 in sounds-metadata.json (lift_yyc.py reads the DAT values from the .exe).
function sound_voice_Eftren1() {
    return choose(sndV_Eftren1_01, sndV_Eftren1_02, sndV_Eftren1_03, sndV_Eftren1_04, sndV_Eftren1_05, sndV_Eftren1_06, sndV_Eftren1_07, sndV_Eftren1_08, sndV_Eftren1_09, sndV_Eftren1_10);
}
