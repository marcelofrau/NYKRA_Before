// Reconstructed from gml_Script_sound_voice_BotRadio1 @ 0x1400372b0 (NativeAnalysis/decompiled/mainmenu_fn_annotated).
// choose() over 6 sound asset indices read from the .exe (0x1420b1b80..0x1420b1bd0, 6 RValues): 509, 510, 511, 512, 507, 508,
// which are sndV_BotRadio1_01, sndV_BotRadio1_02, sndV_BotRadio1_03, sndV_BotRadio1_04, sndV_BotRadio1_06, sndV_BotRadio1_07 in sounds-metadata.json (lift_yyc.py reads the DAT values from the .exe).
function sound_voice_BotRadio1() {
    return choose(sndV_BotRadio1_01, sndV_BotRadio1_02, sndV_BotRadio1_03, sndV_BotRadio1_04, sndV_BotRadio1_06, sndV_BotRadio1_07);
}
