// Function: gml_Object_oBolt_iiem_Draw_0 @ 0x14108f8e0

void gml_Object_oBolt_iiem_Draw_0(longlong *param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  double *pdVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  ulonglong extraout_XMM0_Qb;
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 auVar15 [12];
  undefined1 auVar14 [16];
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint uVar22;
  undefined8 **ppuVar23;
  ulonglong uVar24;
  undefined8 **ppuVar25;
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
  undefined8 uStack_238;
  uint uStack_22c;
  undefined8 uStack_228;
  uint uStack_21c;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  uint uStack_1fc;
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
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  uint uStack_18c;
  undefined8 uStack_188;
  uint uStack_17c;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined *puStack_168;
  undefined4 uStack_160;
  double dStack_158;
  undefined4 uStack_150;
  uint uStack_14c;
  double dStack_148;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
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
  double dStack_b0;
  undefined4 uStack_a8;
  uint uStack_a4;
  double dStack_a0;
  undefined4 uStack_98;
  uint uStack_94;
  undefined8 uStack_90;
  
  uStack_90 = 0xfffffffffffffffe;
  puStack_168 = &UNK_14199393f;
  uStack_160 = 0;
  uStack_170 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_170;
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
  uStack_22c = 0xffffff;
  uStack_238 = 0;
  uStack_21c = 0xffffff;
  uStack_228 = 0;
  uStack_37c = 0xffffff;
  uStack_388 = 0;
  uStack_36c = 0xffffff;
  uStack_378 = 0;
  plRam0000000142182d90 = param_1;
  uStack_178 = param_2;
  uStack_138 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x187c1/*var:c_iiem*/);
  uStack_18c = 0xffffff;
  uStack_198 = 0;
  uStack_17c = 0xffffff;
  uStack_188 = 0;
  uStack_14c = 0xffffff;
  dStack_158 = 0.0;
  uStack_13c = 0xffffff;
  dStack_148 = 0.0;
  uStack_1fc = 0xffffff;
  uStack_208 = 0;
  uStack_104 = 0xffffff;
  dStack_110 = 0.0;
  uStack_128 = CONCAT44(0xffffff,(undefined4)uStack_128);
  uStack_130 = 0;
  uStack_1f0 = CONCAT44(0xffffff,(undefined4)uStack_1f0);
  uStack_1f8 = 0;
  uStack_1e0 = CONCAT44(0xffffff,(undefined4)uStack_1e0);
  uStack_1e8 = 0;
  uStack_1d0 = CONCAT44(0xffffff,(undefined4)uStack_1d0);
  uStack_1d8 = 0;
  uStack_1c0 = CONCAT44(0xffffff,(undefined4)uStack_1c0);
  uStack_1c8 = 0;
  uStack_1b0 = CONCAT44(0xffffff,(undefined4)uStack_1b0);
  uStack_1b8 = 0;
  uStack_1a0 = CONCAT44(0xffffff,(undefined4)uStack_1a0);
  uStack_1a8 = 0;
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
  uStack_160 = 1;
  puVar4 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d61/*var:t*/);
  FUN_140001c50(puVar4,1);
  uVar5 = (**(code **)(*param_1 + 8))(param_1,0x18942/*var:follow*/);
  uStack_94 = 0;
  dStack_a0 = -4.0;
  iVar2 = FUN_1416d9df0(uVar5,&dStack_a0,SUB84(dRam00000001420f6b08,0),0);
  if (iVar2 != 0) {
    uStack_160 = 3;
    uVar5 = (**(code **)(*param_1 + 8))(param_1,0x18942/*var:follow*/);
    uVar6 = (**(code **)(*param_1 + 0x10))(param_1,0x18e3f/*var:xd*/);
    FUN_1416cfc30(uVar5,uRam00000001420d58e8/*x*/,0x80000000,&uStack_388);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar6,&uStack_388);
    func_0x0001416a8c00(1);
    uStack_160 = 4;
    uVar5 = (**(code **)(*param_1 + 8))(param_1,0x18942/*var:follow*/);
    uVar6 = (**(code **)(*param_1 + 0x10))(param_1,0x18e4f/*var:yd*/);
    FUN_1416cfc30(uVar5,uRam00000001420d58f8/*y*/,0x80000000,&uStack_378);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar6,&uStack_378);
    func_0x0001416a8c00(1);
  }
  if ((*(uint *)((longlong)puVar4 + 0xc) & 0xffffff) == 0) {
    uVar5 = *puVar4;
  }
  else {
    uVar5 = FUN_1416940c0(puVar4);
  }
  dVar11 = (double)FUN_141944a50(uVar5,0x4014000000000000/*5 (obj:oEvokreathe)*/);
  dVar12 = -dVar11;
  auVar13._0_8_ = -(ulonglong)(dVar11 < 0.0) & (ulonglong)dVar12;
  auVar13._8_8_ = extraout_XMM0_Qb & (extraout_XMM0_Qb ^ 0x8000000000000000/*0*/);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = ~-(ulonglong)(dVar11 < 0.0) & (ulonglong)dVar11;
  auVar13 = auVar13 | auVar1;
  if (dRam00000001420f6b08 < auVar13._0_8_) goto code_r0x000141091e21;
  uStack_160 = 7;
  if ((0x46U >> (uStack_128._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_130);
  }
  uVar17 = (undefined4)((ulonglong)dVar12 >> 0x20);
  uStack_130 = 0;
  uStack_128 = 0x500000000;
  (**(code **)(*param_1 + 0x10))(param_1,0x18d61/*var:t*/);
  FUN_140002730(&uStack_368,0x1420c69d0);
  ppuVar25 = &puStack_518;
  uVar22 = uRam00000001420da090/*gpu_set_blendmode*/;
  ppuVar23 = ppuVar25;
  puStack_518 = &uStack_368;
  FUN_1416ab210(param_1,uStack_178,&uStack_130,1,uRam00000001420da090/*gpu_set_blendmode*/,ppuVar25);
  uStack_160 = 8;
  FUN_1416f1550(0x3f800000);
  uStack_160 = 9;
  FUN_1400019a0(&uStack_198,uStack_138);
  FUN_1400019a0(&uStack_188,uStack_138);
  uStack_160 = 10;
  if ((0x46U >> (uStack_128._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_130);
  }
  uStack_130 = 0;
  uStack_128 = 0x500000000;
  puVar4 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18e3f/*var:xd*/);
  puVar7 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18e4f/*var:yd*/);
  uVar24 = (ulonglong)ppuVar23 & 0xffffffffffffff00;
  uVar22 = uVar22 & 0xffffff00;
  FUN_1416cea80(param_1,uRam00000001420d58e8/*x*/,0x80000000,&dStack_158,uVar22,uVar24);
  FUN_1416cea80(param_1,uRam00000001420d58f8/*y*/,0x80000000,&dStack_148,uVar22 & 0xffffff00,
                uVar24 & 0xffffffffffffff00);
  FUN_1400019a0(&uStack_368,&dStack_158);
  puStack_518 = &uStack_368;
  FUN_1400019a0(&uStack_358,&dStack_148);
  puStack_510 = &uStack_358;
  FUN_1400019a0(&uStack_348,puVar4);
  puStack_508 = &uStack_348;
  FUN_1400019a0(&uStack_338,puVar7);
  puStack_500 = &uStack_338;
  uVar22 = uRam00000001420da150/*point_distance*/;
  uVar5 = FUN_1416ab210(param_1,uStack_178,&uStack_130,4,uRam00000001420da150/*point_distance*/,ppuVar25);
  FUN_1400019a0(&uStack_208,uVar5);
  uVar24 = (ulonglong)ppuVar25 & 0xffffffffffffff00;
  uVar22 = uVar22 & 0xffffff00;
  FUN_1416cea80(param_1,uRam00000001420d58e8/*x*/,0x80000000,&dStack_158,uVar22,uVar24);
  ppuVar25 = (undefined8 **)(uVar24 & 0xffffffffffffff00);
  uVar22 = uVar22 & 0xffffff00;
  FUN_1416cea80(param_1,uRam00000001420d58f8/*y*/,0x80000000,&dStack_148,uVar22,ppuVar25);
  if ((*(uint *)((longlong)puVar7 + 0xc) & 0xffffff) == 0) {
    uVar19 = (undefined4)*puVar7;
    uVar21 = (undefined4)((ulonglong)*puVar7 >> 0x20);
    if ((*(uint *)((longlong)puVar4 + 0xc) & 0xffffff) == 0) goto code_r0x00014109021a;
code_r0x0001410901ca:
    uVar5 = FUN_1416940c0(puVar4);
    uVar3 = (undefined4)uVar5;
    uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((uStack_13c & 0xffffff) != 0) goto code_r0x0001410901e2;
code_r0x00014109022a:
    auVar15 = auVar13._4_12_;
    uVar16 = SUB84(dStack_148,0);
    uVar18 = (undefined4)((ulonglong)dStack_148 >> 0x20);
    if ((uStack_14c & 0xffffff) == 0) goto code_r0x00014109023e;
code_r0x0001410901fe:
    dVar11 = (double)FUN_1416940c0(&dStack_158);
    auVar15 = auVar13._4_12_;
  }
  else {
    uVar5 = FUN_1416940c0(puVar7);
    uVar19 = (undefined4)uVar5;
    uVar21 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((*(uint *)((longlong)puVar4 + 0xc) & 0xffffff) != 0) goto code_r0x0001410901ca;
code_r0x00014109021a:
    uVar3 = (undefined4)*puVar4;
    uVar20 = (undefined4)((ulonglong)*puVar4 >> 0x20);
    if ((uStack_13c & 0xffffff) == 0) goto code_r0x00014109022a;
code_r0x0001410901e2:
    uVar5 = FUN_1416940c0(&dStack_148);
    auVar15 = auVar13._4_12_;
    uVar16 = (undefined4)uVar5;
    uVar18 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((uStack_14c & 0xffffff) != 0) goto code_r0x0001410901fe;
code_r0x00014109023e:
    dVar11 = dStack_158;
  }
  auVar14._0_4_ = (float)(double)CONCAT44(uVar21,uVar19);
  auVar14._4_12_ = auVar15;
  dVar12 = (double)CONCAT44(uVar17,(float)(double)CONCAT44(uVar18,uVar16));
  fVar9 = (float)FUN_1416cdb80((float)dVar11,dVar12,(float)(double)CONCAT44(uVar20,uVar3),
                               auVar14._0_8_);
  if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_110);
  }
  uStack_104 = 0;
  dStack_110 = (double)fVar9;
  uStack_160 = 0xd;
  uVar5 = (**(code **)(*param_1 + 8))(param_1,0x1871e/*var:anim*/);
  uVar6 = (**(code **)(*param_1 + 0x10))(param_1,0x18729/*var:anim_t*/);
  uStack_94 = 0;
  dStack_a0 = 1.0;
  FUN_140003e00(&dStack_a0,uVar5);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar6,&dStack_a0);
  if ((0x46U >> (uStack_94 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_a0);
  }
  func_0x0001416a8c00(1);
  uStack_160 = 0xe;
  puVar4 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x189d3/*var:i*/);
  if ((0x46U >> (*(uint *)((longlong)puVar4 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar4);
  }
  *(undefined4 *)((longlong)puVar4 + 0xc) = 0;
  *puVar4 = 0;
  while( true ) {
    uVar17 = (undefined4)((ulonglong)dVar12 >> 0x20);
    uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0x189d3/*var:i*/);
    uStack_94 = 0;
    dStack_a0 = 4.0;
    iVar2 = FUN_1416d9df0(uVar5,&dStack_a0,SUB84(dRam00000001420f6b08,0),1);
    if ((iVar2 == -2) || (-1 < iVar2)) break;
    uStack_160 = 0xf;
    uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0x189d3/*var:i*/);
    uStack_94 = 0;
    dStack_a0 = 0.0;
    iVar2 = FUN_1416d9df0(uVar5,&dStack_a0,SUB84(dRam00000001420f6b08,0),0);
    if (iVar2 == 0) {
      uStack_160 = 0xf;
      if ((0x46U >> (uStack_17c & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_188);
      }
      uStack_17c = 0;
      uStack_188 = 0;
      FUN_1400019a0(&uStack_198,uStack_138);
code_r0x00014109067a:
    }
    else {
      uStack_160 = 0x11;
      uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0x189d3/*var:i*/);
      uStack_94 = 0;
      dStack_a0 = 1.0;
      iVar2 = FUN_1416d9df0(uVar5,&dStack_a0,SUB84(dRam00000001420f6b08,0),0);
      if (iVar2 == 0) {
        uStack_160 = 0x11;
        FUN_1400019a0(&uStack_188,uStack_138);
        FUN_1400019a0(&uStack_198,uStack_138);
        goto code_r0x00014109067a;
      }
      uStack_160 = 0x13;
      uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0x189d3/*var:i*/);
      uStack_94 = 0;
      dStack_a0 = 2.0;
      iVar2 = FUN_1416d9df0(uVar5,&dStack_a0,SUB84(dRam00000001420f6b08,0),0);
      if (iVar2 == 0) {
        uStack_160 = 0x13;
        FUN_1400019a0(&uStack_188,uStack_138);
        FUN_1400019a0(&uStack_198,uStack_138);
        goto code_r0x00014109067a;
      }
      uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0x189d3/*var:i*/);
      uStack_94 = 0;
      dStack_a0 = 3.0;
      iVar2 = FUN_1416d9df0(uVar5,&dStack_a0,SUB84(dRam00000001420f6b08,0),0);
      if (iVar2 != 0) goto code_r0x00014109067a;
      uStack_160 = 0x15;
      FUN_1400019a0(&uStack_188,uStack_138);
      if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_198);
      }
      uStack_18c = 0;
      uStack_198 = 0;
    }
    uStack_160 = 0x16;
    if ((0x46U >> (uStack_128._4_4_ & 0x1f) & 1) != 0) {
      uStack_160 = 0x16;
      FUN_140001b50(&uStack_130);
    }
    uStack_130 = 0;
    uStack_128 = 0x500000000;
    if ((0x46U >> (uStack_1f0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_1f8);
    }
    uStack_1f8 = 0;
    uStack_1f0 = 0x500000000;
    if ((0x46U >> (uStack_1e0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_1e8);
    }
    uStack_1e8 = 0;
    uStack_1e0 = 0x500000000;
    if ((0x46U >> (uStack_1d0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_1d8);
    }
    uStack_1d8 = 0;
    uStack_1d0 = 0x500000000;
    if ((0x46U >> (uStack_1c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_1c8);
    }
    uStack_1c8 = 0;
    uStack_1c0 = 0x500000000;
    if ((0x46U >> (uStack_1b0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_1b8);
    }
    uStack_1b8 = 0;
    uStack_1b0 = 0x500000000;
    if ((0x46U >> (uStack_1a0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_1a8);
    }
    uStack_1a8 = 0;
    uStack_1a0 = 0x500000000;
    uStack_460 = (**(code **)(*param_1 + 8))(param_1,0x1871e/*var:anim*/);
    uStack_210 = (**(code **)(*param_1 + 0x10))(param_1,0x18729/*var:anim_t*/);
    pdVar8 = (double *)(**(code **)(*param_1 + 0x10))(param_1,0x189d3/*var:i*/);
    uVar5 = (**(code **)(*param_1 + 8))(param_1,0x1876d/*var:b*/);
    uStack_218 = (**(code **)(*param_1 + 8))(param_1,0x1870a/*var:amp*/);
    uStack_470 = (**(code **)(*param_1 + 8))(param_1,0x1876d/*var:b*/);
    uStack_468 = (**(code **)(*param_1 + 8))(param_1,0x1876d/*var:b*/);
    uVar24 = (ulonglong)ppuVar25 & 0xffffffffffffff00;
    uVar22 = uVar22 & 0xffffff00;
    FUN_1416cea80(param_1,uRam00000001420d58e8/*x*/,0x80000000,&dStack_158,uVar22,uVar24);
    FUN_1416cea80(param_1,uRam00000001420d58f8/*y*/,0x80000000,&dStack_148,uVar22 & 0xffffff00,
                  uVar24 & 0xffffffffffffff00);
    uStack_94 = *(uint *)((longlong)pdVar8 + 0xc);
    uStack_98 = *(undefined4 *)(pdVar8 + 1);
    if ((0x46U >> (uStack_94 & 0x1f) & 1) == 0) {
      dStack_a0 = *pdVar8;
    }
    else {
      FUN_1410966e0(&dStack_a0,pdVar8);
    }
    FUN_140001c50(&dStack_a0,1);
    FUN_1400019a0(&uStack_368,&dStack_a0);
    if ((0x46U >> (uStack_94 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_a0);
    }
    puStack_518 = &uStack_368;
    FUN_140002730(&uStack_358,0x1420c69e0);
    puStack_510 = &uStack_358;
    uStack_94 = *(uint *)((longlong)pdVar8 + 0xc);
    uStack_98 = *(undefined4 *)(pdVar8 + 1);
    if ((0x46U >> (uStack_94 & 0x1f) & 1) == 0) {
      dStack_a0 = *pdVar8;
    }
    else {
      FUN_1410966e0(&dStack_a0,pdVar8);
    }
    FUN_140001c50(&dStack_a0,1);
    FUN_1400019a0(&uStack_348,&dStack_a0);
    if ((0x46U >> (uStack_94 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_a0);
    }
    puStack_508 = &uStack_348;
    FUN_140002730(&uStack_338,0x1420c69e0);
    puStack_500 = &uStack_338;
    uStack_94 = *(uint *)((longlong)pdVar8 + 0xc);
    uStack_98 = *(undefined4 *)(pdVar8 + 1);
    if ((0x46U >> (uStack_94 & 0x1f) & 1) == 0) {
      dStack_a0 = *pdVar8;
    }
    else {
      FUN_1410966e0(&dStack_a0,pdVar8);
    }
    FUN_140001c50(&dStack_a0,1);
    FUN_1400019a0(&uStack_328,&dStack_a0);
    if ((0x46U >> (uStack_94 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_a0);
    }
    puStack_4f8 = &uStack_328;
    FUN_140002730(&uStack_318,0x1420c69e0);
    puStack_4f0 = &uStack_318;
    uStack_94 = *(uint *)((longlong)pdVar8 + 0xc);
    uStack_98 = *(undefined4 *)(pdVar8 + 1);
    if ((0x46U >> (uStack_94 & 0x1f) & 1) == 0) {
      dStack_a0 = *pdVar8;
    }
    else {
      FUN_1410966e0(&dStack_a0,pdVar8);
    }
    FUN_140001c50(&dStack_a0,1);
    FUN_1400019a0(&uStack_308,&dStack_a0);
    if ((0x46U >> (uStack_94 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_a0);
    }
    puStack_4e8 = &uStack_308;
    FUN_140002730(&uStack_2f8,0x1420c69e0);
    puStack_4e0 = &uStack_2f8;
    FUN_1400019a0(&uStack_2e8,uStack_138);
    puStack_4d8 = &uStack_2e8;
    puStack_4d0 = &uStack_188;
    FUN_140002730(&uStack_2c8,0x1420c69f0);
    puStack_4c8 = &uStack_2c8;
    FUN_1400019a0(&uStack_2b8,uStack_138);
    puStack_4c0 = &uStack_2b8;
    puStack_4b8 = &uStack_198;
    FUN_140002730(&uStack_298,0x1420c69f0);
    puStack_4b0 = &uStack_298;
    uStack_e4 = uStack_104;
    uStack_e8 = uStack_108;
    if ((0x46U >> (uStack_104 & 0x1f) & 1) == 0) {
      dStack_f0 = dStack_110;
    }
    else {
      FUN_1410966e0(&dStack_f0,&dStack_110);
    }
    FUN_140001c50(&dStack_f0,0x5a);
    if ((uStack_e4 & 0xffffff) == 0) {
      uVar19 = SUB84(dStack_f0,0);
      uVar21 = (undefined4)((ulonglong)dStack_f0 >> 0x20);
    }
    else {
      uVar6 = FUN_1416940c0(&dStack_f0);
      uVar19 = (undefined4)uVar6;
      uVar21 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
    uVar3 = FUN_141693b30(pdVar8);
    uVar6 = FUN_14002e450(uVar5,uVar3);
    uStack_f4 = 0;
    dStack_100 = 10.0;
    FUN_140001fe0(&dStack_100,uVar6);
    uStack_b4 = uStack_f4;
    uStack_b8 = uStack_f8;
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
      dStack_c0 = dStack_100;
    }
    else {
      FUN_1410966e0(&dStack_c0,&dStack_100);
    }
    FUN_140001fe0(&dStack_c0,uStack_218);
    uStack_d4 = uStack_b4;
    uStack_d8 = uStack_b8;
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) == 0) {
      dStack_e0 = dStack_c0;
    }
    else {
      FUN_1410966e0(&dStack_e0,&dStack_c0);
    }
    FUN_140001fe0(&dStack_e0,uStack_210);
    if ((uStack_d4 & 0xffffff) == 0) {
      dVar11 = dStack_e0;
    }
    else {
      dVar11 = (double)FUN_1416940c0(&dStack_e0);
    }
    fVar9 = (float)FUN_1416cd800((float)dVar11,
                                 CONCAT44(uVar17,(float)(double)CONCAT44(uVar21,uVar19)));
    if ((uStack_104 & 0xffffff) == 0) {
      uVar17 = SUB84(dStack_110,0);
      uVar19 = (undefined4)((ulonglong)dStack_110 >> 0x20);
    }
    else {
      uVar6 = FUN_1416940c0(&dStack_110);
      uVar17 = (undefined4)uVar6;
      uVar19 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
    FUN_140004520(&dStack_120,&uStack_208,0);
    uStack_c4 = uStack_114;
    uStack_c8 = uStack_118;
    if ((0x46U >> (uStack_114 & 0x1f) & 1) == 0) {
      dStack_d0 = dStack_120;
    }
    else {
      FUN_1410966e0(&dStack_d0,&dStack_120);
    }
    FUN_140001fe0(&dStack_d0,pdVar8);
    if ((uStack_c4 & 0xffffff) == 0) {
      dVar11 = dStack_d0;
    }
    else {
      dVar11 = (double)FUN_1416940c0(&dStack_d0);
    }
    fVar10 = (float)FUN_1416cd800((float)dVar11,(float)(double)CONCAT44(uVar19,uVar17));
    uStack_a4 = uStack_14c;
    uStack_a8 = uStack_150;
    if ((0x46U >> (uStack_14c & 0x1f) & 1) == 0) {
      dStack_b0 = dStack_158;
    }
    else {
      FUN_1410966e0(&dStack_b0,&dStack_158);
    }
    FUN_140003f30(&dStack_b0,(double)fVar10);
    uStack_94 = uStack_a4;
    uStack_98 = uStack_a8;
    if ((0x46U >> (uStack_a4 & 0x1f) & 1) == 0) {
      dStack_a0 = dStack_b0;
    }
    else {
      FUN_1410966e0(&dStack_a0,&dStack_b0);
    }
    dVar11 = (double)fVar9;
    FUN_140003f30(&dStack_a0,dVar11);
    uVar17 = (undefined4)((ulonglong)dVar11 >> 0x20);
    FUN_1400019a0(&uStack_288,&dStack_a0);
    if ((0x46U >> (uStack_94 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_a0);
    }
    if ((0x46U >> (uStack_a4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_b0);
    }
    if ((0x46U >> (uStack_c4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_d0);
    }
    if ((0x46U >> (uStack_114 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_120);
    }
    if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_e0);
    }
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_c0);
    }
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_100);
    }
    if ((0x46U >> (uStack_e4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_f0);
    }
    puStack_4a8 = &uStack_288;
    uStack_e4 = uStack_104;
    uStack_e8 = uStack_108;
    if ((0x46U >> (uStack_104 & 0x1f) & 1) == 0) {
      dStack_f0 = dStack_110;
    }
    else {
      FUN_1410966e0(&dStack_f0,&dStack_110);
    }
    FUN_140001c50(&dStack_f0,0x5a);
    if ((uStack_e4 & 0xffffff) == 0) {
      uVar19 = SUB84(dStack_f0,0);
      uVar21 = (undefined4)((ulonglong)dStack_f0 >> 0x20);
    }
    else {
      uVar6 = FUN_1416940c0(&dStack_f0);
      uVar19 = (undefined4)uVar6;
      uVar21 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
    uVar3 = FUN_141693b30(pdVar8);
    uVar5 = FUN_14002e450(uVar5,uVar3);
    uStack_f4 = 0;
    dStack_100 = 10.0;
    FUN_140001fe0(&dStack_100,uVar5);
    uStack_b4 = uStack_f4;
    uStack_b8 = uStack_f8;
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
      dStack_c0 = dStack_100;
    }
    else {
      FUN_1410966e0(&dStack_c0,&dStack_100);
    }
    FUN_140001fe0(&dStack_c0,uStack_218);
    uStack_d4 = uStack_b4;
    uStack_d8 = uStack_b8;
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) == 0) {
      dStack_e0 = dStack_c0;
    }
    else {
      FUN_1410966e0(&dStack_e0,&dStack_c0);
    }
    FUN_140001fe0(&dStack_e0,uStack_210);
    if ((uStack_d4 & 0xffffff) == 0) {
      dVar11 = dStack_e0;
    }
    else {
      dVar11 = (double)FUN_1416940c0(&dStack_e0);
    }
    fVar9 = (float)FUN_1416cd880((float)dVar11,
                                 CONCAT44(uVar17,(float)(double)CONCAT44(uVar21,uVar19)));
    if ((uStack_104 & 0xffffff) == 0) {
      uVar17 = SUB84(dStack_110,0);
      uVar19 = (undefined4)((ulonglong)dStack_110 >> 0x20);
    }
    else {
      uVar5 = FUN_1416940c0(&dStack_110);
      uVar17 = (undefined4)uVar5;
      uVar19 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    FUN_140004520(&dStack_120,&uStack_208,0);
    uStack_c4 = uStack_114;
    uStack_c8 = uStack_118;
    if ((0x46U >> (uStack_114 & 0x1f) & 1) == 0) {
      dStack_d0 = dStack_120;
    }
    else {
      FUN_1410966e0(&dStack_d0,&dStack_120);
    }
    FUN_140001fe0(&dStack_d0,pdVar8);
    if ((uStack_c4 & 0xffffff) == 0) {
      dVar11 = dStack_d0;
    }
    else {
      dVar11 = (double)FUN_1416940c0(&dStack_d0);
    }
    fVar10 = (float)FUN_1416cd880((float)dVar11,(float)(double)CONCAT44(uVar19,uVar17));
    uStack_a4 = uStack_13c;
    uStack_a8 = uStack_140;
    if ((0x46U >> (uStack_13c & 0x1f) & 1) == 0) {
      dStack_b0 = dStack_148;
    }
    else {
      FUN_1410966e0(&dStack_b0,&dStack_148);
    }
    FUN_140003f30(&dStack_b0,(double)fVar10);
    uStack_94 = uStack_a4;
    uStack_98 = uStack_a8;
    if ((0x46U >> (uStack_a4 & 0x1f) & 1) == 0) {
      dStack_a0 = dStack_b0;
    }
    else {
      FUN_1410966e0(&dStack_a0,&dStack_b0);
    }
    dVar11 = (double)fVar9;
    FUN_140003f30(&dStack_a0,dVar11);
    uVar17 = (undefined4)((ulonglong)dVar11 >> 0x20);
    FUN_1400019a0(&uStack_278,&dStack_a0);
    if ((0x46U >> (uStack_94 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_a0);
    }
    if ((0x46U >> (uStack_a4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_b0);
    }
    if ((0x46U >> (uStack_c4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_d0);
    }
    if ((0x46U >> (uStack_114 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_120);
    }
    if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_e0);
    }
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_c0);
    }
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_100);
    }
    if ((0x46U >> (uStack_e4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_f0);
    }
    puStack_4a0 = &uStack_278;
    uStack_e4 = uStack_104;
    uStack_e8 = uStack_108;
    if ((0x46U >> (uStack_104 & 0x1f) & 1) == 0) {
      dStack_f0 = dStack_110;
    }
    else {
      FUN_1410966e0(&dStack_f0,&dStack_110);
    }
    FUN_140001c50(&dStack_f0,0x5a);
    if ((uStack_e4 & 0xffffff) == 0) {
      uVar19 = SUB84(dStack_f0,0);
      uVar21 = (undefined4)((ulonglong)dStack_f0 >> 0x20);
    }
    else {
      uVar5 = FUN_1416940c0(&dStack_f0);
      uVar19 = (undefined4)uVar5;
      uVar21 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    uVar5 = FUN_1416cda40(&uStack_1e8,2,&puStack_508);
    uVar3 = FUN_141693b30(uVar5);
    uVar5 = FUN_14002e450(uStack_470,uVar3);
    uStack_f4 = 0;
    dStack_100 = 10.0;
    FUN_140001fe0(&dStack_100,uVar5);
    uStack_b4 = uStack_f4;
    uStack_b8 = uStack_f8;
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
      dStack_c0 = dStack_100;
    }
    else {
      FUN_1410966e0(&dStack_c0,&dStack_100);
    }
    FUN_140001fe0(&dStack_c0,uStack_218);
    uStack_d4 = uStack_b4;
    uStack_d8 = uStack_b8;
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) == 0) {
      dStack_e0 = dStack_c0;
    }
    else {
      FUN_1410966e0(&dStack_e0,&dStack_c0);
    }
    FUN_140001fe0(&dStack_e0,uStack_210);
    if ((uStack_d4 & 0xffffff) == 0) {
      dVar11 = dStack_e0;
    }
    else {
      dVar11 = (double)FUN_1416940c0(&dStack_e0);
    }
    fVar9 = (float)FUN_1416cd800((float)dVar11,
                                 CONCAT44(uVar17,(float)(double)CONCAT44(uVar21,uVar19)));
    if ((uStack_104 & 0xffffff) == 0) {
      uVar17 = SUB84(dStack_110,0);
      uVar19 = (undefined4)((ulonglong)dStack_110 >> 0x20);
    }
    else {
      uVar5 = FUN_1416940c0(&dStack_110);
      uVar17 = (undefined4)uVar5;
      uVar19 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    uVar5 = FUN_1416cda40(&uStack_1f8,2,&puStack_518);
    FUN_140004520(&dStack_120,&uStack_208,0);
    uStack_c4 = uStack_114;
    uStack_c8 = uStack_118;
    if ((0x46U >> (uStack_114 & 0x1f) & 1) == 0) {
      dStack_d0 = dStack_120;
    }
    else {
      FUN_1410966e0(&dStack_d0,&dStack_120);
    }
    FUN_140001fe0(&dStack_d0,uVar5);
    if ((uStack_c4 & 0xffffff) == 0) {
      dVar11 = dStack_d0;
    }
    else {
      dVar11 = (double)FUN_1416940c0(&dStack_d0);
    }
    fVar10 = (float)FUN_1416cd800((float)dVar11,(float)(double)CONCAT44(uVar19,uVar17));
    uStack_a4 = uStack_14c;
    uStack_a8 = uStack_150;
    if ((0x46U >> (uStack_14c & 0x1f) & 1) == 0) {
      dStack_b0 = dStack_158;
    }
    else {
      FUN_1410966e0(&dStack_b0,&dStack_158);
    }
    FUN_140003f30(&dStack_b0,(double)fVar10);
    uStack_94 = uStack_a4;
    uStack_98 = uStack_a8;
    if ((0x46U >> (uStack_a4 & 0x1f) & 1) == 0) {
      dStack_a0 = dStack_b0;
    }
    else {
      FUN_1410966e0(&dStack_a0,&dStack_b0);
    }
    dVar11 = (double)fVar9;
    FUN_140003f30(&dStack_a0,dVar11);
    uVar17 = (undefined4)((ulonglong)dVar11 >> 0x20);
    FUN_1400019a0(&uStack_268,&dStack_a0);
    if ((0x46U >> (uStack_94 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_a0);
    }
    if ((0x46U >> (uStack_a4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_b0);
    }
    if ((0x46U >> (uStack_c4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_d0);
    }
    if ((0x46U >> (uStack_114 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_120);
    }
    if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_e0);
    }
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_c0);
    }
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_100);
    }
    if ((0x46U >> (uStack_e4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_f0);
    }
    puStack_498 = &uStack_268;
    uStack_e4 = uStack_104;
    uStack_e8 = uStack_108;
    if ((0x46U >> (uStack_104 & 0x1f) & 1) == 0) {
      dStack_f0 = dStack_110;
    }
    else {
      FUN_1410966e0(&dStack_f0,&dStack_110);
    }
    FUN_140001c50(&dStack_f0,0x5a);
    if ((uStack_e4 & 0xffffff) == 0) {
      uVar19 = SUB84(dStack_f0,0);
      uVar21 = (undefined4)((ulonglong)dStack_f0 >> 0x20);
    }
    else {
      uVar5 = FUN_1416940c0(&dStack_f0);
      uVar19 = (undefined4)uVar5;
      uVar21 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    uVar5 = FUN_1416cda40(&uStack_1c8,2,&puStack_4e8);
    uVar3 = FUN_141693b30(uVar5);
    uVar5 = FUN_14002e450(uStack_468,uVar3);
    uStack_f4 = 0;
    dStack_100 = 10.0;
    FUN_140001fe0(&dStack_100,uVar5);
    uStack_b4 = uStack_f4;
    uStack_b8 = uStack_f8;
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
      dStack_c0 = dStack_100;
    }
    else {
      FUN_1410966e0(&dStack_c0,&dStack_100);
    }
    FUN_140001fe0(&dStack_c0,uStack_218);
    uStack_d4 = uStack_b4;
    uStack_d8 = uStack_b8;
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) == 0) {
      dStack_e0 = dStack_c0;
    }
    else {
      FUN_1410966e0(&dStack_e0,&dStack_c0);
    }
    FUN_140001fe0(&dStack_e0,uStack_210);
    if ((uStack_d4 & 0xffffff) == 0) {
      dVar11 = dStack_e0;
    }
    else {
      dVar11 = (double)FUN_1416940c0(&dStack_e0);
    }
    fVar9 = (float)FUN_1416cd880((float)dVar11,
                                 CONCAT44(uVar17,(float)(double)CONCAT44(uVar21,uVar19)));
    if ((uStack_104 & 0xffffff) == 0) {
      uVar17 = SUB84(dStack_110,0);
      uVar19 = (undefined4)((ulonglong)dStack_110 >> 0x20);
    }
    else {
      uVar5 = FUN_1416940c0(&dStack_110);
      uVar17 = (undefined4)uVar5;
      uVar19 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    uVar5 = FUN_1416cda40(&uStack_1d8,2,&puStack_4f8);
    FUN_140004520(&dStack_120,&uStack_208,0);
    uStack_c4 = uStack_114;
    uStack_c8 = uStack_118;
    if ((0x46U >> (uStack_114 & 0x1f) & 1) == 0) {
      dStack_d0 = dStack_120;
    }
    else {
      FUN_1410966e0(&dStack_d0,&dStack_120);
    }
    FUN_140001fe0(&dStack_d0,uVar5);
    if ((uStack_c4 & 0xffffff) == 0) {
      dVar11 = dStack_d0;
    }
    else {
      dVar11 = (double)FUN_1416940c0(&dStack_d0);
    }
    fVar10 = (float)FUN_1416cd880((float)dVar11,(float)(double)CONCAT44(uVar19,uVar17));
    uStack_a4 = uStack_13c;
    uStack_a8 = uStack_140;
    if ((0x46U >> (uStack_13c & 0x1f) & 1) == 0) {
      dStack_b0 = dStack_148;
    }
    else {
      FUN_1410966e0(&dStack_b0,&dStack_148);
    }
    FUN_140003f30(&dStack_b0,(double)fVar10);
    uStack_94 = uStack_a4;
    uStack_98 = uStack_a8;
    if ((0x46U >> (uStack_a4 & 0x1f) & 1) == 0) {
      dStack_a0 = dStack_b0;
    }
    else {
      FUN_1410966e0(&dStack_a0,&dStack_b0);
    }
    dVar12 = (double)fVar9;
    FUN_140003f30(&dStack_a0,dVar12);
    FUN_1400019a0(&uStack_258,&dStack_a0);
    if ((0x46U >> (uStack_94 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_a0);
    }
    if ((0x46U >> (uStack_a4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_b0);
    }
    if ((0x46U >> (uStack_c4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_d0);
    }
    if ((0x46U >> (uStack_114 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_120);
    }
    if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_e0);
    }
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_c0);
    }
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_100);
    }
    if ((0x46U >> (uStack_e4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_f0);
    }
    puStack_490 = &uStack_258;
    FUN_140001a50(&dStack_a0,uStack_460,0x10);
    FUN_1400019a0(&uStack_248,&dStack_a0);
    if ((0x46U >> (uStack_94 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_a0);
    }
    puStack_488 = &uStack_248;
    uVar5 = FUN_1416ab210(param_1,uStack_178,&uStack_1b8,3,uRam00000001420dac40/*merge_colour*/,&puStack_4d8);
    FUN_1400019a0(&uStack_238,uVar5);
    puStack_480 = &uStack_238;
    uVar5 = FUN_1416ab210(param_1,uStack_178,&uStack_1a8,3,uRam00000001420dac40/*merge_colour*/,&puStack_4c0);
    FUN_1400019a0(&uStack_228,uVar5);
    puStack_478 = &uStack_228;
    ppuVar25 = &puStack_4a8;
    uVar22 = uRam00000001420dae00/*draw_line_width_colour*/;
    FUN_1416ab210(param_1,uStack_178,&uStack_130,7,uRam00000001420dae00/*draw_line_width_colour*/,ppuVar25);
    (**(code **)(*param_1 + 0x10))(param_1,0x18e3f/*var:xd*/);
    (**(code **)(*param_1 + 0x10))(param_1,0x18e4f/*var:yd*/);
    pdVar8 = (double *)(**(code **)(*param_1 + 0x10))(param_1,0x189d3/*var:i*/);
    switch(*(uint *)((longlong)pdVar8 + 0xc) & 0xffffff) {
    case 1:
      dVar11 = (double)FUN_1416940c0(pdVar8);
      *pdVar8 = dVar11 + 1.0;
      *(int *)((longlong)pdVar8 + 0xc) = 0;
      break;
    default:
      FUN_140001d70(&UNK_141981e6a,pdVar8,pdVar8);
      break;
    case 7:
      *(int *)pdVar8 = *(int *)pdVar8 + 1;
      break;
    case 10:
      *pdVar8 = (double)((longlong)*pdVar8 + 1);
      break;
    case 0xd:
      *(int *)((longlong)pdVar8 + 0xc) = 0;
    case 0:
      *pdVar8 = *pdVar8 + 1.0;
    }
  }
  uStack_160 = 0x1c;
  if ((0x46U >> (uStack_128._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_130);
  }
  uStack_130 = 0;
  uStack_128 = 0x500000000;
  FUN_140002730(&uStack_368,0x142182028);
  puStack_518 = &uStack_368;
  FUN_1416ab210(param_1,uStack_178,&uStack_130,1,uRam00000001420da090/*gpu_set_blendmode*/,&puStack_518);
code_r0x000141091e21:
  uVar5 = (**(code **)(*param_1 + 8))(param_1,0x1871e/*var:anim*/);
  uStack_94 = 0;
  dStack_a0 = 0.01;
  iVar2 = FUN_1416d9df0(uVar5,&dStack_a0,SUB84(dRam00000001420f6b08,0),1);
  if ((iVar2 != -2) && (iVar2 < 0)) {
    uStack_160 = 0x1e;
    FUN_1416f8210(param_1,uStack_178,0,0);
  }
  uStack_160 = 0x20;
  uVar6 = (**(code **)(*param_1 + 8))(param_1,0x186e6/*var:adr*/);
  FUN_1416a8cb0(param_1);
  FUN_140001fe0(uVar5,uVar6);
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
  if ((0x46U >> (uStack_1a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1a8);
  }
  if ((0x46U >> (uStack_1b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1b8);
  }
  if ((0x46U >> (uStack_1c0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1c8);
  }
  if ((0x46U >> (uStack_1d0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1d8);
  }
  if ((0x46U >> (uStack_1e0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1e8);
  }
  if ((0x46U >> (uStack_1f0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1f8);
  }
  if ((0x46U >> (uStack_128._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_130);
  }
  if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_110);
  }
  if ((0x46U >> (uStack_1fc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_208);
  }
  if ((0x46U >> (uStack_13c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_148);
  }
  if ((0x46U >> (uStack_14c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_158);
  }
  if ((0x46U >> (uStack_17c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_198);
  }
  if ((0x46U >> (uStack_36c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_378);
  }
  if ((0x46U >> (uStack_37c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_388);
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
  puRam0000000142182d78 = (undefined8 *)uStack_170;
  return;
}


