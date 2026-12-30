// Reconstructed from gml_Script_snd_click_right @ 0x1400da960 (NativeAnalysis/decompiled/ocontrol_pause_fn_annotated).
// Returns one of four click sounds: choose() over the constants 69, 70, 71, 72 at 0x1420b2e50..0x1420b2e80,
// which are sndClick_right1..4 in sounds-metadata.json.
function snd_click_right() {
    return choose(sndClick_right1, sndClick_right2, sndClick_right3, sndClick_right4);
}
