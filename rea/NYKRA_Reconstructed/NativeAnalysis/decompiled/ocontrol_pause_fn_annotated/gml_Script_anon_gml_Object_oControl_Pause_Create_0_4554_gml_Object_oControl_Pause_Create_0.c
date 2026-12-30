// Function: gml_Script_anon_gml_Object_oControl_Pause_Create_0_4554_gml_Object_oControl_Pause_Create_0 @ 0x1407113f0

undefined8 *
gml_Script_anon_gml_Object_oControl_Pause_Create_0_4554_gml_Object_oControl_Pause_Create_0
          (longlong *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puStack_158;
  undefined8 *puStack_150;
  undefined8 *puStack_148;
  undefined8 *puStack_140;
  undefined8 *puStack_138;
  undefined8 *puStack_130;
  undefined8 *puStack_128;
  undefined8 *puStack_120;
  undefined8 *puStack_118;
  undefined8 uStack_108;
  uint uStack_fc;
  undefined8 uStack_f8;
  uint uStack_ec;
  undefined8 uStack_e8;
  uint uStack_dc;
  undefined8 uStack_d8;
  uint uStack_cc;
  undefined8 uStack_c8;
  uint uStack_bc;
  undefined8 uStack_b8;
  uint uStack_ac;
  undefined8 uStack_a8;
  uint uStack_9c;
  undefined8 uStack_98;
  uint uStack_8c;
  undefined8 uStack_88;
  uint uStack_7c;
  undefined8 uStack_70;
  undefined *puStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uint uStack_3c;
  undefined8 uStack_38;
  
  uStack_38 = 0xfffffffffffffffe;
  puStack_68 = &UNK_141987ed0;
  uStack_60 = 0;
  uStack_70 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_70;
  uStack_fc = 0xffffff;
  uStack_108 = 0;
  uStack_ec = 0xffffff;
  uStack_f8 = 0;
  uStack_dc = 0xffffff;
  uStack_e8 = 0;
  uStack_cc = 0xffffff;
  uStack_d8 = 0;
  uStack_bc = 0xffffff;
  uStack_c8 = 0;
  uStack_ac = 0xffffff;
  uStack_b8 = 0;
  uStack_9c = 0xffffff;
  uStack_a8 = 0;
  uStack_8c = 0xffffff;
  uStack_98 = 0;
  uStack_7c = 0xffffff;
  uStack_88 = 0;
  uStack_50 = (ulonglong)(uint)uStack_50;
  uStack_58 = 0;
  plRam0000000142182d90 = param_1;
  *(undefined4 *)((longlong)param_3 + 0xc) = 5;
  *param_3 = 0;
  func_0x0001416abe30();
  uVar1 = FUN_1416ab750(uRam00000001420df030/*gml_Script_anon_gml_Object_oControl_Pause_Create_0_4554_gml_Object_oControl_Pause_Create_0*/);
  func_0x0001416ab800(param_1);
  func_0x0001416abe50(param_1,uVar1);
  uStack_60 = 0x26;
  plRam0000000142182d90 = (longlong *)0xe08d32;
  if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  uStack_58 = 0;
  uStack_50 = 0x500000000;
  uVar1 = (**(code **)(*param_1 + 0x10))(param_1,0x18bcd/*var:points*/);
  FUN_140002730(&uStack_108,0x1420b9880);
  puStack_158 = &uStack_108;
  FUN_140002730(&uStack_f8,0x1420b9880);
  puStack_150 = &uStack_f8;
  FUN_140002730(&uStack_e8,0x1420b9880);
  puStack_148 = &uStack_e8;
  FUN_140002730(&uStack_d8,0x1420b9880);
  puStack_140 = &uStack_d8;
  FUN_140002730(&uStack_c8,0x1420b9880);
  puStack_138 = &uStack_c8;
  FUN_140002730(&uStack_b8,0x1420b9880);
  puStack_130 = &uStack_b8;
  FUN_140002730(&uStack_a8,0x1420b9880);
  puStack_128 = &uStack_a8;
  FUN_140002730(&uStack_98,0x1420b9880);
  puStack_120 = &uStack_98;
  FUN_140002730(&uStack_88,0x1420b9880);
  puStack_118 = &uStack_88;
  uVar2 = FUN_1416ab210(param_1,param_2,&uStack_58,9,uRam00000001420da000/*@@NewGMLArray@@*/,&puStack_158);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar1,uVar2);
  func_0x0001416a8c00(1);
  uStack_60 = 0x27;
  uVar1 = (**(code **)(*param_1 + 0x10))(param_1,0x18808/*var:circle_top*/);
  uStack_3c = 0xd;
  uStack_48 = 0;
  FUN_1400019a0(uVar1,&uStack_48);
  if ((0x46U >> (uStack_3c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_48);
  }
  uStack_60 = 0x28;
  uVar1 = (**(code **)(*param_1 + 0x10))(param_1,0x18807/*var:circle_middle*/);
  uStack_3c = 0xd;
  uStack_48 = 0;
  FUN_1400019a0(uVar1,&uStack_48);
  if ((0x46U >> (uStack_3c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_48);
  }
  uStack_60 = 0x29;
  uVar1 = (**(code **)(*param_1 + 0x10))(param_1,0x18806/*var:circle_bottom*/);
  uStack_3c = 0xd;
  uStack_48 = 0;
  FUN_1400019a0(uVar1,&uStack_48);
  if ((0x46U >> (uStack_3c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_48);
  }
  uStack_60 = 0x2a;
  uVar1 = (**(code **)(*param_1 + 0x10))(param_1,0x188b1/*var:dot_top*/);
  uStack_3c = 0xd;
  uStack_48 = 0;
  FUN_1400019a0(uVar1,&uStack_48);
  if ((0x46U >> (uStack_3c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_48);
  }
  uStack_60 = 0x2b;
  uVar1 = (**(code **)(*param_1 + 0x10))(param_1,0x188b0/*var:dot_bottom*/);
  uStack_3c = 0xd;
  uStack_48 = 0;
  FUN_1400019a0(uVar1,&uStack_48);
  if ((0x46U >> (uStack_3c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_48);
  }
  uStack_60 = 0x2c;
  lVar3 = (**(code **)(*param_1 + 0x10))(param_1,0x18cfb/*var:spell*/);
  if ((0x46U >> (*(uint *)(lVar3 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar3);
  }
  FUN_1416ab000(lVar3,0x142180940);
  uStack_60 = 0x2d;
  lVar3 = (**(code **)(*param_1 + 0x10))(param_1,0x18ab6/*var:meaning*/);
  if ((0x46U >> (*(uint *)(lVar3 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar3);
  }
  FUN_1416ab000(lVar3,0x142180940);
  uStack_60 = 0x2e;
  lVar3 = (**(code **)(*param_1 + 0x10))(param_1,0x18ab7/*var:meaning2*/);
  if ((0x46U >> (*(uint *)(lVar3 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar3);
  }
  FUN_1416ab000(lVar3,0x142180940);
  uStack_60 = 0x2f;
  lVar3 = (**(code **)(*param_1 + 0x10))(param_1,0x18b26/*var:note*/);
  if ((0x46U >> (*(uint *)(lVar3 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar3);
  }
  FUN_1416ab000(lVar3,0x142180940);
  if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  if ((0x46U >> (uStack_7c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_88);
  }
  if ((0x46U >> (uStack_8c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_98);
  }
  if ((0x46U >> (uStack_9c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  if ((0x46U >> (uStack_ac & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  if ((0x46U >> (uStack_bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  if ((0x46U >> (uStack_cc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_d8);
  }
  if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_e8);
  }
  if ((0x46U >> (uStack_ec & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_f8);
  }
  if ((0x46U >> (uStack_fc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_108);
  }
  puRam0000000142182d78 = (undefined8 *)uStack_70;
  return param_3;
}


