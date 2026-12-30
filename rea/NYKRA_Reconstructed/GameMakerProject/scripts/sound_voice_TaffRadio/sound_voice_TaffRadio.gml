// Reconstructed from gml_Script_sound_voice_TaffRadio @ 0x140035ad0 (NativeAnalysis/decompiled/mainmenu_fn_annotated).
// choose() over 10 sound asset indices read from the .exe (0x1420b1980..0x1420b1a10, 10 RValues): 229, 230, 231, 232, 233, 234, 235, 236, 237, 238,
// which are sndV_TaffRadio_01, sndV_TaffRadio_02, sndV_TaffRadio_03, sndV_TaffRadio_04, sndV_TaffRadio_05, sndV_TaffRadio_06, sndV_TaffRadio_07, sndV_TaffRadio_08, sndV_TaffRadio_09, sndV_TaffRadio_10 in sounds-metadata.json (lift_yyc.py reads the DAT values from the .exe).
function sound_voice_TaffRadio() {
    return choose(sndV_TaffRadio_01, sndV_TaffRadio_02, sndV_TaffRadio_03, sndV_TaffRadio_04, sndV_TaffRadio_05, sndV_TaffRadio_06, sndV_TaffRadio_07, sndV_TaffRadio_08, sndV_TaffRadio_09, sndV_TaffRadio_10);
}
