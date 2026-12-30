// Reconstructed from gml_Script_sound_voice_KIKAROK @ 0x140032930 (NativeAnalysis/decompiled/mainmenu_fn_annotated).
// choose() over 5 sound asset indices read from the .exe (0x1420b1670..0x1420b16b0, 5 RValues): 203, 204, 205, 206, 207,
// which are sndVoice_KIKAROK_01, sndVoice_KIKAROK_02, sndVoice_KIKAROK_03, sndVoice_KIKAROK_04, sndVoice_KIKAROK_05 in sounds-metadata.json (lift_yyc.py reads the DAT values from the .exe).
function sound_voice_KIKAROK() {
    return choose(sndVoice_KIKAROK_01, sndVoice_KIKAROK_02, sndVoice_KIKAROK_03, sndVoice_KIKAROK_04, sndVoice_KIKAROK_05);
}
