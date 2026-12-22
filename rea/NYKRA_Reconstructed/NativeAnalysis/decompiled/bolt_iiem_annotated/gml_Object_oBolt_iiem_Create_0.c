// Function: gml_Object_oBolt_iiem_Create_0 @ 0x14108e910

void gml_Object_oBolt_iiem_Create_0(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  double *pdVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double dVar6;
  double *pdStack_1d8;
  undefined8 *puStack_1d0;
  undefined8 uStack_1c8;
  uint uStack_1bc;
  undefined8 uStack_1b8;
  uint uStack_1ac;
  undefined8 uStack_1a8;
  uint uStack_19c;
  undefined8 uStack_198;
  uint uStack_18c;
  undefined8 uStack_188;
  uint uStack_17c;
  undefined8 uStack_178;
  uint uStack_16c;
  undefined8 uStack_168;
  uint uStack_15c;
  undefined8 uStack_158;
  uint uStack_14c;
  undefined8 uStack_148;
  uint uStack_13c;
  undefined8 uStack_138;
  uint uStack_12c;
  undefined8 uStack_128;
  uint uStack_11c;
  undefined8 uStack_118;
  uint uStack_10c;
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
  double dStack_98;
  uint uStack_8c;
  undefined8 uStack_88;
  uint uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined *puStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  
  uStack_50 = 0xfffffffffffffffe;
  puStack_60 = &UNK_141993920;
  uStack_58 = 0;
  uStack_68 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_68;
  uStack_8c = 0xffffff;
  dStack_98 = 0.0;
  uStack_7c = 0xffffff;
  uStack_88 = 0;
  uStack_70 = CONCAT44(0xffffff,(undefined4)uStack_70);
  uStack_78 = 0;
  uStack_1bc = 0xffffff;
  uStack_1c8 = 0;
  uStack_1ac = 0xffffff;
  uStack_1b8 = 0;
  uStack_19c = 0xffffff;
  uStack_1a8 = 0;
  uStack_18c = 0xffffff;
  uStack_198 = 0;
  uStack_17c = 0xffffff;
  uStack_188 = 0;
  uStack_16c = 0xffffff;
  uStack_178 = 0;
  uStack_15c = 0xffffff;
  uStack_168 = 0;
  uStack_14c = 0xffffff;
  uStack_158 = 0;
  uStack_13c = 0xffffff;
  uStack_148 = 0;
  uStack_12c = 0xffffff;
  uStack_138 = 0;
  uStack_11c = 0xffffff;
  uStack_128 = 0;
  uStack_10c = 0xffffff;
  uStack_118 = 0;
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
  plRam0000000142182d90 = param_1;
  puVar1 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1871e/*var:anim*/);
  if ((0x46U >> (*(uint *)((longlong)puVar1 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar1);
  }
  *(undefined4 *)((longlong)puVar1 + 0xc) = 0;
  *puVar1 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_58 = 2;
  puVar1 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18729/*var:anim_t*/);
  if ((0x46U >> (*(uint *)((longlong)puVar1 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar1);
  }
  *(undefined4 *)((longlong)puVar1 + 0xc) = 0;
  *puVar1 = 0;
  uStack_58 = 3;
  plRam0000000142182d90 = (longlong *)0x2879a;
  puVar1 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1876d/*var:b*/);
  uVar5 = FUN_1416cdc60(0xbfd54fdf3b645a1d/*-0.333*/,0x3fd54fdf3b645a1d/*0.333*/);
  FUN_1416a8cb0(param_1);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar1,0);
  FUN_1416a8cb0(*puVar1);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = uVar5;
  func_0x0001416a8c00(2);
  uStack_58 = 4;
  puVar1 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1876d/*var:b*/);
  uVar5 = FUN_1416cdc60(0xbffc000000000000/*-1.75*/,0x3ffc000000000000/*1.75*/);
  FUN_1416a8cb0(param_1);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar1,1);
  FUN_1416a8cb0(*puVar1);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = uVar5;
  func_0x0001416a8c00(2);
  uStack_58 = 5;
  puVar1 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1876d/*var:b*/);
  uVar5 = FUN_1416cdc60(0xbff199999999999a/*-1.1*/,0x3ff199999999999a/*1.1*/);
  FUN_1416a8cb0(param_1);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar1,2);
  FUN_1416a8cb0(*puVar1);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = uVar5;
  func_0x0001416a8c00(2);
  uStack_58 = 6;
  puVar1 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1876d/*var:b*/);
  uVar5 = FUN_1416cdc60(0xbfe0000000000000/*-0.5*/,0x3fe0000000000000/*0.5*/);
  FUN_1416a8cb0(param_1);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar1,3);
  FUN_1416a8cb0(*puVar1);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = uVar5;
  func_0x0001416a8c00(2);
  uStack_58 = 7;
  puVar1 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1876d/*var:b*/);
  FUN_1416a8cb0(param_1);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar1,4);
  FUN_1416a8cb0(*puVar1);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(2);
  uStack_58 = 8;
  puVar1 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d61/*var:t*/);
  uVar5 = FUN_1416cd770(0x32);
  if ((0x46U >> (*(uint *)((longlong)puVar1 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar1);
  }
  *(undefined4 *)((longlong)puVar1 + 0xc) = 0;
  *puVar1 = uVar5;
  uStack_58 = 9;
  pdVar3 = (double *)(**(code **)(*param_1 + 0x10))(param_1,0x18ab5/*var:md*/);
  dVar6 = (double)FUN_1416cdc60(0xc008000000000000/*-3*/,0x4026000000000000/*11 (obj:oEvokreathe_door)*/);
  FUN_1416a8cb0(param_1);
  if ((0x46U >> (*(uint *)((longlong)pdVar3 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(pdVar3);
  }
  *(undefined4 *)((longlong)pdVar3 + 0xc) = 0;
  *pdVar3 = dVar6 * 0.5 + 2.0;
  func_0x0001416a8c00(1);
  uStack_58 = 10;
  if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_78);
  }
  uStack_78 = 0;
  uStack_70 = 0x500000000;
  uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0x186e6/*var:adr*/);
  dVar6 = (double)FUN_1416cdc60(0x3fe7ae147ae147ae/*0.74*/,0x3feeb851eb851eb8/*0.96*/);
  if ((0x46U >> (uStack_8c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_98);
  }
  dStack_98 = dVar6 * 0.901 + 0.011;
  uStack_8c = 0;
  pdStack_1d8 = &dStack_98;
  FUN_140002730(&uStack_88,0x1420c69c0);
  puStack_1d0 = &uStack_88;
  uVar4 = FUN_1416ab210(param_1,param_2,&uStack_78,2,uRam00000001420da0c0/*mean*/,&pdStack_1d8);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar5,uVar4);
  func_0x0001416a8c00(1);
  uStack_58 = 0xb;
  puVar1 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1870a/*var:amp*/);
  if ((0x46U >> (*(uint *)((longlong)puVar1 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar1);
  }
  *(undefined4 *)((longlong)puVar1 + 0xc) = 0;
  *puVar1 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_58 = 0xd;
  puVar1 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18942/*var:follow*/);
  if ((0x46U >> (*(uint *)((longlong)puVar1 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar1);
  }
  *(undefined4 *)((longlong)puVar1 + 0xc) = 0;
  *puVar1 = 0xc010000000000000/*-4*/;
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
  if ((0x46U >> (uStack_10c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_118);
  }
  if ((0x46U >> (uStack_11c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_128);
  }
  if ((0x46U >> (uStack_12c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_138);
  }
  if ((0x46U >> (uStack_13c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_148);
  }
  if ((0x46U >> (uStack_14c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_158);
  }
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  if ((0x46U >> (uStack_17c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_198);
  }
  if ((0x46U >> (uStack_19c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1a8);
  }
  if ((0x46U >> (uStack_1ac & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1b8);
  }
  if ((0x46U >> (uStack_1bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1c8);
  }
  if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_78);
  }
  if ((0x46U >> (uStack_7c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_88);
  }
  if ((0x46U >> (uStack_8c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_98);
  }
  puRam0000000142182d78 = (undefined8 *)uStack_68;
  return;
}


