// Reconstructed from gml_Script_sound_voice_Aenic1 @ 0x140036d80 (NativeAnalysis/decompiled/mainmenu_fn_annotated).
// choose() over 6 sound asset indices read from the .exe (0x1420b1b20..0x1420b1b70, 6 RValues): 239, 240, 241, 242, 244, 245,
// which are sndV_Alien1_01, sndV_Alien1_02, sndV_Alien1_03, sndV_Alien1_04, sndV_Alien1_06, sndV_Alien1_07 in sounds-metadata.json (lift_yyc.py reads the DAT values from the .exe).
function sound_voice_Aenic1() {
    return choose(sndV_Alien1_01, sndV_Alien1_02, sndV_Alien1_03, sndV_Alien1_04, sndV_Alien1_06, sndV_Alien1_07);
}
