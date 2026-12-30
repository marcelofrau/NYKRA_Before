// Function: gml_Object_oControl_Pause_Create_0 @ 0x14071d2a0

void gml_Object_oControl_Pause_Create_0(longlong *param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 in_stack_fffffffffffffdc8;
  undefined4 uVar9;
  undefined8 uVar7;
  undefined8 **ppuVar8;
  undefined8 uStack_228;
  uint uStack_21c;
  undefined8 uStack_218;
  uint uStack_20c;
  undefined8 uStack_208;
  uint uStack_1fc;
  undefined8 uStack_1f8;
  uint uStack_1ec;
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
  undefined8 *puStack_c8;
  undefined8 *puStack_c0;
  undefined8 *apuStack_b8 [2];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined *puStack_68;
  undefined4 uStack_60;
  undefined1 auStack_58 [12];
  uint uStack_4c;
  undefined8 uStack_48;
  
  uVar9 = (undefined4)((ulonglong)in_stack_fffffffffffffdc8 >> 0x20);
  uStack_48 = 0xfffffffffffffffe;
  puStack_68 = &UNK_14198802c;
  uStack_60 = 0;
  uStack_70 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_70;
  uStack_fc = 0xffffff;
  uStack_108 = 0;
  uStack_ec = 0xffffff;
  uStack_f8 = 0;
  uStack_dc = 0xffffff;
  uStack_e8 = 0;
  uStack_11c = 0xffffff;
  uStack_128 = 0;
  uStack_10c = 0xffffff;
  uStack_118 = 0;
  uStack_78 = CONCAT44(0xffffff,(undefined4)uStack_78);
  uStack_80 = 0;
  uStack_a0 = CONCAT44(0xffffff,(undefined4)uStack_a0);
  uStack_a8 = 0;
  uStack_90 = CONCAT44(0xffffff,(undefined4)uStack_90);
  uStack_98 = 0;
  uStack_21c = 0xffffff;
  uStack_228 = 0;
  uStack_20c = 0xffffff;
  uStack_218 = 0;
  uStack_1fc = 0xffffff;
  uStack_208 = 0;
  uStack_1ec = 0xffffff;
  uStack_1f8 = 0;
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
  uStack_cc = 0;
  uStack_d8 = 0x408f400000000000/*1000*/;
  plRam0000000142182d90 = param_1;
  uStack_88 = param_2;
  FUN_1416cfae0(param_1,uRam00000001420d5a18/*depth*/,0x80000000,&uStack_d8);
  uStack_60 = 2;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x188fa/*var:EXIT*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_60 = 3;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b7e/*var:pause_surf*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0xbff0000000000000/*-1*/;
  uStack_60 = 4;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b7c/*var:pause_buff*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0xbff0000000000000/*-1*/;
  uStack_60 = 5;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b7d/*var:pause_obj*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_60 = 6;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18c08/*var:quit*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_60 = 8;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18ba9/*var:player_control*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_60 = 10;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1890a/*var:fade*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_60 = 0xb;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1877d/*var:bg_fade*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_60 = 0xd;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d41/*var:sure*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_60 = 0xf;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18de4/*var:ui*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_60 = 0x11;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18df9/*var:ui_sel*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_60 = 0x12;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18dfe/*var:ui_sel2*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_60 = 0x14;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b4a/*var:option_save*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_60 = 0x16;
  plRam0000000142182d90 = (longlong *)0x28d30;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b44/*var:op*/);
  FUN_1416a8cb0(param_1);
  puVar3 = (undefined8 *)FUN_1416924a0(puVar2,0);
  FUN_1416a8cb0(*puVar2);
  lVar4 = FUN_1416924a0(puVar3,0);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420b9840);
  func_0x0001416a8c00(3);
  uStack_60 = 0x17;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b44/*var:op*/);
  FUN_1416a8cb0(param_1);
  puVar3 = (undefined8 *)FUN_1416924a0(puVar2,0);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar3,1);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_60 = 0x18;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b44/*var:op*/);
  FUN_1416a8cb0(param_1);
  puVar3 = (undefined8 *)FUN_1416924a0(puVar2,1);
  FUN_1416a8cb0(*puVar2);
  lVar4 = FUN_1416924a0(puVar3,0);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420b9847);
  func_0x0001416a8c00(3);
  uStack_60 = 0x19;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b44/*var:op*/);
  FUN_1416a8cb0(param_1);
  puVar3 = (undefined8 *)FUN_1416924a0(puVar2,1);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar3,1);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_60 = 0x1a;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b44/*var:op*/);
  FUN_1416a8cb0(param_1);
  puVar3 = (undefined8 *)FUN_1416924a0(puVar2,2);
  FUN_1416a8cb0(*puVar2);
  lVar4 = FUN_1416924a0(puVar3,0);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420b984d);
  func_0x0001416a8c00(3);
  uStack_60 = 0x1b;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b44/*var:op*/);
  FUN_1416a8cb0(param_1);
  puVar3 = (undefined8 *)FUN_1416924a0(puVar2,2);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar3,1);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_60 = 0x1c;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b44/*var:op*/);
  FUN_1416a8cb0(param_1);
  puVar3 = (undefined8 *)FUN_1416924a0(puVar2,3);
  FUN_1416a8cb0(*puVar2);
  lVar4 = FUN_1416924a0(puVar3,0);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420b9856);
  func_0x0001416a8c00(3);
  uStack_60 = 0x1d;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b44/*var:op*/);
  FUN_1416a8cb0(param_1);
  puVar3 = (undefined8 *)FUN_1416924a0(puVar2,3);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar3,1);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_60 = 0x1e;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b44/*var:op*/);
  FUN_1416a8cb0(param_1);
  puVar3 = (undefined8 *)FUN_1416924a0(puVar2,4);
  FUN_1416a8cb0(*puVar2);
  lVar4 = FUN_1416924a0(puVar3,0);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420b9861);
  func_0x0001416a8c00(3);
  uStack_60 = 0x1f;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b44/*var:op*/);
  FUN_1416a8cb0(param_1);
  puVar3 = (undefined8 *)FUN_1416924a0(puVar2,4);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar3,1);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_60 = 0x20;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b44/*var:op*/);
  FUN_1416a8cb0(param_1);
  puVar3 = (undefined8 *)FUN_1416924a0(puVar2,5);
  FUN_1416a8cb0(*puVar2);
  lVar4 = FUN_1416924a0(puVar3,0);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420b9869);
  func_0x0001416a8c00(3);
  uStack_60 = 0x21;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b44/*var:op*/);
  FUN_1416a8cb0(param_1);
  puVar3 = (undefined8 *)FUN_1416924a0(puVar2,5);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar3,1);
  FUN_1416a8cb0(*puVar3);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_60 = 0x25;
  uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0x18c94/*var:sigil_struct*/);
  FUN_1416abf10(auStack_58,FUN_1407113f0,0);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar5,auStack_58);
  if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
    FUN_140001b50(auStack_58);
  }
  func_0x0001416a8c00(1);
  uStack_60 = 0x32;
  lVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x1892a/*var:file_path*/);
  if ((0x46U >> (*(uint *)(lVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar4);
  }
  FUN_1416ab000(lVar4,0x1420b9872);
  uStack_60 = 0x34;
  if ((0x46U >> (uStack_78._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_80);
  }
  uStack_80 = 0;
  uStack_78 = 0x500000000;
  uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0x18c95/*var:sigils*/);
  uVar7 = CONCAT44(uVar9,uRam00000001420da020/*ds_list_create*/);
  uVar6 = FUN_1416ab210(param_1,uStack_88,&uStack_80,0,uVar7,0);
  uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_60 = 0x35;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18c91/*var:sigil_sel*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_60 = 0x36;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18c92/*var:sigil_sel_anx*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_60 = 0x37;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18c93/*var:sigil_sel_any*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_60 = 0x38;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x187ed/*var:CELL_S*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0x4045000000000000/*42 (obj:oSAVEDIALOGUE)*/;
  uStack_60 = 0x39;
  if ((0x46U >> (uStack_78._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_80);
  }
  uStack_80 = 0;
  uStack_78 = 0x500000000;
  uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0x187ee/*var:CELL_Sd2*/);
  FUN_140004520(auStack_58,puVar2,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
  FUN_1400019a0(&uStack_108,auStack_58);
  if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
    FUN_140001b50(auStack_58);
  }
  uVar7 = CONCAT44(uVar9,uRam00000001420da4b0/*floor*/);
  puStack_c8 = &uStack_108;
  uVar6 = FUN_1416ab210(param_1,uStack_88,&uStack_80,1,uVar7,&puStack_c8);
  uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_60 = 0x3a;
  uVar6 = (**(code **)(*param_1 + 0x10))(param_1,0x187ef/*var:CELL_Sd2m1*/);
  FUN_140017bd0(auStack_58,uVar5,1);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar6,auStack_58);
  if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
    FUN_140001b50(auStack_58);
  }
  func_0x0001416a8c00(1);
  uStack_60 = 0x3b;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18c90/*var:SIGIL_S*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0x4030000000000000/*16 (obj:oDlg_BM_Julaak)*/;
  uStack_60 = 0x3d;
  if ((0x46U >> (uStack_78._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_80);
  }
  uStack_80 = 0;
  uStack_78 = 0x500000000;
  FUN_1400019a0(&uStack_108,lVar4);
  uVar6 = CONCAT44(uVar9,uRam00000001420daba0/*file_text_open_read*/);
  puStack_c8 = &uStack_108;
  uVar5 = FUN_1416ab210(param_1,uStack_88,&uStack_80,1,uVar6,&puStack_c8);
  FUN_1400019a0(&uStack_128,uVar5);
  uStack_60 = 0x3f;
  while( true ) {
    uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((0x46U >> (uStack_78._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_80);
    }
    uStack_80 = 0;
    uStack_78 = 0x500000000;
    (**(code **)(*param_1 + 0x10))(param_1,0x1892a/*var:file_path*/);
    (**(code **)(*param_1 + 0x10))(param_1,0x187ed/*var:CELL_S*/);
    (**(code **)(*param_1 + 0x10))(param_1,0x187ee/*var:CELL_Sd2*/);
    uVar6 = CONCAT44(uVar9,uRam00000001420dabb0/*file_text_eof*/);
    puStack_c8 = &uStack_128;
    uVar5 = FUN_1416ab210(param_1,uStack_88,&uStack_80,1,uVar6,&puStack_c8);
    uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
    cVar1 = FUN_1416927d0(uVar5);
    if (cVar1 != '\0') break;
    uStack_60 = 0x41;
    if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_a8);
    }
    uStack_a8 = 0;
    uStack_a0 = 0x500000000;
    if ((0x46U >> (uStack_90._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_98);
    }
    uStack_98 = 0;
    uStack_90 = 0x500000000;
    puStack_c0 = &uStack_128;
    uVar5 = FUN_1416ab210(param_1,uStack_88,&uStack_98,1,CONCAT44(uVar9,uRam00000001420dabf0/*file_text_readln*/),
                          &puStack_c0);
    FUN_1400019a0(&uStack_e8,uVar5);
    ppuVar8 = apuStack_b8;
    apuStack_b8[0] = &uStack_e8;
    uVar5 = FUN_1401d06d0(param_1,uStack_88,&uStack_a8,1,ppuVar8);
    uVar9 = (undefined4)((ulonglong)ppuVar8 >> 0x20);
    FUN_1400019a0(&uStack_118,uVar5);
    uStack_60 = 0x42;
    if ((0x46U >> (uStack_78._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_80);
    }
    uStack_80 = 0;
    uStack_78 = 0x500000000;
    uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0x18c95/*var:sigils*/);
    FUN_1400019a0(&uStack_108,uVar5);
    uVar6 = CONCAT44(uVar9,uRam00000001420da1d0/*ds_list_add*/);
    puStack_c8 = &uStack_108;
    puStack_c0 = &uStack_118;
    FUN_1416ab210(param_1,uStack_88,&uStack_80,2,uVar6,&puStack_c8);
  }
  uStack_60 = 0x45;
  if ((0x46U >> (uStack_78._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_80);
  }
  uStack_80 = 0;
  uStack_78 = 0x500000000;
  puStack_c8 = &uStack_128;
  FUN_1416ab210(param_1,uStack_88,&uStack_80,1,CONCAT44(uVar9,uRam00000001420dac00/*file_text_close*/),&puStack_c8);
  uStack_60 = 0x49;
  uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0x188c1/*var:draw_circle_width*/);
  FUN_1416abf10(auStack_58,FUN_140711dd0,param_1);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar5,auStack_58);
  func_0x0001416a8c00(1);
  if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
    FUN_140001b50(auStack_58);
  }
  uStack_60 = 0x5b;
  uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0x188cb/*var:draw_sigil*/);
  FUN_1416abf10(auStack_58,FUN_1407136b0,param_1);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar5,auStack_58);
  func_0x0001416a8c00(1);
  if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
    FUN_140001b50(auStack_58);
  }
  uStack_60 = 0x11d;
  uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0x186a1/*var:__draw_sigil_calcposx*/);
  FUN_1416abf10(auStack_58,FUN_14071cac0,param_1);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar5,auStack_58);
  func_0x0001416a8c00(1);
  if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
    FUN_140001b50(auStack_58);
  }
  uStack_60 = 0x122;
  uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0x186a2/*var:__draw_sigil_calcposy*/);
  FUN_1416abf10(auStack_58,FUN_14071cf00,param_1);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar5,auStack_58);
  func_0x0001416a8c00(1);
  if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
    FUN_140001b50(auStack_58);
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
  if ((0x46U >> (uStack_1ec & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1f8);
  }
  if ((0x46U >> (uStack_1fc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_208);
  }
  if ((0x46U >> (uStack_20c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_218);
  }
  if ((0x46U >> (uStack_21c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_228);
  }
  if ((0x46U >> (uStack_90._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_98);
  }
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  if ((0x46U >> (uStack_78._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_80);
  }
  if ((0x46U >> (uStack_10c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_118);
  }
  if ((0x46U >> (uStack_11c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_128);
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
  return;
}


