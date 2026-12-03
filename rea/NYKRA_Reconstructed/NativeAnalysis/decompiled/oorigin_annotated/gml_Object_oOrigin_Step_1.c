// Function: gml_Object_oOrigin_Step_1 @ 0x140a01ab0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gml_Object_oOrigin_Step_1(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 **ppuVar9;
  ulonglong uVar10;
  undefined8 uStack_330;
  uint uStack_324;
  undefined8 uStack_320;
  uint uStack_314;
  undefined8 uStack_310;
  uint uStack_304;
  undefined8 uStack_300;
  uint uStack_2f4;
  undefined8 uStack_2f0;
  uint uStack_2e4;
  undefined8 uStack_2e0;
  uint uStack_2d4;
  undefined8 uStack_2d0;
  uint uStack_2c4;
  undefined8 uStack_2c0;
  uint uStack_2b4;
  undefined8 uStack_2b0;
  uint uStack_2a4;
  undefined8 uStack_2a0;
  uint uStack_294;
  undefined8 uStack_290;
  uint uStack_284;
  undefined8 uStack_280;
  uint uStack_274;
  undefined8 uStack_270;
  uint uStack_264;
  undefined8 uStack_260;
  uint uStack_254;
  undefined8 uStack_250;
  uint uStack_244;
  undefined8 uStack_240;
  uint uStack_234;
  undefined8 uStack_230;
  uint uStack_224;
  undefined8 uStack_220;
  uint uStack_214;
  undefined8 uStack_210;
  uint uStack_204;
  undefined8 uStack_200;
  uint uStack_1f4;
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
  undefined4 uStack_190;
  uint uStack_18c;
  undefined8 uStack_188;
  undefined4 uStack_180;
  uint uStack_17c;
  undefined8 uStack_178;
  uint uStack_16c;
  undefined8 uStack_168;
  uint uStack_15c;
  undefined8 uStack_158;
  uint uStack_14c;
  undefined8 *puStack_148;
  undefined8 *puStack_140;
  undefined8 *puStack_138;
  undefined8 *puStack_130;
  undefined8 *puStack_128;
  undefined8 uStack_118;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f0;
  undefined *puStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  uint uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_70;
  undefined4 uStack_68;
  uint uStack_64;
  undefined8 uStack_60;
  
  uStack_60 = 0xfffffffffffffffe;
  puStack_e8 = &UNK_14198a8d3;
  uStack_e0 = 0;
  uStack_f0 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_f0;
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
  plRam0000000142182d90 = param_1;
  uVar2 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x187c9/*var:cam*/);
  uStack_17c = 0xffffff;
  uStack_188 = 0;
  uStack_214 = 0xffffff;
  uStack_220 = 0;
  uStack_1f4 = 0xffffff;
  uStack_200 = 0;
  uStack_204 = 0xffffff;
  uStack_210 = 0;
  uStack_10c = 0xffffff;
  uStack_118 = 0;
  uStack_15c = 0xffffff;
  uStack_168 = 0;
  uStack_bc = 0xffffff;
  uStack_c8 = 0;
  uStack_14c = 0xffffff;
  uStack_158 = 0;
  uStack_ac = 0xffffff;
  uStack_b8 = 0;
  uStack_16c = 0xffffff;
  uStack_178 = 0;
  uStack_1f0 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x187d0/*var:cam_shake*/);
  uStack_a0._4_4_ = 0xffffff;
  uStack_a8 = 0;
  uStack_d0 = CONCAT44(0xffffff,(undefined4)uStack_d0);
  uStack_d8 = 0;
  uStack_324 = 0xffffff;
  uStack_330 = 0;
  uStack_314 = 0xffffff;
  uStack_320 = 0;
  uStack_304 = 0xffffff;
  uStack_310 = 0;
  uStack_2f4 = 0xffffff;
  uStack_300 = 0;
  uStack_2e4 = 0xffffff;
  uStack_2f0 = 0;
  uStack_2d4 = 0xffffff;
  uStack_2e0 = 0;
  uStack_2c4 = 0xffffff;
  uStack_2d0 = 0;
  uStack_2b4 = 0xffffff;
  uStack_2c0 = 0;
  uStack_2a4 = 0xffffff;
  uStack_2b0 = 0;
  uStack_294 = 0xffffff;
  uStack_2a0 = 0;
  uStack_284 = 0xffffff;
  uStack_290 = 0;
  uStack_274 = 0xffffff;
  uStack_280 = 0;
  uStack_264 = 0xffffff;
  uStack_270 = 0;
  uStack_254 = 0xffffff;
  uStack_260 = 0;
  uStack_244 = 0xffffff;
  uStack_250 = 0;
  uStack_234 = 0xffffff;
  uStack_240 = 0;
  uStack_224 = 0xffffff;
  uStack_230 = 0;
  uStack_e0 = 1;
  uStack_98 = 0;
  uStack_90 = 0x500000000;
  FUN_1400019a0(&uStack_1e8,uVar2);
  puStack_148 = &uStack_1e8;
  uVar3 = FUN_1416ab210(param_1,param_2,&uStack_98,1,uRam00000001420da4a0,&puStack_148);
  FUN_1400019a0(&uStack_188,uVar3);
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  uStack_a8 = 0;
  uStack_a0 = 0x500000000;
  FUN_1400019a0(&uStack_1d8,uVar2);
  puStack_140 = &uStack_1d8;
  uVar3 = FUN_1416ab210(param_1,param_2,&uStack_a8,1,uRam00000001420da560,&puStack_140);
  FUN_1400019a0(&uStack_220,uVar3);
  uStack_e0 = 2;
  if ((0x46U >> (uStack_90._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_98);
  }
  uStack_98 = 0;
  uStack_90 = 0x500000000;
  FUN_1400019a0(&uStack_1e8,uVar2);
  puStack_148 = &uStack_1e8;
  uVar3 = FUN_1416ab210(param_1,param_2,&uStack_98,1,uRam00000001420da3b0,&puStack_148);
  FUN_1400019a0(&uStack_200,uVar3);
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  uStack_a8 = 0;
  uStack_a0 = 0x500000000;
  FUN_1400019a0(&uStack_1d8,uVar2);
  ppuVar9 = &puStack_140;
  uVar8 = uRam00000001420da3c0;
  puStack_140 = &uStack_1d8;
  uVar3 = FUN_1416ab210(param_1,param_2,&uStack_a8,1,uRam00000001420da3c0,ppuVar9);
  FUN_1400019a0(&uStack_210,uVar3);
  uStack_e0 = 4;
  if ((0x46U >> (uStack_90._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_98);
  }
  uStack_98 = 0;
  uStack_90 = 0x500000000;
  uVar3 = (**(code **)(*param_1 + 0x10))(param_1,0x186d1/*var:_x*/);
  FUN_1416cea80(param_1,uRam00000001420d59f8,0x80000000,&uStack_118,uVar8 & 0xffffff00,
                (ulonglong)ppuVar9 & 0xffffffffffffff00);
  FUN_1400019a0(&uStack_1e8,&uStack_118);
  puStack_148 = &uStack_1e8;
  FUN_140004520(&uStack_108,&uStack_200,_UNK_141982c40);
  uStack_64 = uStack_17c;
  uStack_68 = uStack_180;
  if ((0x46U >> (uStack_17c & 0x1f) & 1) == 0) {
    uStack_70 = uStack_188;
  }
  else {
    FUN_140a04c50(&uStack_70,&uStack_188);
  }
  FUN_140003ca0(&uStack_70,&uStack_108);
  FUN_1400019a0(&uStack_1d8,&uStack_70);
  if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_70);
  }
  if ((0x46U >> (uStack_100._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_108);
  }
  ppuVar9 = &puStack_148;
  uVar8 = uRam00000001420da0c0;
  puStack_140 = &uStack_1d8;
  puVar4 = (undefined8 *)FUN_1416ab210(param_1,param_2,&uStack_98,2,uRam00000001420da0c0,ppuVar9);
  uStack_80 = puVar4[1];
  if ((0x46U >> (*(uint *)((longlong)puVar4 + 0xc) & 0x1f) & 1) == 0) {
    uStack_88 = *puVar4;
  }
  else {
    FUN_140a04c50(&uStack_88,puVar4);
  }
  FUN_140003e00(&uStack_88,&uStack_118);
  FUN_140004520(&uStack_108,&uStack_88,_UNK_141987d40);
  uStack_64 = uStack_10c;
  uStack_68 = uStack_110;
  if ((0x46U >> (uStack_10c & 0x1f) & 1) == 0) {
    uStack_70 = uStack_118;
  }
  else {
    FUN_140a04c50(&uStack_70,&uStack_118);
  }
  FUN_140003ca0(&uStack_70,&uStack_108);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar3,&uStack_70);
  if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_70);
  }
  if ((0x46U >> (uStack_100._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_108);
  }
  if ((0x46U >> (uStack_80._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_88);
  }
  func_0x0001416a8c00(1);
  uStack_108 = 0;
  uStack_100 = 0;
  ppuVar9 = (undefined8 **)((ulonglong)ppuVar9 & 0xffffffffffffff00);
  uVar8 = uVar8 & 0xffffff00;
  FUN_1416d0010(0x4f,0x18966/*var:game_start*/,0x80000000,&uStack_108,uVar8,ppuVar9);
  uStack_64 = 0;
  uStack_70 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  iVar1 = FUN_1416d9df0(&uStack_108,&uStack_70,uRam00000001420f6b08,0);
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*param_1 + 8))(param_1,0x18d16/*var:start*/);
    uStack_64 = 0;
    uStack_70 = 0;
    iVar1 = FUN_1416d9df0(uVar3,&uStack_70,uRam00000001420f6b08,0);
    if (iVar1 == 0) {
      uStack_88 = 0;
      uStack_80 = 0;
      ppuVar9 = (undefined8 **)((ulonglong)ppuVar9 & 0xffffffffffffff00);
      uVar8 = uVar8 & 0xffffff00;
      FUN_1416d0010(0x4f,0x18ad9/*var:mode*/,0x80000000,&uStack_88,uVar8,ppuVar9);
      uStack_64 = 0;
      uStack_70 = 0x4008000000000000/*3 (obj:oKS_Reality)*/;
      iVar1 = FUN_1416d9df0(&uStack_88,&uStack_70,uRam00000001420f6b08,0);
      if (iVar1 == 0) {
        uStack_e0 = 8;
        puVar4 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d16/*var:start*/);
        if ((0x46U >> (*(uint *)((longlong)puVar4 + 0xc) & 0x1f) & 1) != 0) {
          FUN_140001b50(puVar4);
        }
        *(undefined4 *)((longlong)puVar4 + 0xc) = 0;
        *puVar4 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
        uStack_e0 = 9;
        uVar10 = (ulonglong)ppuVar9 & 0xffffffffffffff00;
        uVar8 = uVar8 & 0xffffff00;
        FUN_1416cea80(param_1,uRam00000001420d58e8,0x80000000,&uStack_168,uVar8,uVar10);
        FUN_1400019a0(&uStack_c8,&uStack_168);
        FUN_1416cf840(0x4e,uRam00000001420d58e8,0x80000000,&uStack_c8);
        uStack_e0 = 10;
        FUN_1416cea80(param_1,uRam00000001420d58f8,0x80000000,&uStack_158,uVar8 & 0xffffff00,
                      uVar10 & 0xffffffffffffff00);
        FUN_140017bd0(&uStack_70,&uStack_158,200);
        FUN_1400019a0(&uStack_b8,&uStack_70);
        if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_70);
        }
        FUN_1416cf840(0x4e,uRam00000001420d58f8,0x80000000,&uStack_b8);
        uStack_e0 = 0xb;
        if ((0x46U >> (uStack_90._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_98);
        }
        uStack_98 = 0;
        uStack_90 = 0x500000000;
        if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_a8);
        }
        uStack_a8 = 0;
        uStack_a0 = 0x500000000;
        if ((0x46U >> (uStack_d0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_d8);
        }
        uStack_d8 = 0;
        uStack_d0 = 0x500000000;
        FUN_1416ab670(0x4e,uRam00000001420d58e8,0x80000000,&uStack_c8);
        FUN_1400019a0(&uStack_1e8,uVar2);
        puStack_148 = &uStack_1e8;
        FUN_1416ab670(0x4e,uRam00000001420d58f8,0x80000000,&uStack_b8);
        FUN_1400019a0(&uStack_1d8,uVar2);
        puStack_140 = &uStack_1d8;
        FUN_1400019a0(&uStack_1c8,uVar2);
        puStack_138 = &uStack_1c8;
        uVar3 = FUN_1416ab210(param_1,param_2,&uStack_a8,1,uRam00000001420da3b0,&puStack_148);
        FUN_140004520(&uStack_88,uVar3,_UNK_141982c40);
        uStack_64 = uStack_bc;
        uStack_68 = uStack_c0;
        if ((0x46U >> (uStack_bc & 0x1f) & 1) == 0) {
          uStack_70 = uStack_c8;
        }
        else {
          FUN_140a04c50(&uStack_70,&uStack_c8);
        }
        FUN_140003e00(&uStack_70,&uStack_88);
        FUN_1400019a0(&uStack_1b8,&uStack_70);
        if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_70);
        }
        if ((0x46U >> (uStack_80._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_88);
        }
        puStack_130 = &uStack_1b8;
        uVar3 = FUN_1416ab210(param_1,param_2,&uStack_d8,1,uRam00000001420da3c0,&puStack_140);
        FUN_140004520(&uStack_88,uVar3,_UNK_141982c40);
        uStack_64 = uStack_ac;
        uStack_68 = uStack_b0;
        if ((0x46U >> (uStack_ac & 0x1f) & 1) == 0) {
          uStack_70 = uStack_b8;
        }
        else {
          FUN_140a04c50(&uStack_70,&uStack_b8);
        }
        FUN_140003e00(&uStack_70,&uStack_88);
        FUN_1400019a0(&uStack_1a8,&uStack_70);
        if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_70);
        }
        if ((0x46U >> (uStack_80._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_88);
        }
        ppuVar9 = &puStack_138;
        uVar8 = uRam00000001420da3a0;
        puStack_128 = &uStack_1a8;
        FUN_1416ab210(param_1,param_2,&uStack_98,3,uRam00000001420da3a0,ppuVar9);
        uStack_e0 = 0xc;
        plRam0000000142182d90 = (longlong *)0x109fa;
        if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_178);
        }
        uStack_16c = 0;
        uStack_178 = 0x4072c00000000000/*300 (obj:oArt_daipen_door)*/;
        FUN_1416cfae0(param_1,uRam00000001420d5a48,0,&uStack_178);
      }
    }
  }
  uVar3 = (**(code **)(*param_1 + 0x10))(param_1,0x18d16/*var:start*/);
  uStack_64 = 0;
  uStack_70 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  iVar1 = FUN_1416d9df0(uVar3,&uStack_70,uRam00000001420f6b08,0);
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*param_1 + 8))(param_1,0x188f1/*var:end_hit*/);
    uStack_64 = 0;
    uStack_70 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
    iVar1 = FUN_1416d9df0(uVar3,&uStack_70,uRam00000001420f6b08,1);
    if ((iVar1 != -2) && (iVar1 < 1)) {
      uStack_e0 = 0x10;
      uVar10 = (ulonglong)ppuVar9 & 0xffffffffffffff00;
      uVar8 = uVar8 & 0xffffff00;
      FUN_1416cea80(param_1,uRam00000001420d58e8,0x80000000,&uStack_168,uVar8,uVar10);
      FUN_1400019a0(&uStack_c8,&uStack_168);
      FUN_1416cf840(0x4e,uRam00000001420d58e8,0x80000000,&uStack_c8);
      uStack_e0 = 0x11;
      uVar3 = (**(code **)(*param_1 + 8))(param_1,0x189fc/*var:in_fade*/);
      uVar10 = uVar10 & 0xffffffffffffff00;
      uVar8 = uVar8 & 0xffffff00;
      FUN_1416cea80(param_1,uRam00000001420d58f8,0x80000000,&uStack_158,uVar8,uVar10);
      FUN_140001a50(&uStack_88,uVar3,0xf0);
      FUN_140017bd0(&uStack_198,&uStack_158,0x3c);
      uStack_64 = uStack_18c;
      uStack_68 = uStack_190;
      if ((0x46U >> (uStack_18c & 0x1f) & 1) == 0) {
        uStack_70 = uStack_198;
      }
      else {
        FUN_140a04c50(&uStack_70,&uStack_198);
      }
      FUN_140003e00(&uStack_70,&uStack_88);
      FUN_1400019a0(&uStack_b8,&uStack_70);
      if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_70);
      }
      if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_198);
      }
      if ((0x46U >> (uStack_80._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_88);
      }
      FUN_1416cf840(0x4e,uRam00000001420d58f8,0x80000000,&uStack_b8);
      uVar3 = (**(code **)(*param_1 + 8))(param_1,0x1871e/*var:anim*/);
      uStack_64 = 0;
      uStack_70 = 0;
      uVar6 = (undefined4)uRam00000001420f6b08;
      uVar7 = (undefined4)((ulonglong)uRam00000001420f6b08 >> 0x20);
      iVar1 = FUN_1416d9df0(uVar3,&uStack_70,uRam00000001420f6b08,1);
      if (0 < iVar1) {
        uVar3 = (**(code **)(*param_1 + 8))(param_1,0x1871e/*var:anim*/);
        uStack_64 = 0;
        uStack_70 = 0x4014000000000000/*5 (obj:oEvokreathe)*/;
        uVar6 = (undefined4)uRam00000001420f6b08;
        uVar7 = (undefined4)((ulonglong)uRam00000001420f6b08 >> 0x20);
        iVar1 = FUN_1416d9df0(uVar3,&uStack_70,uRam00000001420f6b08,1);
        if ((iVar1 != -2) && (iVar1 < 0)) {
          uStack_e0 = 0x13;
          if ((0x46U >> (uStack_90._4_4_ & 0x1f) & 1) != 0) {
            FUN_140001b50(&uStack_98);
          }
          uStack_98 = 0;
          uStack_90 = 0x500000000;
          FUN_1400019a0(&uStack_1e8,uStack_1f0);
          puStack_148 = &uStack_1e8;
          FUN_140002730(&uStack_1d8,0x1420bbf20);
          puStack_140 = &uStack_1d8;
          uVar5 = FUN_1416cd900(&uStack_98,2,&puStack_148);
          FUN_1416a8cb0(plRam000000014218ecf8);
          FUN_1400019a0(uStack_1f0,uVar5);
          func_0x0001416a8c00(1);
          uVar6 = (undefined4)uRam00000001420f6b08;
          uVar7 = (undefined4)((ulonglong)uRam00000001420f6b08 >> 0x20);
        }
      }
      uStack_64 = 0;
      uStack_70 = 0x4018000000000000/*6 (obj:oKS_Evokreathe)*/;
      iVar1 = FUN_1416d9df0(uVar3,&uStack_70,CONCAT44(uVar7,uVar6),0);
      if (iVar1 == 0) {
        uStack_e0 = 0x15;
        (**(code **)(*param_1 + 8))(param_1,0x1871e/*var:anim*/);
        uVar10 = uVar10 & 0xffffffffffffff00;
        uVar8 = uVar8 & 0xffffff00;
        FUN_1416cea80(param_1,uRam00000001420d58e8,0x80000000,&uStack_168,uVar8,uVar10);
        FUN_1400019a0(&uStack_c8,&uStack_168);
        FUN_1416cf840(0x4e,uRam00000001420d58e8,0x80000000,&uStack_c8);
        uStack_e0 = 0x16;
        FUN_1416cea80(param_1,uRam00000001420d58f8,0x80000000,&uStack_158,uVar8 & 0xffffff00,
                      uVar10 & 0xffffffffffffff00);
        FUN_140017bd0(&uStack_70,&uStack_158,0x3c);
        FUN_1400019a0(&uStack_b8,&uStack_70);
        if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_70);
        }
        FUN_1416cf840(0x4e,uRam00000001420d58f8,0x80000000,&uStack_b8);
        uStack_e0 = 0x17;
        if ((0x46U >> (uStack_90._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_98);
        }
        uStack_98 = 0;
        uStack_90 = 0x500000000;
        if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_a8);
        }
        uStack_a8 = 0;
        uStack_a0 = 0x500000000;
        if ((0x46U >> (uStack_d0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_d8);
        }
        uStack_d8 = 0;
        uStack_d0 = 0x500000000;
        FUN_1416ab670(0x4e,uRam00000001420d58e8,0x80000000,&uStack_c8);
        FUN_1400019a0(&uStack_1e8,uVar2);
        puStack_148 = &uStack_1e8;
        FUN_1416ab670(0x4e,uRam00000001420d58f8,0x80000000,&uStack_b8);
        FUN_1400019a0(&uStack_1d8,uVar2);
        puStack_140 = &uStack_1d8;
        FUN_1400019a0(&uStack_1c8,uVar2);
        puStack_138 = &uStack_1c8;
        uVar2 = FUN_1416ab210(param_1,param_2,&uStack_a8,1,uRam00000001420da3b0,&puStack_148);
        FUN_140004520(&uStack_88,uVar2,_UNK_141982c40);
        uStack_64 = uStack_bc;
        uStack_68 = uStack_c0;
        if ((0x46U >> (uStack_bc & 0x1f) & 1) == 0) {
          uStack_70 = uStack_c8;
        }
        else {
          FUN_140a04c50(&uStack_70,&uStack_c8);
        }
        FUN_140003e00(&uStack_70,&uStack_88);
        FUN_1400019a0(&uStack_1b8,&uStack_70);
        if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_70);
        }
        if ((0x46U >> (uStack_80._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_88);
        }
        puStack_130 = &uStack_1b8;
        uVar2 = FUN_1416ab210(param_1,param_2,&uStack_d8,1,uRam00000001420da3c0,&puStack_140);
        FUN_140004520(&uStack_88,uVar2,_UNK_141982c40);
        uStack_64 = uStack_ac;
        uStack_68 = uStack_b0;
        if ((0x46U >> (uStack_ac & 0x1f) & 1) == 0) {
          uStack_70 = uStack_b8;
        }
        else {
          FUN_140a04c50(&uStack_70,&uStack_b8);
        }
        FUN_140003e00(&uStack_70,&uStack_88);
        FUN_1400019a0(&uStack_1a8,&uStack_70);
        if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_70);
        }
        if ((0x46U >> (uStack_80._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_88);
        }
        puStack_128 = &uStack_1a8;
        FUN_1416ab210(param_1,param_2,&uStack_98,3,uRam00000001420da3a0,&puStack_138);
      }
    }
  }
  uVar2 = (**(code **)(*param_1 + 8))(param_1,0x1871e/*var:anim*/);
  uStack_64 = 0;
  uStack_70 = 0x4010000000000000/*4 (obj:oKS_Iiedakama)*/;
  iVar1 = FUN_1416d9df0(uVar2,&uStack_70,uRam00000001420f6b08,0);
  if (iVar1 == 0) {
    if ((0x46U >> (uStack_90._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_98);
    }
    uStack_98 = 0;
    uStack_90 = 0x500000000;
    uVar2 = (**(code **)(*param_1 + 8))(param_1,0x18cbf/*var:snd_spawn*/);
    FUN_1400019a0(&uStack_1e8,uVar2);
    puStack_148 = &uStack_1e8;
    uVar2 = FUN_1416ab210(param_1,param_2,&uStack_98,1,uRam00000001420dacd0,&puStack_148);
    uStack_64 = 0;
    uStack_70 = 0x401c90624dd2f1aa/*7.141*/;
    iVar1 = FUN_1416d9df0(uVar2,&uStack_70,uRam00000001420f6b08,1);
    if (-1 < iVar1) {
      uStack_e0 = 0x1c;
      puVar4 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18912/*var:fade_out*/);
      if ((0x46U >> (*(uint *)((longlong)puVar4 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar4);
      }
      *(undefined4 *)((longlong)puVar4 + 0xc) = 0;
      *puVar4 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
      uStack_e0 = 0x1d;
      puVar4 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1871e/*var:anim*/);
      if ((0x46U >> (*(uint *)((longlong)puVar4 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar4);
      }
      *(undefined4 *)((longlong)puVar4 + 0xc) = 0;
      *puVar4 = 0x4014000000000000/*5 (obj:oEvokreathe)*/;
      uStack_e0 = 0x1e;
      FUN_140001c50(uStack_1f0,4);
    }
  }
  if ((0x46U >> (uStack_224 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_230);
  }
  if ((0x46U >> (uStack_234 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_240);
  }
  if ((0x46U >> (uStack_244 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_250);
  }
  if ((0x46U >> (uStack_254 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_260);
  }
  if ((0x46U >> (uStack_264 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_270);
  }
  if ((0x46U >> (uStack_274 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_280);
  }
  if ((0x46U >> (uStack_284 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_290);
  }
  if ((0x46U >> (uStack_294 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2a0);
  }
  if ((0x46U >> (uStack_2a4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2b0);
  }
  if ((0x46U >> (uStack_2b4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2c0);
  }
  if ((0x46U >> (uStack_2c4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2d0);
  }
  if ((0x46U >> (uStack_2d4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2e0);
  }
  if ((0x46U >> (uStack_2e4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2f0);
  }
  if ((0x46U >> (uStack_2f4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_300);
  }
  if ((0x46U >> (uStack_304 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_310);
  }
  if ((0x46U >> (uStack_314 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_320);
  }
  if ((0x46U >> (uStack_324 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_330);
  }
  if ((0x46U >> (uStack_d0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_d8);
  }
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  if ((0x46U >> (uStack_90._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_98);
  }
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  if ((0x46U >> (uStack_ac & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  if ((0x46U >> (uStack_14c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_158);
  }
  if ((0x46U >> (uStack_bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  if ((0x46U >> (uStack_10c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_118);
  }
  if ((0x46U >> (uStack_204 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_210);
  }
  if ((0x46U >> (uStack_1f4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_200);
  }
  if ((0x46U >> (uStack_214 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_220);
  }
  if ((0x46U >> (uStack_17c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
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
  puRam0000000142182d78 = (undefined8 *)uStack_f0;
  return;
}


