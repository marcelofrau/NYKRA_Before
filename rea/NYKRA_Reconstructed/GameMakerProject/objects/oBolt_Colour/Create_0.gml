// Reconstructed from gml_Object_oBolt_Colour_Create_0 @ 0x1412f5810 (NativeAnalysis/decompiled/bolt_annotated, 294 lines).
// Verified in the asm (bolt_create0.asm): random_range literals xmm0/xmm1 at 1412f5ac6, 1412f5b44, 1412f5bc2, 1412f5cf1, 1412f5d67;
// t = FUN_1416cd770(100) takes an integer in ECX (1412f5ca8) and adds a sign before calling 0x1416cdd80, the same helper as irandom_range:
// so it is irandom(100), not round (COLLIDE_PORT_NOTES.md was wrong). adr = random_range * 0.901 + 0.01 (0x141993910, 0x141985af0 read from the exe).
anim = 1;
anim_t = 0;
b[0] = 0;
b[1] = random_range(-1.75, 1.75);
b[2] = random_range(-1.1, 1.1);
b[3] = random_range(-0.5, 0.5);
b[4] = 0;
t = irandom(100);
md = (random_range(-3, 11) * 0.5) + 2;
adr = (random_range(0.74, 0.96) * 0.901) + 0.01;
amp = 1;
colour = 16777215;
colour2 = -1;
colour3 = -1;
