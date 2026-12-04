// Function: gml_Object_oDlg_start1_Create_0 @ 0x140f53320

void gml_Object_oDlg_start1_Create_0(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uStack_200;
  undefined4 uStack_1f4;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  uint uStack_1dc;
  undefined8 uStack_1d8;
  uint uStack_1cc;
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
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  undefined8 *puStack_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  undefined8 *puStack_88;
  undefined8 *puStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  undefined *puStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  uint uStack_4c;
  undefined8 uStack_48;
  
  uStack_48 = 0xfffffffffffffffe;
  puStack_68 = &UNK_141990078;
  uStack_70 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_70;
  uStack_4c = 0xffffff;
  uStack_58 = 0;
  uStack_b0 = CONCAT44(0xffffff,(undefined4)uStack_b0);
  uStack_b8 = 0;
  uStack_1dc = 0xffffff;
  uStack_1e8 = 0;
  uStack_1cc = 0xffffff;
  uStack_1d8 = 0;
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
  uStack_60 = 0x22;
  plRam0000000142182d90 = param_1;
  uStack_1f0 = param_2;
  FUN_141706ee0();
  uStack_60 = 0x24;
  puVar3 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18dcf/*var:trigger*/);
  if ((0x46U >> (*(uint *)((longlong)puVar3 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar3);
  }
  *(undefined4 *)((longlong)puVar3 + 0xc) = 0;
  *puVar3 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_1f4 = 0;
  uStack_200 = 0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/;
  iVar1 = FUN_1416d9df0(puVar3,&uStack_200,uRam00000001420f6b08,0);
  if (iVar1 == 0) {
    uStack_60 = 0x25;
    (**(code **)(*param_1 + 0x10))(param_1,0x18dcf/*var:trigger*/);
    puVar3 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18dd0/*var:trigger_distance*/);
    if ((0x46U >> (*(uint *)((longlong)puVar3 + 0xc) & 0x1f) & 1) != 0) {
      FUN_140001b50(puVar3);
    }
    *(undefined4 *)((longlong)puVar3 + 0xc) = 0;
    *puVar3 = 0x4050000000000000/*64 (obj:oPlayer)*/;
  }
  uStack_60 = 0x27;
  puVar3 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d36/*var:stop_player*/);
  if ((0x46U >> (*(uint *)((longlong)puVar3 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar3);
  }
  *(undefined4 *)((longlong)puVar3 + 0xc) = 0;
  *puVar3 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_60 = 0x28;
  puVar3 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b40/*var:one_off*/);
  if ((0x46U >> (*(uint *)((longlong)puVar3 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar3);
  }
  *(undefined4 *)((longlong)puVar3 + 0xc) = 0;
  *puVar3 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_60 = 0x2a;
  if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  uStack_4c = 0;
  uStack_58 = 0xbff0000000000000/*-1*/;
  uStack_60 = 0x2c;
  FUN_140001c50(&uStack_58,1);
  uStack_60 = 0x2d;
  plRam0000000142182d90 = (longlong *)0x28897;
  puStack_a8 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1889d/*var:dlg*/);
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar3 = (undefined8 *)FUN_1416924a0(puStack_a8,uVar2);
  FUN_1416a8cb0(*puStack_a8);
  lVar4 = FUN_1416924a0(puVar3,0);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x142181ea0);
  func_0x0001416a8c00(3);
  uStack_60 = 0x2e;
  puStack_a0 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1889d/*var:dlg*/);
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar3 = (undefined8 *)FUN_1416924a0(puStack_a0,uVar2);
  FUN_1416a8cb0(*puStack_a0);
  lVar4 = FUN_1416924a0(puVar3,1);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420c23d0);
  func_0x0001416a8c00(3);
  uStack_60 = 0x2f;
  puStack_98 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1889d/*var:dlg*/);
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar3 = (undefined8 *)FUN_1416924a0(puStack_98,uVar2);
  FUN_1416a8cb0(*puStack_98);
  puVar5 = (undefined8 *)FUN_1416924a0(puVar3,2);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)((longlong)puVar5 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar5);
  }
  *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
  *puVar5 = 0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/;
  func_0x0001416a8c00(3);
  uStack_60 = 0x30;
  puStack_90 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1889d/*var:dlg*/);
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar3 = (undefined8 *)FUN_1416924a0(puStack_90,uVar2);
  FUN_1416a8cb0(*puStack_90);
  lVar4 = FUN_1416924a0(puVar3,3);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x142181ea0);
  func_0x0001416a8c00(3);
  uStack_60 = 0x31;
  puStack_88 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1889d/*var:dlg*/);
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar3 = (undefined8 *)FUN_1416924a0(puStack_88,uVar2);
  FUN_1416a8cb0(*puStack_88);
  puVar5 = (undefined8 *)FUN_1416924a0(puVar3,4);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)((longlong)puVar5 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar5);
  }
  *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
  *puVar5 = 0;
  func_0x0001416a8c00(3);
  uStack_60 = 0x32;
  puStack_80 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1889d/*var:dlg*/);
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar3 = (undefined8 *)FUN_1416924a0(puStack_80,uVar2);
  FUN_1416a8cb0(*puStack_80);
  puVar5 = (undefined8 *)FUN_1416924a0(puVar3,5);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)((longlong)puVar5 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar5);
  }
  *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
  *puVar5 = 0;
  func_0x0001416a8c00(3);
  uStack_60 = 0x33;
  puStack_78 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1889d/*var:dlg*/);
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar3 = (undefined8 *)FUN_1416924a0(puStack_78,uVar2);
  FUN_1416a8cb0(*puStack_78);
  puVar5 = (undefined8 *)FUN_1416924a0(puVar3,6);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)((longlong)puVar5 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar5);
  }
  *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
  *puVar5 = 0x4050000000000000/*64 (obj:oPlayer)*/;
  func_0x0001416a8c00(3);
  uStack_60 = 0x34;
  puVar3 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1889d/*var:dlg*/);
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar5 = (undefined8 *)FUN_1416924a0(puVar3,uVar2);
  FUN_1416a8cb0(*puVar3);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar5,7);
  FUN_1416a8cb0(*puVar5);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_60 = 0x35;
  puVar5 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1889d/*var:dlg*/);
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar5,uVar2);
  FUN_1416a8cb0(*puVar5);
  lVar4 = FUN_1416924a0(puVar6,0x10);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420c23f0);
  func_0x0001416a8c00(3);
  uStack_60 = 0x36;
  puVar6 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1889d/*var:dlg*/);
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puVar6,uVar2);
  FUN_1416a8cb0(*puVar6);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,0x11);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4050000000000000/*64 (obj:oPlayer)*/;
  func_0x0001416a8c00(3);
  uStack_60 = 0x38;
  FUN_140001c50(&uStack_58,1);
  uStack_60 = 0x39;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_a8,uVar2);
  FUN_1416a8cb0(*puStack_a8);
  lVar4 = FUN_1416924a0(puVar7,0);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x142181ea0);
  func_0x0001416a8c00(3);
  uStack_60 = 0x3a;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_a0,uVar2);
  FUN_1416a8cb0(*puStack_a0);
  lVar4 = FUN_1416924a0(puVar7,1);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420c2400);
  func_0x0001416a8c00(3);
  uStack_60 = 0x3b;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_98,uVar2);
  FUN_1416a8cb0(*puStack_98);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,2);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/;
  func_0x0001416a8c00(3);
  uStack_60 = 0x3c;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_90,uVar2);
  FUN_1416a8cb0(*puStack_90);
  lVar4 = FUN_1416924a0(puVar7,3);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420c241e);
  func_0x0001416a8c00(3);
  uStack_60 = 0x3d;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_88,uVar2);
  FUN_1416a8cb0(*puStack_88);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,4);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_60 = 0x3e;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_80,uVar2);
  FUN_1416a8cb0(*puStack_80);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,5);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_60 = 0x3f;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_78,uVar2);
  FUN_1416a8cb0(*puStack_78);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,6);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4050000000000000/*64 (obj:oPlayer)*/;
  func_0x0001416a8c00(3);
  uStack_60 = 0x40;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puVar3,uVar2);
  FUN_1416a8cb0(*puVar3);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,7);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_60 = 0x41;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puVar5,uVar2);
  FUN_1416a8cb0(*puVar5);
  lVar4 = FUN_1416924a0(puVar7,0x10);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420c23f0);
  func_0x0001416a8c00(3);
  uStack_60 = 0x42;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puVar6,uVar2);
  FUN_1416a8cb0(*puVar6);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,0x11);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4050000000000000/*64 (obj:oPlayer)*/;
  func_0x0001416a8c00(3);
  uStack_60 = 0x44;
  FUN_140001c50(&uStack_58,1);
  uStack_60 = 0x45;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_a8,uVar2);
  FUN_1416a8cb0(*puStack_a8);
  lVar4 = FUN_1416924a0(puVar7,0);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x142181ea0);
  func_0x0001416a8c00(3);
  uStack_60 = 0x46;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_a0,uVar2);
  FUN_1416a8cb0(*puStack_a0);
  lVar4 = FUN_1416924a0(puVar7,1);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420c2430);
  func_0x0001416a8c00(3);
  uStack_60 = 0x47;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_98,uVar2);
  FUN_1416a8cb0(*puStack_98);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,2);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  func_0x0001416a8c00(3);
  uStack_60 = 0x48;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_90,uVar2);
  FUN_1416a8cb0(*puStack_90);
  lVar4 = FUN_1416924a0(puVar7,3);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x142181ea0);
  func_0x0001416a8c00(3);
  uStack_60 = 0x49;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_88,uVar2);
  FUN_1416a8cb0(*puStack_88);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,4);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_60 = 0x4a;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_80,uVar2);
  FUN_1416a8cb0(*puStack_80);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,5);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_60 = 0x4b;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_78,uVar2);
  FUN_1416a8cb0(*puStack_78);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,6);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4050000000000000/*64 (obj:oPlayer)*/;
  func_0x0001416a8c00(3);
  uStack_60 = 0x4c;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puVar3,uVar2);
  FUN_1416a8cb0(*puVar3);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,7);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_60 = 0x4d;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puVar5,uVar2);
  FUN_1416a8cb0(*puVar5);
  lVar4 = FUN_1416924a0(puVar7,0x10);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420c23f0);
  func_0x0001416a8c00(3);
  uStack_60 = 0x4e;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puVar6,uVar2);
  FUN_1416a8cb0(*puVar6);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,0x11);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4050000000000000/*64 (obj:oPlayer)*/;
  func_0x0001416a8c00(3);
  uStack_60 = 0x50;
  FUN_140001c50(&uStack_58,1);
  uStack_60 = 0x51;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_a8,uVar2);
  FUN_1416a8cb0(*puStack_a8);
  lVar4 = FUN_1416924a0(puVar7,0);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420c2451);
  func_0x0001416a8c00(3);
  uStack_60 = 0x52;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_a0,uVar2);
  FUN_1416a8cb0(*puStack_a0);
  lVar4 = FUN_1416924a0(puVar7,1);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420c2460);
  func_0x0001416a8c00(3);
  uStack_60 = 0x53;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_98,uVar2);
  FUN_1416a8cb0(*puStack_98);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,2);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/;
  func_0x0001416a8c00(3);
  uStack_60 = 0x54;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_90,uVar2);
  FUN_1416a8cb0(*puStack_90);
  lVar4 = FUN_1416924a0(puVar7,3);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x142181ea0);
  func_0x0001416a8c00(3);
  uStack_60 = 0x55;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_88,uVar2);
  FUN_1416a8cb0(*puStack_88);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,4);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_60 = 0x56;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_80,uVar2);
  FUN_1416a8cb0(*puStack_80);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,5);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_60 = 0x57;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puStack_78,uVar2);
  FUN_1416a8cb0(*puStack_78);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar7,6);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4050000000000000/*64 (obj:oPlayer)*/;
  func_0x0001416a8c00(3);
  uStack_60 = 0x58;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar7 = (undefined8 *)FUN_1416924a0(puVar3,uVar2);
  FUN_1416a8cb0(*puVar3);
  puVar3 = (undefined8 *)FUN_1416924a0(puVar7,7);
  FUN_1416a8cb0(*puVar7);
  if ((0x46U >> (*(uint *)((longlong)puVar3 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar3);
  }
  *(undefined4 *)((longlong)puVar3 + 0xc) = 0;
  *puVar3 = 0xc000000000000000/*-2*/;
  func_0x0001416a8c00(3);
  uStack_60 = 0x59;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar3 = (undefined8 *)FUN_1416924a0(puVar5,uVar2);
  FUN_1416a8cb0(*puVar5);
  lVar4 = FUN_1416924a0(puVar3,0x10);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420c23f0);
  func_0x0001416a8c00(3);
  uStack_60 = 0x5a;
  FUN_1416a8cb0(param_1);
  uVar2 = FUN_141693b30(&uStack_58);
  puVar3 = (undefined8 *)FUN_1416924a0(puVar6,uVar2);
  FUN_1416a8cb0(*puVar6);
  puVar5 = (undefined8 *)FUN_1416924a0(puVar3,0x11);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)((longlong)puVar5 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar5);
  }
  *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
  *puVar5 = 0x4050000000000000/*64 (obj:oPlayer)*/;
  func_0x0001416a8c00(3);
  uStack_60 = 0x5c;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400ec080(param_1,uStack_1f0,&uStack_b8,0,0);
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
  if ((0x46U >> (uStack_1cc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1d8);
  }
  if ((0x46U >> (uStack_1dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1e8);
  }
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  puRam0000000142182d78 = (undefined8 *)uStack_70;
  return;
}


