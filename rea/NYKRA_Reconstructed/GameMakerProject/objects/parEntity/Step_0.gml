// Reconstructed from gml_Object_parEntity_Step_0 @ 0x1402c9f10 (NativeAnalysis/decompiled/parEntity_step0_annotated, 21/12).
// The body .c:282-2196 is gml_Script_ARRAY_COLLIDE inlined by the YYC (FUN_1416ab750(DAT_1420dcff0) opens its frame;
// yyc-dat-symbols.json maps 0x1420dcff0 to gml_Script_ARRAY_COLLIDE), so it calls the ported script. The same shape is
// in the author's oPlayer/Step_0.gml:31-43 (repo root): physics == 1 -> ARRAY_COLLIDE, an empty physics == 0 branch,
// then bb_setmiddle. oPlayer does not run this event (its Step_0 has //event_inherited();); oDoor_chunky does (physics = 0).
if (physics == 1) {                 // .c:191-195 (compare with 1.0)
    ARRAY_COLLIDE();                // .c:282-2196
} else if (physics == 0) {          // .c:196-200: the compare is made and its result is not used
}
bb_setmiddle();                     // .c:2204 (FUN_14003d740 = gml_Script_bb_setmiddle)
tbwh = (x2 - x1) / 2;               // .c:2205-2226 (statement 0x1f; 0x141982c40 = 2.0, COLLIDE_PORT_NOTES §3)
tbhh = (y2 - y1) / 2;               // .c:2227-2248 (statement 0x20)
