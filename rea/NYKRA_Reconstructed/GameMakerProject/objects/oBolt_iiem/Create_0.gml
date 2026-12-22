// Reconstructed from gml_Object_oBolt_iiem_Create_0 @ 0x14108e910 (NativeAnalysis/decompiled/bolt_iiem_annotated, 236 lines).
// Same shape as oBolt_Colour/Create_0 with other constants. random_range literals confirmed in the asm (bolt_iiem_asm, asm_call_args.py):
// 14108ebac, 14108ec27, 14108eca5, 14108ed23, 14108ee52, 14108eefb. t = FUN_1416cd770(50) = irandom(50) (ECX = 50 at 14108edfe).
// adr (statement 10): random_range * [0x141993910] 0.901 + [0x141993918] 0.011 (the .c shows the literals), then
// mean(that, [0x1420c69c0] = 1.0, read from the exe). The original creator (oPlayer/Collision_parGnarcier) sets xd, yd and follow.
anim = 1;
anim_t = 0;
b[0] = random_range(-0.333, 0.333);
b[1] = random_range(-1.75, 1.75);
b[2] = random_range(-1.1, 1.1);
b[3] = random_range(-0.5, 0.5);
b[4] = 0;
t = irandom(50);
md = (random_range(-3, 11) * 0.5) + 2;
adr = mean((random_range(0.74, 0.96) * 0.901) + 0.011, 1);
amp = 1;
follow = -4;
