// Reconstructed from gml_Script_snd_click_back @ 0x1400db280 (NativeAnalysis/decompiled/ocontrol_pause_fn_annotated).
// Returns one of four click sounds: choose() over the constants 73, 74, 75, 76 at 0x1420b2ed0..0x1420b2f00,
// which are sndClick_back1..4 in sounds-metadata.json.
function snd_click_back() {
    return choose(sndClick_back1, sndClick_back2, sndClick_back3, sndClick_back4);
}
