// Reconstructed from gml_Script_snd_click_left @ 0x1400da4d0 (NativeAnalysis/decompiled/ocontrol_pause_fn_annotated).
// Returns one of four click sounds: choose() over the constants 64, 66, 67, 68 at 0x1420b2e10..0x1420b2e40,
// which are sndClick_left1..4 in sounds-metadata.json (65 is sndM_Pod7, not part of the set).
function snd_click_left() {
    return choose(sndClick_left1, sndClick_left2, sndClick_left3, sndClick_left4);
}
