// Reconstructed from gml_Script_snd_click_enter @ 0x1400dadf0 (NativeAnalysis/decompiled/ocontrol_pause_fn_annotated).
// Returns one of four click sounds: choose() over the constants 77, 78, 79, 80 at 0x1420b2e90..0x1420b2ec0,
// which are sndClick_enter1..4 in sounds-metadata.json.
function snd_click_enter() {
    return choose(sndClick_enter1, sndClick_enter2, sndClick_enter3, sndClick_enter4);
}
