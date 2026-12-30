// Reconstructed from gml_Object_oControls_bag_Create_0 @ 0x141464440 (NativeAnalysis/decompiled/ocontrols_bag_annotated,
// ocontrols_bag_asm). Source: the YYC only (the repo root has no oControls_bag).
// The YYC reads global.key_inv (0x18a4a) first and copies it into key after the other statements; the order has no visible effect.
event_inherited();
// 0x1420cb460 = bytes ca bd "   - Inventory" = chr(701) (U+02BD) + "   - Inventory" (gamepad text); 0x1420cb480 = "E   - Inventory" (keyboard text).
T1 = chr(701) + " - Inventory";   // P78 (user, 28/12): the YYC has 3 spaces after the glyph; 1 reads better with the Xbox buttons (P77)
T2 = "E   - Inventory";
key = global.key_inv;
