// Function: gml_Object_oIntro_Step_0 @ 0x14138f190

void gml_Object_oIntro_Step_0(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 in_stack_fffffffffffffd58;
  undefined4 uVar10;
  undefined8 **ppuVar9;
  undefined8 uStack_298;
  uint uStack_28c;
  undefined8 uStack_288;
  uint uStack_27c;
  undefined8 uStack_278;
  uint uStack_26c;
  undefined8 uStack_268;
  uint uStack_25c;
  undefined8 uStack_258;
  uint uStack_24c;
  undefined8 uStack_248;
  uint uStack_23c;
  undefined8 uStack_238;
  uint uStack_22c;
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
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined *puStack_158;
  undefined4 uStack_150;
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
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  undefined8 *puStack_b0;
  undefined8 *puStack_a8;
  undefined8 *puStack_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  
  uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffd58 >> 0x20);
  uStack_48 = 0xfffffffffffffffe;
  puStack_158 = &UNK_141996eb8;
  uStack_150 = 0;
  uStack_160 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_160;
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
  uStack_13c = 0xffffff;
  uStack_148 = 0;
  uStack_70._4_4_ = 0xffffff;
  uStack_78 = 0;
  uStack_c0 = CONCAT44(0xffffff,(undefined4)uStack_c0);
  uStack_c8 = 0;
  uStack_28c = 0xffffff;
  uStack_298 = 0;
  uStack_27c = 0xffffff;
  uStack_288 = 0;
  uStack_26c = 0xffffff;
  uStack_278 = 0;
  uStack_25c = 0xffffff;
  uStack_268 = 0;
  uStack_24c = 0xffffff;
  uStack_258 = 0;
  uStack_23c = 0xffffff;
  uStack_248 = 0;
  uStack_22c = 0xffffff;
  uStack_238 = 0;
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
  plRam0000000142182d90 = param_1;
  uStack_80 = param_2;
  uVar2 = (**(code **)(*param_1 + 8))(param_1,0x1871e/*var:anim*/);
  uStack_4c = 0;
  uStack_58 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  iVar1 = FUN_1416d9df0(uVar2,&uStack_58,uRam00000001420f6b08,0);
  if (iVar1 != 0) goto code_r0x000141390d63;
  uStack_150 = 6;
  if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_78);
  }
  uStack_78 = 0;
  uStack_70 = 0x500000000;
  FUN_140002730(&uStack_138,0x1420ca108);
  puStack_b8 = &uStack_138;
  FUN_140002730(&uStack_128,0x1420ca118);
  puStack_b0 = &uStack_128;
  FUN_140002730(&uStack_118,0x1420ca118);
  puStack_a8 = &uStack_118;
  uVar6 = CONCAT44(uVar10,uRam00000001420da0c0/*mean*/);
  uVar2 = FUN_1416ab210(param_1,uStack_80,&uStack_78,3,uVar6,&puStack_b8);
  uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
  FUN_140001a50(&uStack_58,uVar2,7);
  FUN_1400019a0(&uStack_148,&uStack_58);
  if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  uStack_150 = 7;
  if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_78);
  }
  uStack_78 = 0;
  uStack_70 = 0x500000000;
  uVar2 = (**(code **)(*param_1 + 8))(param_1,0x18b81/*var:pb2x*/);
  uStack_178 = (**(code **)(*param_1 + 8))(param_1,0x18b82/*var:pb2y*/);
  puVar3 = (undefined8 *)(**(code **)(*param_1 + 8))(param_1,0x18982/*var:gpb2x*/);
  puVar4 = (undefined8 *)(**(code **)(*param_1 + 8))(param_1,0x18983/*var:gpb2y*/);
  uStack_168 = (**(code **)(*param_1 + 8))(param_1,0x18b87/*var:pbanim*/);
  uStack_170 = (**(code **)(*param_1 + 0x10))(param_1,0x18b88/*var:pbanim_prog*/);
  FUN_1400019a0(&uStack_138,uVar2);
  puStack_b8 = &uStack_138;
  FUN_1400019a0(&uStack_128,uStack_178);
  puStack_b0 = &uStack_128;
  FUN_1400019a0(&uStack_118,puVar3);
  puStack_a8 = &uStack_118;
  FUN_1400019a0(&uStack_108,puVar4);
  puStack_a0 = &uStack_108;
  puVar5 = (undefined8 *)
           FUN_1416ab210(param_1,uStack_80,&uStack_78,4,CONCAT44(uVar10,uRam00000001420da150/*point_distance*/),
                         &puStack_b8);
  uStack_4c = *(uint *)((longlong)puVar5 + 0xc);
  uStack_50 = *(undefined4 *)(puVar5 + 1);
  if ((0x46U >> (uStack_4c & 0x1f) & 1) == 0) {
    uStack_58 = *puVar5;
  }
  else {
    FUN_141392800(&uStack_58,puVar5);
  }
  FUN_140004620(&uStack_58,uStack_168);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uStack_170,&uStack_58);
  if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  func_0x0001416a8c00(1);
  uStack_4c = 0;
  uStack_58 = 0x3fe2666666666666/*0.575*/;
  iVar1 = FUN_1416d9df0(uStack_170,&uStack_58,uRam00000001420f6b08,1);
  if ((iVar1 != -2) && (iVar1 < 0)) {
    uStack_150 = 10;
    if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_78);
    }
    uStack_78 = 0;
    uStack_70 = 0x500000000;
    uStack_170 = (**(code **)(*param_1 + 0x10))(param_1,0x18b88/*var:pbanim_prog*/);
    uVar6 = (**(code **)(*param_1 + 0x10))(param_1,0x18b7f/*var:pb1x*/);
    puVar5 = (undefined8 *)(**(code **)(*param_1 + 8))(param_1,0x18980/*var:gpb1x*/);
    FUN_1400019a0(&uStack_138,uVar6);
    puStack_b8 = &uStack_138;
    FUN_1400019a0(&uStack_128,puVar5);
    puStack_b0 = &uStack_128;
    uStack_5c = *(uint *)((longlong)puVar5 + 0xc);
    uStack_60 = *(undefined4 *)(puVar5 + 1);
    if ((0x46U >> (uStack_5c & 0x1f) & 1) == 0) {
      uStack_68 = *puVar5;
    }
    else {
      FUN_141392800(&uStack_68,puVar5);
    }
    FUN_140003e00(&uStack_68,uVar6);
    if ((uStack_5c & 0xffffff) == 0) {
      uVar8 = uStack_68;
    }
    else {
      uVar8 = FUN_1416940c0(&uStack_68);
    }
    uStack_58 = func_0x0001416cd450(uVar8);
    uStack_4c = 0;
    FUN_140004620(&uStack_58,&uStack_148);
    FUN_1400019a0(&uStack_118,&uStack_58);
    if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_68);
    }
    puStack_a8 = &uStack_118;
    uVar8 = FUN_14003b450(param_1,uStack_80,&uStack_78,3,&puStack_b8);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar6,uVar8);
    func_0x0001416a8c00(1);
    uStack_150 = 0xb;
    if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_78);
    }
    uStack_78 = 0;
    uStack_70 = 0x500000000;
    uVar6 = (**(code **)(*param_1 + 0x10))(param_1,0x18b80/*var:pb1y*/);
    puVar5 = (undefined8 *)(**(code **)(*param_1 + 8))(param_1,0x18981/*var:gpb1y*/);
    FUN_1400019a0(&uStack_138,uVar6);
    puStack_b8 = &uStack_138;
    FUN_1400019a0(&uStack_128,puVar5);
    puStack_b0 = &uStack_128;
    uStack_5c = *(uint *)((longlong)puVar5 + 0xc);
    uStack_60 = *(undefined4 *)(puVar5 + 1);
    if ((0x46U >> (uStack_5c & 0x1f) & 1) == 0) {
      uStack_68 = *puVar5;
    }
    else {
      FUN_141392800(&uStack_68,puVar5);
    }
    FUN_140003e00(&uStack_68,uVar6);
    if ((uStack_5c & 0xffffff) == 0) {
      uVar8 = uStack_68;
    }
    else {
      uVar8 = FUN_1416940c0(&uStack_68);
    }
    uStack_58 = func_0x0001416cd450(uVar8);
    uStack_4c = 0;
    FUN_140004620(&uStack_58,&uStack_148);
    FUN_1400019a0(&uStack_118,&uStack_58);
    if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_68);
    }
    puStack_a8 = &uStack_118;
    uVar8 = FUN_14003b450(param_1,uStack_80,&uStack_78,3,&puStack_b8);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar6,uVar8);
    func_0x0001416a8c00(1);
  }
  uStack_150 = 0xe;
  if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_78);
  }
  uStack_78 = 0;
  uStack_70 = 0x500000000;
  FUN_1400019a0(&uStack_138,uVar2);
  puStack_b8 = &uStack_138;
  FUN_1400019a0(&uStack_128,puVar3);
  puStack_b0 = &uStack_128;
  uStack_5c = *(uint *)((longlong)puVar3 + 0xc);
  uStack_60 = *(undefined4 *)(puVar3 + 1);
  if ((0x46U >> (uStack_5c & 0x1f) & 1) == 0) {
    uStack_68 = *puVar3;
  }
  else {
    FUN_141392800(&uStack_68,puVar3);
  }
  FUN_140003e00(&uStack_68,uVar2);
  if ((uStack_5c & 0xffffff) == 0) {
    uVar6 = uStack_68;
  }
  else {
    uVar6 = FUN_1416940c0(&uStack_68);
  }
  uStack_58 = func_0x0001416cd450(uVar6);
  uStack_4c = 0;
  FUN_140004620(&uStack_58,&uStack_148);
  FUN_1400019a0(&uStack_118,&uStack_58);
  if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_68);
  }
  puStack_a8 = &uStack_118;
  uVar6 = FUN_14003b450(param_1,uStack_80,&uStack_78,3,&puStack_b8);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar2,uVar6);
  func_0x0001416a8c00(1);
  uStack_150 = 0xf;
  if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_78);
  }
  uStack_78 = 0;
  uStack_70 = 0x500000000;
  FUN_1400019a0(&uStack_138,uStack_178);
  puStack_b8 = &uStack_138;
  FUN_1400019a0(&uStack_128,puVar4);
  puStack_b0 = &uStack_128;
  uStack_5c = *(uint *)((longlong)puVar4 + 0xc);
  uStack_60 = *(undefined4 *)(puVar4 + 1);
  if ((0x46U >> (uStack_5c & 0x1f) & 1) == 0) {
    uStack_68 = *puVar4;
  }
  else {
    FUN_141392800(&uStack_68,puVar4);
  }
  FUN_140003e00(&uStack_68,uStack_178);
  if ((uStack_5c & 0xffffff) == 0) {
    uVar2 = uStack_68;
  }
  else {
    uVar2 = FUN_1416940c0(&uStack_68);
  }
  uStack_58 = func_0x0001416cd450(uVar2);
  uStack_4c = 0;
  FUN_140004620(&uStack_58,&uStack_148);
  FUN_1400019a0(&uStack_118,&uStack_58);
  if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_68);
  }
  puStack_a8 = &uStack_118;
  ppuVar9 = &puStack_b8;
  uVar2 = FUN_14003b450(param_1,uStack_80,&uStack_78,3,ppuVar9);
  uVar10 = (undefined4)((ulonglong)ppuVar9 >> 0x20);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uStack_178,uVar2);
  func_0x0001416a8c00(1);
  if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_78);
  }
  uStack_78 = 0;
  uStack_70 = 0x500000000;
  uVar2 = (**(code **)(*param_1 + 0x10))(param_1,0x18b7f/*var:pb1x*/);
  uVar6 = (**(code **)(*param_1 + 0x10))(param_1,0x18b80/*var:pb1y*/);
  uVar8 = (**(code **)(*param_1 + 8))(param_1,0x18980/*var:gpb1x*/);
  uVar7 = (**(code **)(*param_1 + 8))(param_1,0x18981/*var:gpb1y*/);
  FUN_1400019a0(&uStack_138,uVar2);
  puStack_b8 = &uStack_138;
  FUN_1400019a0(&uStack_128,uVar6);
  puStack_b0 = &uStack_128;
  FUN_1400019a0(&uStack_118,uVar8);
  puStack_a8 = &uStack_118;
  FUN_1400019a0(&uStack_108,uVar7);
  puStack_a0 = &uStack_108;
  uVar2 = CONCAT44(uVar10,uRam00000001420da150/*point_distance*/);
  puVar3 = (undefined8 *)FUN_1416ab210(param_1,uStack_80,&uStack_78,4,uVar2,&puStack_b8);
  uVar10 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uStack_5c = *(uint *)((longlong)puVar3 + 0xc);
  uStack_60 = *(undefined4 *)(puVar3 + 1);
  if ((0x46U >> (uStack_5c & 0x1f) & 1) == 0) {
    uStack_68 = *puVar3;
  }
  else {
    FUN_141392800(&uStack_68,puVar3);
  }
  FUN_140004620(&uStack_68,uStack_168);
  uStack_4c = 0;
  uStack_58 = 0x3fe2666666666666/*0.575*/;
  iVar1 = FUN_1416d9df0(&uStack_68,&uStack_58,uRam00000001420f6b08,1);
  if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_68);
  }
  if (iVar1 != -2 && iVar1 < 0) {
    uStack_150 = 0x12;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    (**(code **)(*param_1 + 0x10))(param_1,0x18b81/*var:pb2x*/);
    (**(code **)(*param_1 + 0x10))(param_1,0x18b82/*var:pb2y*/);
    (**(code **)(*param_1 + 8))(param_1,0x18982/*var:gpb2x*/);
    (**(code **)(*param_1 + 8))(param_1,0x18983/*var:gpb2y*/);
    uStack_168 = (**(code **)(*param_1 + 8))(param_1,0x18b87/*var:pbanim*/);
    uVar2 = (**(code **)(*param_1 + 0x10))(param_1,0x18b83/*var:pb3x*/);
    puVar3 = (undefined8 *)(**(code **)(*param_1 + 8))(param_1,0x18984/*var:gpb3x*/);
    FUN_1400019a0(&uStack_f8,uVar2);
    puStack_98 = &uStack_f8;
    FUN_1400019a0(&uStack_e8,puVar3);
    uStack_5c = *(uint *)((longlong)puVar3 + 0xc);
    uStack_60 = *(undefined4 *)(puVar3 + 1);
    puStack_90 = &uStack_e8;
    if ((0x46U >> (uStack_5c & 0x1f) & 1) == 0) {
      uStack_68 = *puVar3;
    }
    else {
      FUN_141392800(&uStack_68,puVar3);
    }
    FUN_140003e00(&uStack_68,uVar2);
    if ((uStack_5c & 0xffffff) == 0) {
      uVar6 = uStack_68;
    }
    else {
      uVar6 = FUN_1416940c0(&uStack_68);
    }
    uStack_58 = func_0x0001416cd450(uVar6);
    uStack_4c = 0;
    FUN_140004620(&uStack_58,&uStack_148);
    FUN_1400019a0(&uStack_d8,&uStack_58);
    if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_68);
    }
    puStack_88 = &uStack_d8;
    uVar6 = FUN_14003b450(param_1,uStack_80,&uStack_c8,3,&puStack_98);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar2,uVar6);
    func_0x0001416a8c00(1);
    uStack_150 = 0x13;
    if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_78);
    }
    uStack_78 = 0;
    uStack_70 = 0x500000000;
    uVar2 = (**(code **)(*param_1 + 0x10))(param_1,0x18b84/*var:pb3y*/);
    puVar3 = (undefined8 *)(**(code **)(*param_1 + 8))(param_1,0x18985/*var:gpb3y*/);
    FUN_1400019a0(&uStack_138,uVar2);
    puStack_b8 = &uStack_138;
    FUN_1400019a0(&uStack_128,puVar3);
    puStack_b0 = &uStack_128;
    uStack_5c = *(uint *)((longlong)puVar3 + 0xc);
    uStack_60 = *(undefined4 *)(puVar3 + 1);
    if ((0x46U >> (uStack_5c & 0x1f) & 1) == 0) {
      uStack_68 = *puVar3;
    }
    else {
      FUN_141392800(&uStack_68,puVar3);
    }
    FUN_140003e00(&uStack_68,uVar2);
    if ((uStack_5c & 0xffffff) == 0) {
      uVar6 = uStack_68;
    }
    else {
      uVar6 = FUN_1416940c0(&uStack_68);
    }
    uStack_58 = func_0x0001416cd450(uVar6);
    uStack_4c = 0;
    FUN_140004620(&uStack_58,&uStack_148);
    FUN_1400019a0(&uStack_118,&uStack_58);
    if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_68);
    }
    puStack_a8 = &uStack_118;
    ppuVar9 = &puStack_b8;
    uVar6 = FUN_14003b450(param_1,uStack_80,&uStack_78,3,ppuVar9);
    uVar10 = (undefined4)((ulonglong)ppuVar9 >> 0x20);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar2,uVar6);
    func_0x0001416a8c00(1);
  }
  if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_78);
  }
  uStack_78 = 0;
  uStack_70._0_4_ = 0;
  uStack_70._4_4_ = 5;
  uVar2 = (**(code **)(*param_1 + 0x10))(param_1,0x18b83/*var:pb3x*/);
  uVar6 = (**(code **)(*param_1 + 0x10))(param_1,0x18b84/*var:pb3y*/);
  uVar8 = (**(code **)(*param_1 + 8))(param_1,0x18984/*var:gpb3x*/);
  uVar7 = (**(code **)(*param_1 + 8))(param_1,0x18985/*var:gpb3y*/);
  FUN_1400019a0(&uStack_138,uVar2);
  puStack_b8 = &uStack_138;
  FUN_1400019a0(&uStack_128,uVar6);
  puStack_b0 = &uStack_128;
  FUN_1400019a0(&uStack_118,uVar8);
  puStack_a8 = &uStack_118;
  FUN_1400019a0(&uStack_108,uVar7);
  puStack_a0 = &uStack_108;
  puVar3 = (undefined8 *)
           FUN_1416ab210(param_1,uStack_80,&uStack_78,4,CONCAT44(uVar10,uRam00000001420da150/*point_distance*/),
                         &puStack_b8);
  uStack_5c = *(uint *)((longlong)puVar3 + 0xc);
  uStack_60 = *(undefined4 *)(puVar3 + 1);
  if ((0x46U >> (uStack_5c & 0x1f) & 1) == 0) {
    uStack_68 = *puVar3;
  }
  else {
    FUN_141392800(&uStack_68,puVar3);
  }
  FUN_140004620(&uStack_68,uStack_168);
  uStack_4c = 0;
  uStack_58 = 0x3fe2666666666666/*0.575*/;
  iVar1 = FUN_1416d9df0(&uStack_68,&uStack_58,uRam00000001420f6b08,1);
  if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_68);
  }
  if (iVar1 != -2 && iVar1 < 0) {
    uStack_150 = 0x17;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    (**(code **)(*param_1 + 8))(param_1,0x18b87/*var:pbanim*/);
    uVar2 = (**(code **)(*param_1 + 0x10))(param_1,0x18b85/*var:pb4x*/);
    puVar3 = (undefined8 *)(**(code **)(*param_1 + 8))(param_1,0x18986/*var:gpb4x*/);
    FUN_1400019a0(&uStack_f8,uVar2);
    puStack_98 = &uStack_f8;
    FUN_1400019a0(&uStack_e8,puVar3);
    uStack_5c = *(uint *)((longlong)puVar3 + 0xc);
    uStack_60 = *(undefined4 *)(puVar3 + 1);
    puStack_90 = &uStack_e8;
    if ((0x46U >> (uStack_5c & 0x1f) & 1) == 0) {
      uStack_68 = *puVar3;
    }
    else {
      FUN_141392800(&uStack_68,puVar3);
    }
    FUN_140003e00(&uStack_68,uVar2);
    if ((uStack_5c & 0xffffff) == 0) {
      uVar6 = uStack_68;
    }
    else {
      uVar6 = FUN_1416940c0(&uStack_68);
    }
    uStack_58 = func_0x0001416cd450(uVar6);
    uStack_4c = 0;
    FUN_140004620(&uStack_58,&uStack_148);
    FUN_1400019a0(&uStack_d8,&uStack_58);
    if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_68);
    }
    puStack_88 = &uStack_d8;
    uVar6 = FUN_14003b450(param_1,uStack_80,&uStack_c8,3,&puStack_98);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar2,uVar6);
    func_0x0001416a8c00(1);
    uStack_150 = 0x18;
    if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_78);
    }
    uStack_78 = 0;
    uStack_70._0_4_ = 0;
    uStack_70._4_4_ = 5;
    uVar2 = (**(code **)(*param_1 + 0x10))(param_1,0x18b86/*var:pb4y*/);
    puVar3 = (undefined8 *)(**(code **)(*param_1 + 8))(param_1,0x18987/*var:gpb4y*/);
    FUN_1400019a0(&uStack_138,uVar2);
    puStack_b8 = &uStack_138;
    FUN_1400019a0(&uStack_128,puVar3);
    puStack_b0 = &uStack_128;
    uStack_5c = *(uint *)((longlong)puVar3 + 0xc);
    uStack_60 = *(undefined4 *)(puVar3 + 1);
    if ((0x46U >> (uStack_5c & 0x1f) & 1) == 0) {
      uStack_68 = *puVar3;
    }
    else {
      FUN_141392800(&uStack_68,puVar3);
    }
    FUN_140003e00(&uStack_68,uVar2);
    if ((uStack_5c & 0xffffff) == 0) {
      uVar6 = uStack_68;
    }
    else {
      uVar6 = FUN_1416940c0(&uStack_68);
    }
    uStack_58 = func_0x0001416cd450(uVar6);
    uStack_4c = 0;
    FUN_140004620(&uStack_58,&uStack_148);
    FUN_1400019a0(&uStack_118,&uStack_58);
    if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_68);
    }
    puStack_a8 = &uStack_118;
    uVar6 = FUN_14003b450(param_1,uStack_80,&uStack_78,3,&puStack_b8);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar2,uVar6);
    func_0x0001416a8c00(1);
  }
  uStack_150 = 0x1b;
  FUN_140003ba0(&uStack_68,uStack_170,0x3f50624dd2f1a9fc/*0.001*/);
  uStack_4c = 0;
  uStack_58 = 0;
  iVar1 = FUN_1416d9df0(&uStack_68,&uStack_58,uRam00000001420f6b08,1);
  if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_68);
  }
  if (iVar1 == -2 || 0 < iVar1) {
code_r0x000141390a6b:
    uVar2 = (**(code **)(*param_1 + 8))(param_1,0x1872f/*var:anim_text_t*/);
    uStack_4c = 0;
    uStack_58 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
    iVar1 = FUN_1416d9df0(uVar2,&uStack_58,uRam00000001420f6b08,0);
    if (iVar1 != 0) goto code_r0x000141390d63;
    uVar2 = (**(code **)(*param_1 + 8))(param_1,0x18729/*var:anim_t*/);
    uStack_4c = 0;
    uStack_58 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
    iVar1 = FUN_1416d9df0(uVar2,&uStack_58,uRam00000001420f6b08,0);
    if (iVar1 != 0) goto code_r0x000141390d63;
    uStack_150 = 0x20;
    if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_78);
    }
    uStack_78 = 0;
    uStack_70._0_4_ = 0;
    uStack_70._4_4_ = 5;
    puVar3 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18710/*var:an1*/);
    uStack_4c = *(uint *)((longlong)puVar3 + 0xc);
    uStack_50 = *(undefined4 *)(puVar3 + 1);
    if ((0x46U >> (uStack_4c & 0x1f) & 1) == 0) {
      uStack_58 = *puVar3;
    }
    else {
      FUN_141392800(&uStack_58,puVar3);
    }
    FUN_140003f30(&uStack_58,0x3f91110c97bdf747/*0.0166666*/);
    FUN_1400019a0(&uStack_138,&uStack_58);
    if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    puStack_b8 = &uStack_138;
    FUN_140002730(&uStack_128,0x1420ca128);
    puStack_b0 = &uStack_128;
    uVar2 = FUN_1416cda40(&uStack_78,2,&puStack_b8);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(puVar3,uVar2);
  }
  else {
    (**(code **)(*param_1 + 0x10))(param_1,0x18b88/*var:pbanim_prog*/);
    uVar2 = (**(code **)(*param_1 + 8))(param_1,0x18729/*var:anim_t*/);
    uStack_4c = 0;
    uStack_58 = 0;
    iVar1 = FUN_1416d9df0(uVar2,&uStack_58,uRam00000001420f6b08,0);
    if (iVar1 != 0) goto code_r0x000141390a6b;
    uStack_150 = 0x1c;
    if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_78);
    }
    uStack_78 = 0;
    uStack_70._0_4_ = 0;
    uStack_70._4_4_ = 5;
    puVar3 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18710/*var:an1*/);
    uStack_4c = *(uint *)((longlong)puVar3 + 0xc);
    uStack_50 = *(undefined4 *)(puVar3 + 1);
    if ((0x46U >> (uStack_4c & 0x1f) & 1) == 0) {
      uStack_58 = *puVar3;
    }
    else {
      FUN_141392800(&uStack_58,puVar3);
    }
    FUN_140003f30(&uStack_58,0x3f91110c97bdf747/*0.0166666*/);
    FUN_1400019a0(&uStack_138,&uStack_58);
    if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    puStack_b8 = &uStack_138;
    FUN_140002730(&uStack_128,0x1420ca128);
    puStack_b0 = &uStack_128;
    uVar2 = FUN_1416cda40(&uStack_78,2,&puStack_b8);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(puVar3,uVar2);
  }
  func_0x0001416a8c00(1);
code_r0x000141390d63:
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
  if ((0x46U >> (uStack_22c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_238);
  }
  if ((0x46U >> (uStack_23c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_248);
  }
  if ((0x46U >> (uStack_24c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_258);
  }
  if ((0x46U >> (uStack_25c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_268);
  }
  if ((0x46U >> (uStack_26c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_278);
  }
  if ((0x46U >> (uStack_27c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_288);
  }
  if ((0x46U >> (uStack_28c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_298);
  }
  if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_78);
  }
  if ((0x46U >> (uStack_13c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_148);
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
  puRam0000000142182d78 = (undefined8 *)uStack_160;
  return;
}


