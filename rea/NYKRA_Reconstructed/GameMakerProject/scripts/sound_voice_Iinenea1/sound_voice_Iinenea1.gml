// Reconstructed from gml_Script_sound_voice_Iinenea1 @ 0x140036850 (NativeAnalysis/decompiled/mainmenu_fn_annotated).
// choose() over 6 sound asset indices read from the .exe (0x1420b1ac0..0x1420b1b10, 6 RValues): 208, 209, 210, 211, 213, 214,
// which are sndVoice_iinenea1_01, sndVoice_iinenea1_02, sndVoice_iinenea1_03, sndVoice_iinenea1_04, sndVoice_iinenea1_06, sndVoice_iinenea1_07 in sounds-metadata.json (lift_yyc.py reads the DAT values from the .exe).
function sound_voice_Iinenea1() {
    return choose(sndVoice_iinenea1_01, sndVoice_iinenea1_02, sndVoice_iinenea1_03, sndVoice_iinenea1_04, sndVoice_iinenea1_06, sndVoice_iinenea1_07);
}
