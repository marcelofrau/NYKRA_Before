// Reconstructed from gml_Object_oOrigin_Alarm_0 @ 0x1409ff7b0 (NativeAnalysis/decompiled/oorigin).
// The whole event is the branch below: the constant compared is 6.0, and the write on the true
// branch is to `oControl.game_start` (scope 0x4f = object 79 oControl, var 0x18966; it was read as a global by mistake until 4.1a).
if (anim == 6) {
    oControl.game_start = 0;
} else {
    anim = 1;
}
