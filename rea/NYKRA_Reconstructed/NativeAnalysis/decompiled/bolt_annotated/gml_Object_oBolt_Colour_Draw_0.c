// Function: gml_Object_oBolt_Colour_Draw_0 @ 0x1412f6640

void gml_Object_oBolt_Colour_Draw_0(longlong *param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  double *pdVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  ulonglong extraout_XMM0_Qb;
  double dVar13;
  undefined1 auVar14 [16];
  undefined1 auVar16 [12];
  undefined1 auVar15 [16];
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  uint uVar23;
  undefined8 **ppuVar24;
  ulonglong uVar25;
  undefined8 **ppuVar26;
  undefined8 *puStack_518;
  undefined8 *puStack_510;
  undefined8 *puStack_508;
  undefined8 *puStack_500;
  undefined8 *puStack_4f8;
  undefined8 *puStack_4f0;
  undefined8 *puStack_4e8;
  undefined8 *puStack_4e0;
  undefined8 *puStack_4d8;
  undefined8 *puStack_4d0;
  undefined8 *puStack_4c8;
  undefined8 *puStack_4c0;
  undefined8 *puStack_4b8;
  undefined8 *puStack_4b0;
  undefined8 *puStack_4a8;
  undefined8 *puStack_4a0;
  undefined8 *puStack_498;
  undefined8 *puStack_490;
  undefined8 *puStack_488;
  undefined8 *puStack_480;
  undefined8 *puStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  uint uStack_44c;
  undefined8 uStack_448;
  uint uStack_43c;
  undefined8 uStack_438;
  uint uStack_42c;
  undefined8 uStack_428;
  uint uStack_41c;
  undefined8 uStack_418;
  uint uStack_40c;
  undefined8 uStack_408;
  uint uStack_3fc;
  undefined8 uStack_3f8;
  uint uStack_3ec;
  undefined8 uStack_3e8;
  uint uStack_3dc;
  undefined8 uStack_3d8;
  uint uStack_3cc;
  undefined8 uStack_3c8;
  uint uStack_3bc;
  undefined8 uStack_3b8;
  uint uStack_3ac;
  undefined8 uStack_3a8;
  uint uStack_39c;
  undefined8 uStack_398;
  uint uStack_38c;
  undefined8 uStack_388;
  uint uStack_37c;
  undefined8 uStack_378;
  uint uStack_36c;
  undefined8 uStack_368;
  uint uStack_35c;
  undefined8 uStack_358;
  uint uStack_34c;
  undefined8 uStack_348;
  uint uStack_33c;
  undefined8 uStack_338;
  uint uStack_32c;
  undefined8 uStack_328;
  uint uStack_31c;
  undefined8 uStack_318;
  uint uStack_30c;
  undefined8 uStack_308;
  uint uStack_2fc;
  undefined8 uStack_2f8;
  uint uStack_2ec;
  undefined8 uStack_2e8;
  uint uStack_2dc;
  undefined8 uStack_2d8;
  uint uStack_2cc;
  undefined8 uStack_2c8;
  uint uStack_2bc;
  undefined8 uStack_2b8;
  uint uStack_2ac;
  undefined8 uStack_2a8;
  uint uStack_29c;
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
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  uint uStack_214;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  uint uStack_1a4;
  undefined8 uStack_1a0;
  uint uStack_194;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined *puStack_180;
  undefined4 uStack_178;
  double dStack_170;
  undefined4 uStack_168;
  uint uStack_164;
  double dStack_160;
  undefined4 uStack_158;
  uint uStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  double dStack_140;
  undefined4 uStack_138;
  uint uStack_134;
  double dStack_130;
  undefined4 uStack_128;
  uint uStack_124;
  double dStack_120;
  undefined4 uStack_118;
  uint uStack_114;
  double dStack_110;
  undefined4 uStack_108;
  uint uStack_104;
  double dStack_100;
  undefined4 uStack_f8;
  uint uStack_f4;
  double dStack_f0;
  undefined4 uStack_e8;
  uint uStack_e4;
  double dStack_e0;
  undefined4 uStack_d8;
  uint uStack_d4;
  double dStack_d0;
  undefined4 uStack_c8;
  uint uStack_c4;
  double dStack_c0;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined8 uStack_b0;
  
  uStack_b0 = 0xfffffffffffffffe;
  puStack_180 = &UNK_141996456;
  uStack_178 = 0;
  uStack_188 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_188;
  uStack_37c = 0xffffff;
  uStack_388 = 0;
  uStack_36c = 0xffffff;
  uStack_378 = 0;
  uStack_35c = 0xffffff;
  uStack_368 = 0;
  uStack_34c = 0xffffff;
  uStack_358 = 0;
  uStack_33c = 0xffffff;
  uStack_348 = 0;
  uStack_32c = 0xffffff;
  uStack_338 = 0;
  uStack_31c = 0xffffff;
  uStack_328 = 0;
  uStack_30c = 0xffffff;
  uStack_318 = 0;
  uStack_2fc = 0xffffff;
  uStack_308 = 0;
  uStack_2ec = 0xffffff;
  uStack_2f8 = 0;
  uStack_2dc = 0xffffff;
  uStack_2e8 = 0;
  uStack_2cc = 0xffffff;
  uStack_2d8 = 0;
  uStack_2bc = 0xffffff;
  uStack_2c8 = 0;
  uStack_2ac = 0xffffff;
  uStack_2b8 = 0;
  uStack_29c = 0xffffff;
  uStack_2a8 = 0;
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
  uStack_1a4 = 0xffffff;
  uStack_1b0 = 0;
  uStack_194 = 0xffffff;
  uStack_1a0 = 0;
  uStack_164 = 0xffffff;
  dStack_170 = 0.0;
  uStack_154 = 0xffffff;
  dStack_160 = 0.0;
  uStack_214 = 0xffffff;
  uStack_220 = 0;
  uStack_124 = 0xffffff;
  dStack_130 = 0.0;
  uStack_148 = CONCAT44(0xffffff,(undefined4)uStack_148);
  uStack_150 = 0;
  uStack_208 = CONCAT44(0xffffff,(undefined4)uStack_208);
  uStack_210 = 0;
  uStack_1f8 = CONCAT44(0xffffff,(undefined4)uStack_1f8);
  uStack_200 = 0;
  uStack_1e8 = CONCAT44(0xffffff,(undefined4)uStack_1e8);
  uStack_1f0 = 0;
  uStack_1d8 = CONCAT44(0xffffff,(undefined4)uStack_1d8);
  uStack_1e0 = 0;
  uStack_1c8 = CONCAT44(0xffffff,(undefined4)uStack_1c8);
  uStack_1d0 = 0;
  uStack_1b8 = CONCAT44(0xffffff,(undefined4)uStack_1b8);
  uStack_1c0 = 0;
  uStack_44c = 0xffffff;
  uStack_458 = 0;
  uStack_43c = 0xffffff;
  uStack_448 = 0;
  uStack_42c = 0xffffff;
  uStack_438 = 0;
  uStack_41c = 0xffffff;
  uStack_428 = 0;
  uStack_40c = 0xffffff;
  uStack_418 = 0;
  uStack_3fc = 0xffffff;
  uStack_408 = 0;
  uStack_3ec = 0xffffff;
  uStack_3f8 = 0;
  uStack_3dc = 0xffffff;
  uStack_3e8 = 0;
  uStack_3cc = 0xffffff;
  uStack_3d8 = 0;
  uStack_3bc = 0xffffff;
  uStack_3c8 = 0;
  uStack_3ac = 0xffffff;
  uStack_3b8 = 0;
  uStack_39c = 0xffffff;
  uStack_3a8 = 0;
  uStack_38c = 0xffffff;
  uStack_398 = 0;
  plRam0000000142182d90 = param_1;
  uStack_190 = param_2;
  uVar4 = (**(code **)(*param_1 + 8))(param_1,0x1882b/*var:colour2*/);
  uStack_b4 = 0;
  dStack_c0 = -1.0;
  iVar2 = FUN_1416d9df0(uVar4,&dStack_c0,SUB84(dRam00000001420f6b08,0),0);
  if (iVar2 == 0) {
    uStack_178 = 2;
    uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x1882b/*var:colour2*/);
    uVar5 = (**(code **)(*param_1 + 8))(param_1,0x18828/*var:colour*/);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar4,uVar5);
    func_0x0001416a8c00(1);
  }
  uVar4 = (**(code **)(*param_1 + 8))(param_1,0x1882c/*var:colour3*/);
  uStack_b4 = 0;
  dStack_c0 = -1.0;
  iVar2 = FUN_1416d9df0(uVar4,&dStack_c0,SUB84(dRam00000001420f6b08,0),0);
  if (iVar2 == 0) {
    uStack_178 = 3;
    uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x1882c/*var:colour3*/);
    uVar5 = (**(code **)(*param_1 + 8))(param_1,0x18828/*var:colour*/);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar4,uVar5);
    func_0x0001416a8c00(1);
  }
  uStack_178 = 5;
  puVar6 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d61/*var:t*/);
  FUN_140001c50(puVar6,1);
  if ((*(uint *)((longlong)puVar6 + 0xc) & 0xffffff) == 0) {
    uVar4 = *puVar6;
  }
  else {
    uVar4 = FUN_1416940c0(puVar6);
  }
  dVar12 = (double)FUN_141944a50(uVar4,0x4014000000000000/*5 (obj:oEvokreathe)*/);
  dVar13 = -dVar12;
  auVar14._0_8_ = -(ulonglong)(dVar12 < 0.0) & (ulonglong)dVar13;
  auVar14._8_8_ = extraout_XMM0_Qb & (extraout_XMM0_Qb ^ 0x8000000000000000/*0*/);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = ~-(ulonglong)(dVar12 < 0.0) & (ulonglong)dVar12;
  auVar14 = auVar14 | auVar1;
  if (dRam00000001420f6b08 < auVar14._0_8_) goto code_r0x0001412f8db9;
  uStack_178 = 7;
  if ((0x46U >> (uStack_148._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_150);
  }
  uVar18 = (undefined4)((ulonglong)dVar13 >> 0x20);
  uStack_150 = 0;
  uStack_148 = 0x500000000;
  (**(code **)(*param_1 + 0x10))(param_1,0x18d61/*var:t*/);
  FUN_140002730(&uStack_388,0x1420c94d8);
  ppuVar26 = &puStack_518;
  uVar23 = uRam00000001420da090;
  ppuVar24 = ppuVar26;
  puStack_518 = &uStack_388;
  FUN_1416ab210(param_1,uStack_190,&uStack_150,1,uRam00000001420da090,ppuVar26);
  uStack_178 = 8;
  FUN_1416f1550(0x3f800000);
  uStack_178 = 9;
  uVar4 = (**(code **)(*param_1 + 8))(param_1,0x18828/*var:colour*/);
  FUN_1400019a0(&uStack_1b0,uVar4);
  uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x1882b/*var:colour2*/);
  FUN_1400019a0(&uStack_1a0,uVar4);
  uStack_178 = 10;
  if ((0x46U >> (uStack_148._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_150);
  }
  uStack_150 = 0;
  uStack_148 = 0x500000000;
  puVar6 = (undefined8 *)(**(code **)(*param_1 + 8))(param_1,0x18e3f/*var:xd*/);
  puVar7 = (undefined8 *)(**(code **)(*param_1 + 8))(param_1,0x18e4f/*var:yd*/);
  uVar25 = (ulonglong)ppuVar24 & 0xffffffffffffff00;
  uVar23 = uVar23 & 0xffffff00;
  FUN_1416cea80(param_1,uRam00000001420d58e8,0x80000000,&dStack_170,uVar23,uVar25);
  FUN_1416cea80(param_1,uRam00000001420d58f8,0x80000000,&dStack_160,uVar23 & 0xffffff00,
                uVar25 & 0xffffffffffffff00);
  FUN_1400019a0(&uStack_388,&dStack_170);
  puStack_518 = &uStack_388;
  FUN_1400019a0(&uStack_378,&dStack_160);
  puStack_510 = &uStack_378;
  FUN_1400019a0(&uStack_368,puVar6);
  puStack_508 = &uStack_368;
  FUN_1400019a0(&uStack_358,puVar7);
  puStack_500 = &uStack_358;
  uVar23 = uRam00000001420da150;
  uVar4 = FUN_1416ab210(param_1,uStack_190,&uStack_150,4,uRam00000001420da150,ppuVar26);
  FUN_1400019a0(&uStack_220,uVar4);
  uVar25 = (ulonglong)ppuVar26 & 0xffffffffffffff00;
  uVar23 = uVar23 & 0xffffff00;
  FUN_1416cea80(param_1,uRam00000001420d58e8,0x80000000,&dStack_170,uVar23,uVar25);
  ppuVar26 = (undefined8 **)(uVar25 & 0xffffffffffffff00);
  uVar23 = uVar23 & 0xffffff00;
  FUN_1416cea80(param_1,uRam00000001420d58f8,0x80000000,&dStack_160,uVar23,ppuVar26);
  if ((*(uint *)((longlong)puVar7 + 0xc) & 0xffffff) == 0) {
    uVar20 = (undefined4)*puVar7;
    uVar22 = (undefined4)((ulonglong)*puVar7 >> 0x20);
    if ((*(uint *)((longlong)puVar6 + 0xc) & 0xffffff) == 0) goto code_r0x0001412f6f52;
code_r0x0001412f6f02:
    uVar4 = FUN_1416940c0(puVar6);
    uVar3 = (undefined4)uVar4;
    uVar21 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((uStack_154 & 0xffffff) != 0) goto code_r0x0001412f6f1a;
code_r0x0001412f6f62:
    auVar16 = auVar14._4_12_;
    uVar17 = SUB84(dStack_160,0);
    uVar19 = (undefined4)((ulonglong)dStack_160 >> 0x20);
    if ((uStack_164 & 0xffffff) == 0) goto code_r0x0001412f6f76;
code_r0x0001412f6f36:
    dVar12 = (double)FUN_1416940c0(&dStack_170);
    auVar16 = auVar14._4_12_;
  }
  else {
    uVar4 = FUN_1416940c0(puVar7);
    uVar20 = (undefined4)uVar4;
    uVar22 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((*(uint *)((longlong)puVar6 + 0xc) & 0xffffff) != 0) goto code_r0x0001412f6f02;
code_r0x0001412f6f52:
    uVar3 = (undefined4)*puVar6;
    uVar21 = (undefined4)((ulonglong)*puVar6 >> 0x20);
    if ((uStack_154 & 0xffffff) == 0) goto code_r0x0001412f6f62;
code_r0x0001412f6f1a:
    uVar4 = FUN_1416940c0(&dStack_160);
    auVar16 = auVar14._4_12_;
    uVar17 = (undefined4)uVar4;
    uVar19 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((uStack_164 & 0xffffff) != 0) goto code_r0x0001412f6f36;
code_r0x0001412f6f76:
    dVar12 = dStack_170;
  }
  auVar15._0_4_ = (float)(double)CONCAT44(uVar22,uVar20);
  auVar15._4_12_ = auVar16;
  uVar4 = CONCAT44(uVar18,(float)(double)CONCAT44(uVar19,uVar17));
  fVar10 = (float)FUN_1416cdb80((float)dVar12,uVar4,(float)(double)CONCAT44(uVar21,uVar3),
                                auVar15._0_8_);
  if ((0x46U >> (uStack_124 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_130);
  }
  uStack_124 = 0;
  dStack_130 = (double)fVar10;
  uStack_178 = 0xb;
  uVar5 = (**(code **)(*param_1 + 8))(param_1,0x1871e/*var:anim*/);
  uVar8 = (**(code **)(*param_1 + 0x10))(param_1,0x18729/*var:anim_t*/);
  uStack_b4 = 0;
  dStack_c0 = 1.0;
  FUN_140003e00(&dStack_c0,uVar5);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar8,&dStack_c0);
  if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_c0);
  }
  func_0x0001416a8c00(1);
  uStack_178 = 0xc;
  puVar6 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x189d3/*var:i*/);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0;
  while( true ) {
    uVar18 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x189d3/*var:i*/);
    uStack_b4 = 0;
    dStack_c0 = 4.0;
    iVar2 = FUN_1416d9df0(uVar4,&dStack_c0,SUB84(dRam00000001420f6b08,0),1);
    if ((iVar2 == -2) || (-1 < iVar2)) break;
    uStack_178 = 0xd;
    uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x189d3/*var:i*/);
    uStack_b4 = 0;
    dStack_c0 = 0.0;
    iVar2 = FUN_1416d9df0(uVar4,&dStack_c0,SUB84(dRam00000001420f6b08,0),0);
    if (iVar2 == 0) {
      uStack_178 = 0xd;
      if ((0x46U >> (uStack_194 & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_1a0);
      }
      uStack_194 = 0;
      uStack_1a0 = 0;
      uVar4 = (**(code **)(*param_1 + 8))(param_1,0x18828/*var:colour*/);
      FUN_1400019a0(&uStack_1b0,uVar4);
code_r0x0001412f73e4:
    }
    else {
      uStack_178 = 0xf;
      uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x189d3/*var:i*/);
      uStack_b4 = 0;
      dStack_c0 = 1.0;
      iVar2 = FUN_1416d9df0(uVar4,&dStack_c0,SUB84(dRam00000001420f6b08,0),0);
      if (iVar2 == 0) {
        uStack_178 = 0xf;
        uVar4 = (**(code **)(*param_1 + 8))(param_1,0x18828/*var:colour*/);
        FUN_1400019a0(&uStack_1a0,uVar4);
        uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x1882b/*var:colour2*/);
        FUN_1400019a0(&uStack_1b0,uVar4);
        goto code_r0x0001412f73e4;
      }
      uStack_178 = 0x11;
      uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x189d3/*var:i*/);
      uStack_b4 = 0;
      dStack_c0 = 2.0;
      iVar2 = FUN_1416d9df0(uVar4,&dStack_c0,SUB84(dRam00000001420f6b08,0),0);
      if (iVar2 == 0) {
        uStack_178 = 0x11;
        uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x1882b/*var:colour2*/);
        FUN_1400019a0(&uStack_1a0,uVar4);
        uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x1882c/*var:colour3*/);
        FUN_1400019a0(&uStack_1b0,uVar4);
        goto code_r0x0001412f73e4;
      }
      uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x189d3/*var:i*/);
      uStack_b4 = 0;
      dStack_c0 = 3.0;
      iVar2 = FUN_1416d9df0(uVar4,&dStack_c0,SUB84(dRam00000001420f6b08,0),0);
      if (iVar2 != 0) goto code_r0x0001412f73e4;
      uStack_178 = 0x13;
      uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x1882c/*var:colour3*/);
      FUN_1400019a0(&uStack_1a0,uVar4);
      if ((0x46U >> (uStack_1a4 & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_1b0);
      }
      uStack_1a4 = 0;
      uStack_1b0 = 0;
    }
    uStack_178 = 0x14;
    if ((0x46U >> (uStack_148._4_4_ & 0x1f) & 1) != 0) {
      uStack_178 = 0x14;
      FUN_140001b50(&uStack_150);
    }
    uStack_150 = 0;
    uStack_148 = 0x500000000;
    if ((0x46U >> (uStack_208._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_210);
    }
    uStack_210 = 0;
    uStack_208 = 0x500000000;
    if ((0x46U >> (uStack_1f8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_200);
    }
    uStack_200 = 0;
    uStack_1f8 = 0x500000000;
    if ((0x46U >> (uStack_1e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_1f0);
    }
    uStack_1f0 = 0;
    uStack_1e8 = 0x500000000;
    if ((0x46U >> (uStack_1d8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_1e0);
    }
    uStack_1e0 = 0;
    uStack_1d8 = 0x500000000;
    if ((0x46U >> (uStack_1c8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_1d0);
    }
    uStack_1d0 = 0;
    uStack_1c8 = 0x500000000;
    if ((0x46U >> (uStack_1b8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_1c0);
    }
    uStack_1c0 = 0;
    uStack_1b8 = 0x500000000;
    uVar4 = (**(code **)(*param_1 + 8))(param_1,0x18828/*var:colour*/);
    uStack_460 = (**(code **)(*param_1 + 8))(param_1,0x1871e/*var:anim*/);
    uStack_228 = (**(code **)(*param_1 + 0x10))(param_1,0x18729/*var:anim_t*/);
    pdVar9 = (double *)(**(code **)(*param_1 + 0x10))(param_1,0x189d3/*var:i*/);
    uVar5 = (**(code **)(*param_1 + 8))(param_1,0x1876d/*var:b*/);
    uStack_230 = (**(code **)(*param_1 + 8))(param_1,0x1870a/*var:amp*/);
    uStack_470 = (**(code **)(*param_1 + 8))(param_1,0x1876d/*var:b*/);
    uStack_468 = (**(code **)(*param_1 + 8))(param_1,0x1876d/*var:b*/);
    uVar25 = (ulonglong)ppuVar26 & 0xffffffffffffff00;
    uVar23 = uVar23 & 0xffffff00;
    FUN_1416cea80(param_1,uRam00000001420d58e8,0x80000000,&dStack_170,uVar23,uVar25);
    FUN_1416cea80(param_1,uRam00000001420d58f8,0x80000000,&dStack_160,uVar23 & 0xffffff00,
                  uVar25 & 0xffffffffffffff00);
    uStack_b4 = *(uint *)((longlong)pdVar9 + 0xc);
    uStack_b8 = *(undefined4 *)(pdVar9 + 1);
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) == 0) {
      dStack_c0 = *pdVar9;
    }
    else {
      FUN_1412fe860(&dStack_c0,pdVar9);
    }
    FUN_140001c50(&dStack_c0,1);
    FUN_1400019a0(&uStack_388,&dStack_c0);
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_c0);
    }
    puStack_518 = &uStack_388;
    FUN_140002730(&uStack_378,0x1420c94e8);
    puStack_510 = &uStack_378;
    uStack_b4 = *(uint *)((longlong)pdVar9 + 0xc);
    uStack_b8 = *(undefined4 *)(pdVar9 + 1);
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) == 0) {
      dStack_c0 = *pdVar9;
    }
    else {
      FUN_1412fe860(&dStack_c0,pdVar9);
    }
    FUN_140001c50(&dStack_c0,1);
    FUN_1400019a0(&uStack_368,&dStack_c0);
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_c0);
    }
    puStack_508 = &uStack_368;
    FUN_140002730(&uStack_358,0x1420c94e8);
    puStack_500 = &uStack_358;
    uStack_b4 = *(uint *)((longlong)pdVar9 + 0xc);
    uStack_b8 = *(undefined4 *)(pdVar9 + 1);
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) == 0) {
      dStack_c0 = *pdVar9;
    }
    else {
      FUN_1412fe860(&dStack_c0,pdVar9);
    }
    FUN_140001c50(&dStack_c0,1);
    FUN_1400019a0(&uStack_348,&dStack_c0);
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_c0);
    }
    puStack_4f8 = &uStack_348;
    FUN_140002730(&uStack_338,0x1420c94e8);
    puStack_4f0 = &uStack_338;
    uStack_b4 = *(uint *)((longlong)pdVar9 + 0xc);
    uStack_b8 = *(undefined4 *)(pdVar9 + 1);
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) == 0) {
      dStack_c0 = *pdVar9;
    }
    else {
      FUN_1412fe860(&dStack_c0,pdVar9);
    }
    FUN_140001c50(&dStack_c0,1);
    FUN_1400019a0(&uStack_328,&dStack_c0);
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_c0);
    }
    puStack_4e8 = &uStack_328;
    FUN_140002730(&uStack_318,0x1420c94e8);
    puStack_4e0 = &uStack_318;
    FUN_1400019a0(&uStack_308,uVar4);
    puStack_4d8 = &uStack_308;
    puStack_4d0 = &uStack_1a0;
    FUN_140002730(&uStack_2e8,0x1420c94f8);
    puStack_4c8 = &uStack_2e8;
    FUN_1400019a0(&uStack_2d8,uVar4);
    puStack_4c0 = &uStack_2d8;
    puStack_4b8 = &uStack_1b0;
    FUN_140002730(&uStack_2b8,0x1420c94f8);
    puStack_4b0 = &uStack_2b8;
    uStack_e4 = uStack_124;
    uStack_e8 = uStack_128;
    if ((0x46U >> (uStack_124 & 0x1f) & 1) == 0) {
      dStack_f0 = dStack_130;
    }
    else {
      FUN_1412fe860(&dStack_f0,&dStack_130);
    }
    FUN_140001c50(&dStack_f0,0x5a);
    if ((uStack_e4 & 0xffffff) == 0) {
      uVar20 = SUB84(dStack_f0,0);
      uVar22 = (undefined4)((ulonglong)dStack_f0 >> 0x20);
    }
    else {
      uVar4 = FUN_1416940c0(&dStack_f0);
      uVar20 = (undefined4)uVar4;
      uVar22 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    uVar3 = FUN_141693b30(pdVar9);
    uVar4 = FUN_14002e450(uVar5,uVar3);
    uStack_f4 = 0;
    dStack_100 = 10.0;
    FUN_140001fe0(&dStack_100,uVar4);
    uStack_c4 = uStack_f4;
    uStack_c8 = uStack_f8;
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
      dStack_d0 = dStack_100;
    }
    else {
      FUN_1412fe860(&dStack_d0,&dStack_100);
    }
    FUN_140001fe0(&dStack_d0,uStack_230);
    uStack_d4 = uStack_c4;
    uStack_d8 = uStack_c8;
    if ((0x46U >> (uStack_c4 & 0x1f) & 1) == 0) {
      dStack_e0 = dStack_d0;
    }
    else {
      FUN_1412fe860(&dStack_e0,&dStack_d0);
    }
    FUN_140001fe0(&dStack_e0,uStack_228);
    if ((uStack_d4 & 0xffffff) == 0) {
      dVar12 = dStack_e0;
    }
    else {
      dVar12 = (double)FUN_1416940c0(&dStack_e0);
    }
    fVar10 = (float)FUN_1416cd800((float)dVar12,
                                  CONCAT44(uVar18,(float)(double)CONCAT44(uVar22,uVar20)));
    if ((uStack_124 & 0xffffff) == 0) {
      uVar18 = SUB84(dStack_130,0);
      uVar20 = (undefined4)((ulonglong)dStack_130 >> 0x20);
    }
    else {
      uVar4 = FUN_1416940c0(&dStack_130);
      uVar18 = (undefined4)uVar4;
      uVar20 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    FUN_140004520(&dStack_140,&uStack_220,0);
    uStack_114 = uStack_134;
    uStack_118 = uStack_138;
    if ((0x46U >> (uStack_134 & 0x1f) & 1) == 0) {
      dStack_120 = dStack_140;
    }
    else {
      FUN_1412fe860(&dStack_120,&dStack_140);
    }
    FUN_140001fe0(&dStack_120,pdVar9);
    if ((uStack_114 & 0xffffff) == 0) {
      dVar12 = dStack_120;
    }
    else {
      dVar12 = (double)FUN_1416940c0(&dStack_120);
    }
    fVar11 = (float)FUN_1416cd800((float)dVar12,(float)(double)CONCAT44(uVar20,uVar18));
    uStack_104 = uStack_164;
    uStack_108 = uStack_168;
    if ((0x46U >> (uStack_164 & 0x1f) & 1) == 0) {
      dStack_110 = dStack_170;
    }
    else {
      FUN_1412fe860(&dStack_110,&dStack_170);
    }
    FUN_140003f30(&dStack_110,(double)fVar11);
    uStack_b4 = uStack_104;
    uStack_b8 = uStack_108;
    if ((0x46U >> (uStack_104 & 0x1f) & 1) == 0) {
      dStack_c0 = dStack_110;
    }
    else {
      FUN_1412fe860(&dStack_c0,&dStack_110);
    }
    dVar12 = (double)fVar10;
    FUN_140003f30(&dStack_c0,dVar12);
    uVar18 = (undefined4)((ulonglong)dVar12 >> 0x20);
    FUN_1400019a0(&uStack_2a8,&dStack_c0);
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_c0);
    }
    if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_110);
    }
    if ((0x46U >> (uStack_114 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_120);
    }
    if ((0x46U >> (uStack_134 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_140);
    }
    if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_e0);
    }
    if ((0x46U >> (uStack_c4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_d0);
    }
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_100);
    }
    if ((0x46U >> (uStack_e4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_f0);
    }
    puStack_4a8 = &uStack_2a8;
    uStack_e4 = uStack_124;
    uStack_e8 = uStack_128;
    if ((0x46U >> (uStack_124 & 0x1f) & 1) == 0) {
      dStack_f0 = dStack_130;
    }
    else {
      FUN_1412fe860(&dStack_f0,&dStack_130);
    }
    FUN_140001c50(&dStack_f0,0x5a);
    if ((uStack_e4 & 0xffffff) == 0) {
      uVar20 = SUB84(dStack_f0,0);
      uVar22 = (undefined4)((ulonglong)dStack_f0 >> 0x20);
    }
    else {
      uVar4 = FUN_1416940c0(&dStack_f0);
      uVar20 = (undefined4)uVar4;
      uVar22 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    uVar3 = FUN_141693b30(pdVar9);
    uVar4 = FUN_14002e450(uVar5,uVar3);
    uStack_f4 = 0;
    dStack_100 = 10.0;
    FUN_140001fe0(&dStack_100,uVar4);
    uStack_c4 = uStack_f4;
    uStack_c8 = uStack_f8;
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
      dStack_d0 = dStack_100;
    }
    else {
      FUN_1412fe860(&dStack_d0,&dStack_100);
    }
    FUN_140001fe0(&dStack_d0,uStack_230);
    uStack_d4 = uStack_c4;
    uStack_d8 = uStack_c8;
    if ((0x46U >> (uStack_c4 & 0x1f) & 1) == 0) {
      dStack_e0 = dStack_d0;
    }
    else {
      FUN_1412fe860(&dStack_e0,&dStack_d0);
    }
    FUN_140001fe0(&dStack_e0,uStack_228);
    if ((uStack_d4 & 0xffffff) == 0) {
      dVar12 = dStack_e0;
    }
    else {
      dVar12 = (double)FUN_1416940c0(&dStack_e0);
    }
    fVar10 = (float)FUN_1416cd880((float)dVar12,
                                  CONCAT44(uVar18,(float)(double)CONCAT44(uVar22,uVar20)));
    if ((uStack_124 & 0xffffff) == 0) {
      uVar18 = SUB84(dStack_130,0);
      uVar20 = (undefined4)((ulonglong)dStack_130 >> 0x20);
    }
    else {
      uVar4 = FUN_1416940c0(&dStack_130);
      uVar18 = (undefined4)uVar4;
      uVar20 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    FUN_140004520(&dStack_140,&uStack_220,0);
    uStack_114 = uStack_134;
    uStack_118 = uStack_138;
    if ((0x46U >> (uStack_134 & 0x1f) & 1) == 0) {
      dStack_120 = dStack_140;
    }
    else {
      FUN_1412fe860(&dStack_120,&dStack_140);
    }
    FUN_140001fe0(&dStack_120,pdVar9);
    if ((uStack_114 & 0xffffff) == 0) {
      dVar12 = dStack_120;
    }
    else {
      dVar12 = (double)FUN_1416940c0(&dStack_120);
    }
    fVar11 = (float)FUN_1416cd880((float)dVar12,(float)(double)CONCAT44(uVar20,uVar18));
    uStack_104 = uStack_154;
    uStack_108 = uStack_158;
    if ((0x46U >> (uStack_154 & 0x1f) & 1) == 0) {
      dStack_110 = dStack_160;
    }
    else {
      FUN_1412fe860(&dStack_110,&dStack_160);
    }
    FUN_140003f30(&dStack_110,(double)fVar11);
    uStack_b4 = uStack_104;
    uStack_b8 = uStack_108;
    if ((0x46U >> (uStack_104 & 0x1f) & 1) == 0) {
      dStack_c0 = dStack_110;
    }
    else {
      FUN_1412fe860(&dStack_c0,&dStack_110);
    }
    dVar12 = (double)fVar10;
    FUN_140003f30(&dStack_c0,dVar12);
    uVar18 = (undefined4)((ulonglong)dVar12 >> 0x20);
    FUN_1400019a0(&uStack_298,&dStack_c0);
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_c0);
    }
    if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_110);
    }
    if ((0x46U >> (uStack_114 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_120);
    }
    if ((0x46U >> (uStack_134 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_140);
    }
    if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_e0);
    }
    if ((0x46U >> (uStack_c4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_d0);
    }
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_100);
    }
    if ((0x46U >> (uStack_e4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_f0);
    }
    puStack_4a0 = &uStack_298;
    uStack_e4 = uStack_124;
    uStack_e8 = uStack_128;
    if ((0x46U >> (uStack_124 & 0x1f) & 1) == 0) {
      dStack_f0 = dStack_130;
    }
    else {
      FUN_1412fe860(&dStack_f0,&dStack_130);
    }
    FUN_140001c50(&dStack_f0,0x5a);
    if ((uStack_e4 & 0xffffff) == 0) {
      uVar20 = SUB84(dStack_f0,0);
      uVar22 = (undefined4)((ulonglong)dStack_f0 >> 0x20);
    }
    else {
      uVar4 = FUN_1416940c0(&dStack_f0);
      uVar20 = (undefined4)uVar4;
      uVar22 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    uVar4 = FUN_1416cda40(&uStack_200,2,&puStack_508);
    uVar3 = FUN_141693b30(uVar4);
    uVar4 = FUN_14002e450(uStack_470,uVar3);
    uStack_f4 = 0;
    dStack_100 = 10.0;
    FUN_140001fe0(&dStack_100,uVar4);
    uStack_c4 = uStack_f4;
    uStack_c8 = uStack_f8;
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
      dStack_d0 = dStack_100;
    }
    else {
      FUN_1412fe860(&dStack_d0,&dStack_100);
    }
    FUN_140001fe0(&dStack_d0,uStack_230);
    uStack_d4 = uStack_c4;
    uStack_d8 = uStack_c8;
    if ((0x46U >> (uStack_c4 & 0x1f) & 1) == 0) {
      dStack_e0 = dStack_d0;
    }
    else {
      FUN_1412fe860(&dStack_e0,&dStack_d0);
    }
    FUN_140001fe0(&dStack_e0,uStack_228);
    if ((uStack_d4 & 0xffffff) == 0) {
      dVar12 = dStack_e0;
    }
    else {
      dVar12 = (double)FUN_1416940c0(&dStack_e0);
    }
    fVar10 = (float)FUN_1416cd800((float)dVar12,
                                  CONCAT44(uVar18,(float)(double)CONCAT44(uVar22,uVar20)));
    if ((uStack_124 & 0xffffff) == 0) {
      uVar18 = SUB84(dStack_130,0);
      uVar20 = (undefined4)((ulonglong)dStack_130 >> 0x20);
    }
    else {
      uVar4 = FUN_1416940c0(&dStack_130);
      uVar18 = (undefined4)uVar4;
      uVar20 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    uVar4 = FUN_1416cda40(&uStack_210,2,&puStack_518);
    FUN_140004520(&dStack_140,&uStack_220,0);
    uStack_114 = uStack_134;
    uStack_118 = uStack_138;
    if ((0x46U >> (uStack_134 & 0x1f) & 1) == 0) {
      dStack_120 = dStack_140;
    }
    else {
      FUN_1412fe860(&dStack_120,&dStack_140);
    }
    FUN_140001fe0(&dStack_120,uVar4);
    if ((uStack_114 & 0xffffff) == 0) {
      dVar12 = dStack_120;
    }
    else {
      dVar12 = (double)FUN_1416940c0(&dStack_120);
    }
    fVar11 = (float)FUN_1416cd800((float)dVar12,(float)(double)CONCAT44(uVar20,uVar18));
    uStack_104 = uStack_164;
    uStack_108 = uStack_168;
    if ((0x46U >> (uStack_164 & 0x1f) & 1) == 0) {
      dStack_110 = dStack_170;
    }
    else {
      FUN_1412fe860(&dStack_110,&dStack_170);
    }
    FUN_140003f30(&dStack_110,(double)fVar11);
    uStack_b4 = uStack_104;
    uStack_b8 = uStack_108;
    if ((0x46U >> (uStack_104 & 0x1f) & 1) == 0) {
      dStack_c0 = dStack_110;
    }
    else {
      FUN_1412fe860(&dStack_c0,&dStack_110);
    }
    dVar12 = (double)fVar10;
    FUN_140003f30(&dStack_c0,dVar12);
    uVar18 = (undefined4)((ulonglong)dVar12 >> 0x20);
    FUN_1400019a0(&uStack_288,&dStack_c0);
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_c0);
    }
    if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_110);
    }
    if ((0x46U >> (uStack_114 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_120);
    }
    if ((0x46U >> (uStack_134 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_140);
    }
    if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_e0);
    }
    if ((0x46U >> (uStack_c4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_d0);
    }
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_100);
    }
    if ((0x46U >> (uStack_e4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_f0);
    }
    puStack_498 = &uStack_288;
    uStack_e4 = uStack_124;
    uStack_e8 = uStack_128;
    if ((0x46U >> (uStack_124 & 0x1f) & 1) == 0) {
      dStack_f0 = dStack_130;
    }
    else {
      FUN_1412fe860(&dStack_f0,&dStack_130);
    }
    FUN_140001c50(&dStack_f0,0x5a);
    if ((uStack_e4 & 0xffffff) == 0) {
      uVar20 = SUB84(dStack_f0,0);
      uVar22 = (undefined4)((ulonglong)dStack_f0 >> 0x20);
    }
    else {
      uVar4 = FUN_1416940c0(&dStack_f0);
      uVar20 = (undefined4)uVar4;
      uVar22 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    uVar4 = FUN_1416cda40(&uStack_1e0,2,&puStack_4e8);
    uVar3 = FUN_141693b30(uVar4);
    uVar4 = FUN_14002e450(uStack_468,uVar3);
    uStack_f4 = 0;
    dStack_100 = 10.0;
    FUN_140001fe0(&dStack_100,uVar4);
    uStack_c4 = uStack_f4;
    uStack_c8 = uStack_f8;
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
      dStack_d0 = dStack_100;
    }
    else {
      FUN_1412fe860(&dStack_d0,&dStack_100);
    }
    FUN_140001fe0(&dStack_d0,uStack_230);
    uStack_d4 = uStack_c4;
    uStack_d8 = uStack_c8;
    if ((0x46U >> (uStack_c4 & 0x1f) & 1) == 0) {
      dStack_e0 = dStack_d0;
    }
    else {
      FUN_1412fe860(&dStack_e0,&dStack_d0);
    }
    FUN_140001fe0(&dStack_e0,uStack_228);
    if ((uStack_d4 & 0xffffff) == 0) {
      dVar12 = dStack_e0;
    }
    else {
      dVar12 = (double)FUN_1416940c0(&dStack_e0);
    }
    fVar10 = (float)FUN_1416cd880((float)dVar12,
                                  CONCAT44(uVar18,(float)(double)CONCAT44(uVar22,uVar20)));
    if ((uStack_124 & 0xffffff) == 0) {
      uVar18 = SUB84(dStack_130,0);
      uVar20 = (undefined4)((ulonglong)dStack_130 >> 0x20);
    }
    else {
      uVar4 = FUN_1416940c0(&dStack_130);
      uVar18 = (undefined4)uVar4;
      uVar20 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    uVar4 = FUN_1416cda40(&uStack_1f0,2,&puStack_4f8);
    FUN_140004520(&dStack_140,&uStack_220,0);
    uStack_114 = uStack_134;
    uStack_118 = uStack_138;
    if ((0x46U >> (uStack_134 & 0x1f) & 1) == 0) {
      dStack_120 = dStack_140;
    }
    else {
      FUN_1412fe860(&dStack_120,&dStack_140);
    }
    FUN_140001fe0(&dStack_120,uVar4);
    if ((uStack_114 & 0xffffff) == 0) {
      dVar12 = dStack_120;
    }
    else {
      dVar12 = (double)FUN_1416940c0(&dStack_120);
    }
    fVar11 = (float)FUN_1416cd880((float)dVar12,(float)(double)CONCAT44(uVar20,uVar18));
    uStack_104 = uStack_154;
    uStack_108 = uStack_158;
    if ((0x46U >> (uStack_154 & 0x1f) & 1) == 0) {
      dStack_110 = dStack_160;
    }
    else {
      FUN_1412fe860(&dStack_110,&dStack_160);
    }
    FUN_140003f30(&dStack_110,(double)fVar11);
    uStack_b4 = uStack_104;
    uStack_b8 = uStack_108;
    if ((0x46U >> (uStack_104 & 0x1f) & 1) == 0) {
      dStack_c0 = dStack_110;
    }
    else {
      FUN_1412fe860(&dStack_c0,&dStack_110);
    }
    FUN_140003f30(&dStack_c0,(double)fVar10);
    FUN_1400019a0(&uStack_278,&dStack_c0);
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_c0);
    }
    if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_110);
    }
    if ((0x46U >> (uStack_114 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_120);
    }
    if ((0x46U >> (uStack_134 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_140);
    }
    if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_e0);
    }
    if ((0x46U >> (uStack_c4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_d0);
    }
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_100);
    }
    if ((0x46U >> (uStack_e4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_f0);
    }
    puStack_490 = &uStack_278;
    uStack_c4 = *(uint *)((longlong)pdVar9 + 0xc);
    uStack_c8 = *(undefined4 *)(pdVar9 + 1);
    if ((0x46U >> (uStack_c4 & 0x1f) & 1) == 0) {
      dStack_d0 = *pdVar9;
    }
    else {
      FUN_1412fe860(&dStack_d0,pdVar9);
    }
    FUN_140001c50(&dStack_d0,1);
    FUN_140004520(&dStack_e0,&dStack_d0,0);
    FUN_140001a50(&dStack_100,uStack_460,10);
    uStack_e4 = uStack_f4;
    uStack_e8 = uStack_f8;
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
      dStack_f0 = dStack_100;
    }
    else {
      FUN_1412fe860(&dStack_f0,&dStack_100);
    }
    FUN_140001fe0(&dStack_f0,&dStack_e0);
    uStack_b4 = uStack_e4;
    uStack_b8 = uStack_e8;
    if ((0x46U >> (uStack_e4 & 0x1f) & 1) == 0) {
      dStack_c0 = dStack_f0;
    }
    else {
      FUN_1412fe860(&dStack_c0,&dStack_f0);
    }
    uVar4 = 0x3fe0000000000000/*0.5*/;
    FUN_140003f30(&dStack_c0,0x3fe0000000000000/*0.5*/);
    FUN_1400019a0(&uStack_268,&dStack_c0);
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_c0);
    }
    if ((0x46U >> (uStack_e4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_f0);
    }
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_100);
    }
    if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_e0);
    }
    if ((0x46U >> (uStack_c4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_d0);
    }
    puStack_488 = &uStack_268;
    uVar5 = FUN_1416ab210(param_1,uStack_190,&uStack_1d0,3,uRam00000001420dac40,&puStack_4d8);
    FUN_1400019a0(&uStack_258,uVar5);
    puStack_480 = &uStack_258;
    uVar5 = FUN_1416ab210(param_1,uStack_190,&uStack_1c0,3,uRam00000001420dac40,&puStack_4c0);
    FUN_1400019a0(&uStack_248,uVar5);
    puStack_478 = &uStack_248;
    ppuVar26 = &puStack_4a8;
    uVar23 = uRam00000001420dae00;
    FUN_1416ab210(param_1,uStack_190,&uStack_150,7,uRam00000001420dae00,ppuVar26);
    (**(code **)(*param_1 + 8))(param_1,0x18e3f/*var:xd*/);
    (**(code **)(*param_1 + 8))(param_1,0x18e4f/*var:yd*/);
    pdVar9 = (double *)(**(code **)(*param_1 + 0x10))(param_1,0x189d3/*var:i*/);
    switch(*(uint *)((longlong)pdVar9 + 0xc) & 0xffffff) {
    case 1:
      dVar12 = (double)FUN_1416940c0(pdVar9);
      *pdVar9 = dVar12 + 1.0;
      *(int *)((longlong)pdVar9 + 0xc) = 0;
      break;
    default:
      FUN_140001d70(&UNK_141981e6a,pdVar9,pdVar9);
      break;
    case 7:
      *(int *)pdVar9 = *(int *)pdVar9 + 1;
      break;
    case 10:
      *pdVar9 = (double)((longlong)*pdVar9 + 1);
      break;
    case 0xd:
      *(int *)((longlong)pdVar9 + 0xc) = 0;
    case 0:
      *pdVar9 = *pdVar9 + 1.0;
    }
  }
  uStack_178 = 0x19;
  if ((0x46U >> (uStack_148._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_150);
  }
  uStack_150 = 0;
  uStack_148 = 0x500000000;
  FUN_140002730(&uStack_388,0x1421825d0);
  puStack_518 = &uStack_388;
  FUN_1416ab210(param_1,uStack_190,&uStack_150,1,uRam00000001420da090,&puStack_518);
code_r0x0001412f8db9:
  uVar4 = (**(code **)(*param_1 + 8))(param_1,0x1871e/*var:anim*/);
  uStack_b4 = 0;
  dStack_c0 = 0.01;
  iVar2 = FUN_1416d9df0(uVar4,&dStack_c0,SUB84(dRam00000001420f6b08,0),1);
  if ((iVar2 != -2) && (iVar2 < 0)) {
    uStack_178 = 0x1b;
    FUN_1416f8210(param_1,uStack_190,0,0);
  }
  uStack_178 = 0x1d;
  uVar5 = (**(code **)(*param_1 + 8))(param_1,0x186e6/*var:adr*/);
  FUN_1416a8cb0(param_1);
  FUN_140001fe0(uVar4,uVar5);
  func_0x0001416a8c00(1);
  if ((0x46U >> (uStack_38c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_398);
  }
  if ((0x46U >> (uStack_39c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_3a8);
  }
  if ((0x46U >> (uStack_3ac & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_3b8);
  }
  if ((0x46U >> (uStack_3bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_3c8);
  }
  if ((0x46U >> (uStack_3cc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_3d8);
  }
  if ((0x46U >> (uStack_3dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_3e8);
  }
  if ((0x46U >> (uStack_3ec & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_3f8);
  }
  if ((0x46U >> (uStack_3fc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_408);
  }
  if ((0x46U >> (uStack_40c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_418);
  }
  if ((0x46U >> (uStack_41c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_428);
  }
  if ((0x46U >> (uStack_42c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_438);
  }
  if ((0x46U >> (uStack_43c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_448);
  }
  if ((0x46U >> (uStack_44c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_458);
  }
  if ((0x46U >> (uStack_1b8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1c0);
  }
  if ((0x46U >> (uStack_1c8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1d0);
  }
  if ((0x46U >> (uStack_1d8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1e0);
  }
  if ((0x46U >> (uStack_1e8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1f0);
  }
  if ((0x46U >> (uStack_1f8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_200);
  }
  if ((0x46U >> (uStack_208._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_210);
  }
  if ((0x46U >> (uStack_148._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_150);
  }
  if ((0x46U >> (uStack_124 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_130);
  }
  if ((0x46U >> (uStack_214 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_220);
  }
  if ((0x46U >> (uStack_154 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_160);
  }
  if ((0x46U >> (uStack_164 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_170);
  }
  if ((0x46U >> (uStack_194 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1a0);
  }
  if ((0x46U >> (uStack_1a4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1b0);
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
  if ((0x46U >> (uStack_29c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2a8);
  }
  if ((0x46U >> (uStack_2ac & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2b8);
  }
  if ((0x46U >> (uStack_2bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2c8);
  }
  if ((0x46U >> (uStack_2cc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2d8);
  }
  if ((0x46U >> (uStack_2dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2e8);
  }
  if ((0x46U >> (uStack_2ec & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2f8);
  }
  if ((0x46U >> (uStack_2fc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_308);
  }
  if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_318);
  }
  if ((0x46U >> (uStack_31c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_328);
  }
  if ((0x46U >> (uStack_32c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_338);
  }
  if ((0x46U >> (uStack_33c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_348);
  }
  if ((0x46U >> (uStack_34c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_358);
  }
  if ((0x46U >> (uStack_35c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_368);
  }
  if ((0x46U >> (uStack_36c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_378);
  }
  if ((0x46U >> (uStack_37c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_388);
  }
  puRam0000000142182d78 = (undefined8 *)uStack_188;
  return;
}


