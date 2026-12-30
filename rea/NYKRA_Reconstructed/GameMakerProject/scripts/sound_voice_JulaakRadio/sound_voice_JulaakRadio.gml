// Reconstructed from gml_Script_sound_voice_JulaakRadio @ 0x140033340 (NativeAnalysis/decompiled/mainmenu_fn_annotated).
// choose() over 6 sound asset indices read from the .exe (0x1420b1720..0x1420b1770, 6 RValues): 222, 223, 224, 225, 227, 228,
// which are sndV_JulaakRadio_01, sndV_JulaakRadio_02, sndV_JulaakRadio_03, sndV_JulaakRadio_04, sndV_JulaakRadio_06, sndV_JulaakRadio_07 in sounds-metadata.json (lift_yyc.py reads the DAT values from the .exe).
function sound_voice_JulaakRadio() {
    return choose(sndV_JulaakRadio_01, sndV_JulaakRadio_02, sndV_JulaakRadio_03, sndV_JulaakRadio_04, sndV_JulaakRadio_06, sndV_JulaakRadio_07);
}
