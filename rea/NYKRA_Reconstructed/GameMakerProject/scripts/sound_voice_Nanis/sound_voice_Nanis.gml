// Reconstructed from gml_Script_sound_voice_Nanis @ 0x140031bb0 (NativeAnalysis/decompiled/mainmenu_fn_annotated).
// choose() over 7 sound asset indices read from the .exe (0x1420b1530..0x1420b1590, 7 RValues): 196, 197, 198, 199, 200, 201, 202,
// which are sndVoice_Nanis_01, sndVoice_Nanis_02, sndVoice_Nanis_03, sndVoice_Nanis_04, sndVoice_Nanis_05, sndVoice_Nanis_06, sndVoice_Nanis_07 in sounds-metadata.json (lift_yyc.py reads the DAT values from the .exe).
function sound_voice_Nanis() {
    return choose(sndVoice_Nanis_01, sndVoice_Nanis_02, sndVoice_Nanis_03, sndVoice_Nanis_04, sndVoice_Nanis_05, sndVoice_Nanis_06, sndVoice_Nanis_07);
}
