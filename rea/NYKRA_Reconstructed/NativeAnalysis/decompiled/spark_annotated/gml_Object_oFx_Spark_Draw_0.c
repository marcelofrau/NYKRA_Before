// Function: gml_Object_oFx_Spark_Draw_0 @ 0x14131ad90

void gml_Object_oFx_Spark_Draw_0(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  double *pdVar2;
  undefined8 uVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 **ppuVar8;
  ulonglong uVar9;
  undefined8 uStack_350;
  uint uStack_344;
  undefined8 uStack_340;
  uint uStack_334;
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
  undefined8 uStack_238;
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
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 *puStack_1a8;
  undefined8 *puStack_1a0;
  undefined8 *puStack_198;
  undefined8 *puStack_190;
  undefined8 *puStack_188;
  undefined8 *puStack_180;
  undefined8 *puStack_178;
  undefined8 *puStack_170;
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
  undefined8 uStack_e0;
  undefined *puStack_d8;
  undefined4 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  uint uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  uint uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  uint uStack_64;
  undefined8 uStack_60;
  
  uStack_60 = 0xfffffffffffffffe;
  puStack_d8 = &UNK_14199676c;
  uStack_e0 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_e0;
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
  uStack_b4 = 0xffffff;
  uStack_c0 = 0;
  uStack_224 = 0xffffff;
  uStack_230 = 0;
  uStack_214 = 0xffffff;
  uStack_220 = 0;
  uStack_204 = 0xffffff;
  uStack_210 = 0;
  uStack_1f4 = 0xffffff;
  uStack_200 = 0;
  uStack_1dc = 0xffffff;
  uStack_1e8 = 0;
  uStack_a8 = CONCAT44(0xffffff,(undefined4)uStack_a8);
  uStack_b0 = 0;
  uStack_98 = CONCAT44(0xffffff,(undefined4)uStack_98);
  uStack_a0 = 0;
  uStack_344 = 0xffffff;
  uStack_350 = 0;
  uStack_334 = 0xffffff;
  uStack_340 = 0;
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
  uStack_d0 = 1;
  uStack_90 = 0;
  uStack_88 = 0x500000000;
  plRam0000000142182d90 = param_1;
  uStack_c8 = param_2;
  FUN_140002730(&uStack_168,0x1420c96a8);
  puStack_1a8 = &uStack_168;
  ppuVar8 = &puStack_1a8;
  uVar7 = uRam00000001420da090;
  FUN_1416ab210(param_1,uStack_c8,&uStack_90,1,uRam00000001420da090,ppuVar8);
  uStack_d0 = 2;
  pdVar2 = (double *)(**(code **)(*param_1 + 8))(param_1,0x1882b/*var:colour2*/);
  if ((*(uint *)((longlong)pdVar2 + 0xc) & 0xffffff) == 0) {
    dVar4 = *pdVar2;
  }
  else {
    dVar4 = (double)FUN_1416940c0(pdVar2);
  }
  func_0x0001416f15a0((longlong)dVar4);
  uStack_d0 = 3;
  if ((0x46U >> (uStack_88._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_90);
  }
  uStack_90 = 0;
  uStack_88 = 0x500000000;
  if ((0x46U >> (uStack_a8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b0);
  }
  uStack_b0 = 0;
  uStack_a8 = 0x500000000;
  if ((0x46U >> (uStack_98._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a0);
  }
  uStack_a0 = 0;
  uStack_98 = 0x500000000;
  uStack_240 = (**(code **)(*param_1 + 8))(param_1,0x18bd4/*var:pppppx*/);
  uStack_238 = (**(code **)(*param_1 + 8))(param_1,0x18bd5/*var:pppppy*/);
  uStack_1d8 = (**(code **)(*param_1 + 8))(param_1,0x18bd6/*var:ppppx*/);
  uStack_1f0 = (**(code **)(*param_1 + 8))(param_1,0x18bd7/*var:ppppy*/);
  uStack_1b0 = (**(code **)(*param_1 + 8))(param_1,0x18d95/*var:thickness*/);
  FUN_1416cea80(param_1,uRam00000001420d5a98,0x80000000,&uStack_c0,uVar7 & 0xffffff00,
                (ulonglong)ppuVar8 & 0xffffffffffffff00);
  if ((uStack_b4 & 0xffffff) == 0) {
    uVar5 = uStack_c0;
  }
  else {
    uVar5 = FUN_1416940c0(&uStack_c0);
  }
  uVar5 = func_0x0001416cd450(uVar5);
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  uStack_15c = 0;
  puStack_1a8 = &uStack_168;
  uStack_168 = uVar5;
  FUN_140002730(&uStack_158,0x1420c96a8);
  puStack_1a0 = &uStack_158;
  uVar5 = FUN_1416cda40(&uStack_a0,2,&puStack_1a8);
  FUN_1400019a0(&uStack_148,uVar5);
  puStack_198 = &uStack_148;
  FUN_1400019a0(&uStack_138,uStack_240);
  puStack_190 = &uStack_138;
  FUN_1400019a0(&uStack_128,uStack_238);
  puStack_188 = &uStack_128;
  FUN_1400019a0(&uStack_118,uStack_1d8);
  puStack_180 = &uStack_118;
  FUN_1400019a0(&uStack_108,uStack_1f0);
  puStack_178 = &uStack_108;
  uVar5 = FUN_1416ab210(param_1,uStack_c8,&uStack_b0,1,uRam00000001420d9fe0,&puStack_198);
  FUN_140004520(&uStack_80,uVar5,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
  uStack_64 = uStack_74;
  uStack_68 = uStack_78;
  if ((0x46U >> (uStack_74 & 0x1f) & 1) == 0) {
    uStack_70 = uStack_80;
  }
  else {
    FUN_14131da70(&uStack_70,&uStack_80);
  }
  FUN_140001fe0(&uStack_70,uStack_1b0);
  FUN_1400019a0(&uStack_f8,&uStack_70);
  if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_70);
  }
  if ((0x46U >> (uStack_74 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_80);
  }
  ppuVar8 = &puStack_190;
  puStack_170 = &uStack_f8;
  uVar7 = uRam00000001420dad40;
  FUN_1416ab210(param_1,uStack_c8,&uStack_90,5,uRam00000001420dad40,ppuVar8);
  uStack_d0 = 4;
  if ((0x46U >> (uStack_88._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_90);
  }
  uStack_90 = 0;
  uStack_88 = 0x500000000;
  if ((0x46U >> (uStack_a8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b0);
  }
  uStack_b0 = 0;
  uStack_a8 = 0x500000000;
  if ((0x46U >> (uStack_98._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a0);
  }
  uStack_a0 = 0;
  uStack_98 = 0x500000000;
  uStack_1d0 = (**(code **)(*param_1 + 8))(param_1,0x18bd8/*var:pppx*/);
  uStack_1c8 = (**(code **)(*param_1 + 8))(param_1,0x18bd9/*var:pppy*/);
  FUN_1416cea80(param_1,uRam00000001420d5a98,0x80000000,&uStack_c0,uVar7 & 0xffffff00,
                (ulonglong)ppuVar8 & 0xffffffffffffff00);
  if ((uStack_b4 & 0xffffff) == 0) {
    uVar5 = uStack_c0;
  }
  else {
    uVar5 = FUN_1416940c0(&uStack_c0);
  }
  uVar5 = func_0x0001416cd450(uVar5);
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  uStack_15c = 0;
  puStack_1a8 = &uStack_168;
  uStack_168 = uVar5;
  FUN_140002730(&uStack_158,0x1420c96a8);
  puStack_1a0 = &uStack_158;
  uVar5 = FUN_1416cda40(&uStack_a0,2,&puStack_1a8);
  FUN_1400019a0(&uStack_148,uVar5);
  puStack_198 = &uStack_148;
  FUN_1400019a0(&uStack_138,uStack_1d8);
  puStack_190 = &uStack_138;
  FUN_1400019a0(&uStack_128,uStack_1f0);
  puStack_188 = &uStack_128;
  FUN_1400019a0(&uStack_118,uStack_1d0);
  puStack_180 = &uStack_118;
  FUN_1400019a0(&uStack_108,uStack_1c8);
  puStack_178 = &uStack_108;
  uVar5 = FUN_1416ab210(param_1,uStack_c8,&uStack_b0,1,uRam00000001420d9fe0,&puStack_198);
  FUN_140004520(&uStack_80,uVar5,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
  uStack_64 = uStack_74;
  uStack_68 = uStack_78;
  if ((0x46U >> (uStack_74 & 0x1f) & 1) == 0) {
    uStack_70 = uStack_80;
  }
  else {
    FUN_14131da70(&uStack_70,&uStack_80);
  }
  FUN_140001fe0(&uStack_70,uStack_1b0);
  FUN_1400019a0(&uStack_f8,&uStack_70);
  if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_70);
  }
  if ((0x46U >> (uStack_74 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_80);
  }
  puStack_170 = &uStack_f8;
  ppuVar8 = &puStack_190;
  uVar7 = uRam00000001420dad40;
  FUN_1416ab210(param_1,uStack_c8,&uStack_90,5,uRam00000001420dad40,ppuVar8);
  uStack_d0 = 5;
  if ((0x46U >> (uStack_88._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_90);
  }
  uStack_90 = 0;
  uStack_88 = 0x500000000;
  if ((0x46U >> (uStack_a8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b0);
  }
  uStack_b0 = 0;
  uStack_a8 = 0x500000000;
  if ((0x46U >> (uStack_98._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a0);
  }
  uStack_a0 = 0;
  uStack_98 = 0x500000000;
  uStack_1c0 = (**(code **)(*param_1 + 8))(param_1,0x18bda/*var:ppx*/);
  uStack_1b8 = (**(code **)(*param_1 + 8))(param_1,0x18bdb/*var:ppy*/);
  FUN_1416cea80(param_1,uRam00000001420d5a98,0x80000000,&uStack_c0,uVar7 & 0xffffff00,
                (ulonglong)ppuVar8 & 0xffffffffffffff00);
  if ((uStack_b4 & 0xffffff) == 0) {
    uVar5 = uStack_c0;
  }
  else {
    uVar5 = FUN_1416940c0(&uStack_c0);
  }
  uVar5 = func_0x0001416cd450(uVar5);
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  uStack_15c = 0;
  puStack_1a8 = &uStack_168;
  uStack_168 = uVar5;
  FUN_140002730(&uStack_158,0x1420c96a8);
  puStack_1a0 = &uStack_158;
  uVar5 = FUN_1416cda40(&uStack_a0,2,&puStack_1a8);
  FUN_1400019a0(&uStack_148,uVar5);
  puStack_198 = &uStack_148;
  FUN_1400019a0(&uStack_138,uStack_1d0);
  puStack_190 = &uStack_138;
  FUN_1400019a0(&uStack_128,uStack_1c8);
  puStack_188 = &uStack_128;
  FUN_1400019a0(&uStack_118,uStack_1c0);
  puStack_180 = &uStack_118;
  FUN_1400019a0(&uStack_108,uStack_1b8);
  puStack_178 = &uStack_108;
  uVar5 = FUN_1416ab210(param_1,uStack_c8,&uStack_b0,1,uRam00000001420d9fe0,&puStack_198);
  FUN_140004520(&uStack_80,uVar5,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
  uStack_64 = uStack_74;
  uStack_68 = uStack_78;
  if ((0x46U >> (uStack_74 & 0x1f) & 1) == 0) {
    uStack_70 = uStack_80;
  }
  else {
    FUN_14131da70(&uStack_70,&uStack_80);
  }
  FUN_140001fe0(&uStack_70,uStack_1b0);
  FUN_1400019a0(&uStack_f8,&uStack_70);
  if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_70);
  }
  if ((0x46U >> (uStack_74 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_80);
  }
  puStack_170 = &uStack_f8;
  ppuVar8 = &puStack_190;
  uVar7 = uRam00000001420dad40;
  FUN_1416ab210(param_1,uStack_c8,&uStack_90,5,uRam00000001420dad40,ppuVar8);
  uStack_d0 = 6;
  if ((0x46U >> (uStack_88._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_90);
  }
  uStack_90 = 0;
  uStack_88 = 0x500000000;
  if ((0x46U >> (uStack_a8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b0);
  }
  uStack_b0 = 0;
  uStack_a8 = 0x500000000;
  if ((0x46U >> (uStack_98._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a0);
  }
  uStack_a0 = 0;
  uStack_98 = 0x500000000;
  uVar5 = (**(code **)(*param_1 + 8))(param_1,0x18bff/*var:px*/);
  uVar3 = (**(code **)(*param_1 + 8))(param_1,0x18c03/*var:py*/);
  FUN_1416cea80(param_1,uRam00000001420d5a98,0x80000000,&uStack_c0,uVar7 & 0xffffff00,
                (ulonglong)ppuVar8 & 0xffffffffffffff00);
  if ((uStack_b4 & 0xffffff) == 0) {
    uVar6 = uStack_c0;
  }
  else {
    uVar6 = FUN_1416940c0(&uStack_c0);
  }
  uVar6 = func_0x0001416cd450(uVar6);
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  uStack_15c = 0;
  puStack_1a8 = &uStack_168;
  uStack_168 = uVar6;
  FUN_140002730(&uStack_158,0x1420c96a8);
  puStack_1a0 = &uStack_158;
  uVar6 = FUN_1416cda40(&uStack_a0,2,&puStack_1a8);
  FUN_1400019a0(&uStack_148,uVar6);
  puStack_198 = &uStack_148;
  FUN_1400019a0(&uStack_138,uStack_1c0);
  puStack_190 = &uStack_138;
  FUN_1400019a0(&uStack_128,uStack_1b8);
  puStack_188 = &uStack_128;
  FUN_1400019a0(&uStack_118,uVar5);
  puStack_180 = &uStack_118;
  FUN_1400019a0(&uStack_108,uVar3);
  puStack_178 = &uStack_108;
  uVar6 = FUN_1416ab210(param_1,uStack_c8,&uStack_b0,1,uRam00000001420d9fe0,&puStack_198);
  FUN_140004520(&uStack_80,uVar6,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
  uStack_64 = uStack_74;
  uStack_68 = uStack_78;
  if ((0x46U >> (uStack_74 & 0x1f) & 1) == 0) {
    uStack_70 = uStack_80;
  }
  else {
    FUN_14131da70(&uStack_70,&uStack_80);
  }
  FUN_140001fe0(&uStack_70,uStack_1b0);
  FUN_1400019a0(&uStack_f8,&uStack_70);
  if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_70);
  }
  if ((0x46U >> (uStack_74 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_80);
  }
  puStack_170 = &uStack_f8;
  ppuVar8 = &puStack_190;
  uVar7 = uRam00000001420dad40;
  FUN_1416ab210(param_1,uStack_c8,&uStack_90,5,uRam00000001420dad40,ppuVar8);
  uStack_d0 = 7;
  pdVar2 = (double *)(**(code **)(*param_1 + 8))(param_1,0x1882a/*var:colour1*/);
  if ((*(uint *)((longlong)pdVar2 + 0xc) & 0xffffff) == 0) {
    dVar4 = *pdVar2;
  }
  else {
    dVar4 = (double)FUN_1416940c0(pdVar2);
  }
  func_0x0001416f15a0((longlong)dVar4);
  uStack_d0 = 8;
  if ((0x46U >> (uStack_88._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_90);
  }
  uStack_90 = 0;
  uStack_88 = 0x500000000;
  if ((0x46U >> (uStack_a8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b0);
  }
  uStack_b0 = 0;
  uStack_a8 = 0x500000000;
  if ((0x46U >> (uStack_98._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a0);
  }
  uStack_a0 = 0;
  uStack_98 = 0x500000000;
  uVar9 = (ulonglong)ppuVar8 & 0xffffffffffffff00;
  uVar7 = uVar7 & 0xffffff00;
  FUN_1416cea80(param_1,uRam00000001420d58e8,0x80000000,&uStack_230,uVar7,uVar9);
  uVar9 = uVar9 & 0xffffffffffffff00;
  uVar7 = uVar7 & 0xffffff00;
  FUN_1416cea80(param_1,uRam00000001420d58f8,0x80000000,&uStack_220,uVar7,uVar9);
  FUN_1416cea80(param_1,uRam00000001420d5a98,0x80000000,&uStack_c0,uVar7 & 0xffffff00,
                uVar9 & 0xffffffffffffff00);
  if ((uStack_b4 & 0xffffff) == 0) {
    uVar6 = uStack_c0;
  }
  else {
    uVar6 = FUN_1416940c0(&uStack_c0);
  }
  uVar6 = func_0x0001416cd450(uVar6);
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  uStack_15c = 0;
  puStack_1a8 = &uStack_168;
  uStack_168 = uVar6;
  FUN_140002730(&uStack_158,0x1420c96a8);
  puStack_1a0 = &uStack_158;
  ppuVar8 = &puStack_1a8;
  uVar6 = FUN_1416cda40(&uStack_a0,2,ppuVar8);
  FUN_1400019a0(&uStack_148,uVar6);
  puStack_198 = &uStack_148;
  FUN_1400019a0(&uStack_138,uVar5);
  puStack_190 = &uStack_138;
  FUN_1400019a0(&uStack_128,uVar3);
  puStack_188 = &uStack_128;
  FUN_1400019a0(&uStack_118,&uStack_230);
  puStack_180 = &uStack_118;
  FUN_1400019a0(&uStack_108,&uStack_220);
  puStack_178 = &uStack_108;
  uVar6 = FUN_1416ab210(param_1,uStack_c8,&uStack_b0,1,uRam00000001420d9fe0,&puStack_198);
  FUN_140004520(&uStack_80,uVar6,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
  uStack_64 = uStack_74;
  uStack_68 = uStack_78;
  if ((0x46U >> (uStack_74 & 0x1f) & 1) == 0) {
    uStack_70 = uStack_80;
  }
  else {
    FUN_14131da70(&uStack_70,&uStack_80);
  }
  FUN_140001fe0(&uStack_70,uStack_1b0);
  uVar6 = uStack_1f0;
  FUN_1400019a0(&uStack_f8,&uStack_70);
  if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_70);
  }
  if ((0x46U >> (uStack_74 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_80);
  }
  puStack_170 = &uStack_f8;
  FUN_1416ab210(param_1,uStack_c8,&uStack_90,5,uRam00000001420dad40,&puStack_190);
  uStack_d0 = 0xb;
  if ((0x46U >> (uStack_88._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_90);
  }
  uStack_90 = 0;
  uStack_88 = 0x500000000;
  FUN_140002730(&uStack_168,0x142182640);
  uVar7 = uRam00000001420da090;
  puStack_1a8 = &uStack_168;
  FUN_1416ab210(param_1,uStack_c8,&uStack_90,1,uRam00000001420da090,ppuVar8);
  uStack_d0 = 0xc;
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uStack_240,uStack_1d8);
  func_0x0001416a8c00(1);
  uStack_d0 = 0xd;
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uStack_238,uVar6);
  func_0x0001416a8c00(1);
  uStack_d0 = 0xe;
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uStack_1d8,uStack_1d0);
  func_0x0001416a8c00(1);
  uStack_d0 = 0xf;
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar6,uStack_1c8);
  func_0x0001416a8c00(1);
  uStack_d0 = 0x10;
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uStack_1d0,uStack_1c0);
  func_0x0001416a8c00(1);
  uStack_d0 = 0x11;
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uStack_1c8,uStack_1b8);
  func_0x0001416a8c00(1);
  uStack_d0 = 0x12;
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uStack_1c0,uVar5);
  func_0x0001416a8c00(1);
  uStack_d0 = 0x13;
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uStack_1b8,uVar3);
  func_0x0001416a8c00(1);
  uStack_d0 = 0x14;
  uVar9 = (ulonglong)ppuVar8 & 0xffffffffffffff00;
  uVar7 = uVar7 & 0xffffff00;
  FUN_1416cea80(param_1,uRam00000001420d5c98,0x80000000,&uStack_210,uVar7,uVar9);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar5,&uStack_210);
  func_0x0001416a8c00(1);
  uStack_d0 = 0x15;
  uVar9 = uVar9 & 0xffffffffffffff00;
  uVar7 = uVar7 & 0xffffff00;
  FUN_1416cea80(param_1,uRam00000001420d5ca8,0x80000000,&uStack_200,uVar7,uVar9);
  FUN_1416a8cb0(param_1);
  FUN_1400019a0(uVar3,&uStack_200);
  func_0x0001416a8c00(1);
  uStack_d0 = 0x16;
  uVar5 = (**(code **)(*param_1 + 8))(param_1,0x18890/*var:dir*/);
  uVar9 = uVar9 & 0xffffffffffffff00;
  uVar7 = uVar7 & 0xffffff00;
  FUN_1416cea80(param_1,uRam00000001420d5aa8,0x80000000,&uStack_1e8,uVar7,uVar9);
  FUN_140003ca0(&uStack_1e8,uVar5);
  FUN_1416cfae0(param_1,uRam00000001420d5aa8,0x80000000,&uStack_1e8);
  uStack_d0 = 0x17;
  uStack_64 = 0;
  uStack_70 = 0x3feccccccccccccd/*0.9*/;
  FUN_140001fe0(uVar5,&uStack_70);
  if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_70);
  }
  uStack_d0 = 0x18;
  uVar5 = (**(code **)(*param_1 + 8))(param_1,0x18880/*var:decrease*/);
  uVar9 = uVar9 & 0xffffffffffffff00;
  uVar7 = uVar7 & 0xffffff00;
  FUN_1416cea80(param_1,uRam00000001420d5a98,0x80000000,&uStack_c0,uVar7,uVar9);
  FUN_140001fe0(&uStack_c0,uVar5);
  FUN_1416cfae0(param_1,uRam00000001420d5a98,0x80000000,&uStack_c0);
  FUN_1416cea80(param_1,uRam00000001420d5a98,0x80000000,&uStack_c0,uVar7 & 0xffffff00,
                uVar9 & 0xffffffffffffff00);
  uStack_64 = 0;
  uStack_70 = 0x3f847ae147ae147b/*0.01*/;
  iVar1 = FUN_1416d9df0(&uStack_c0,&uStack_70,uRam00000001420f6b08,1);
  if ((iVar1 != -2) && (iVar1 < 0)) {
    uStack_d0 = 0x1a;
    (**(code **)(*param_1 + 0x10))(param_1,0x18bd4/*var:pppppx*/);
    (**(code **)(*param_1 + 0x10))(param_1,0x18bd5/*var:pppppy*/);
    (**(code **)(*param_1 + 0x10))(param_1,0x18bd6/*var:ppppx*/);
    (**(code **)(*param_1 + 0x10))(param_1,0x18bd7/*var:ppppy*/);
    (**(code **)(*param_1 + 8))(param_1,0x18d95/*var:thickness*/);
    (**(code **)(*param_1 + 0x10))(param_1,0x18bd8/*var:pppx*/);
    (**(code **)(*param_1 + 0x10))(param_1,0x18bd9/*var:pppy*/);
    (**(code **)(*param_1 + 0x10))(param_1,0x18bda/*var:ppx*/);
    (**(code **)(*param_1 + 0x10))(param_1,0x18bdb/*var:ppy*/);
    (**(code **)(*param_1 + 0x10))(param_1,0x18bff/*var:px*/);
    (**(code **)(*param_1 + 0x10))(param_1,0x18c03/*var:py*/);
    (**(code **)(*param_1 + 0x10))(param_1,0x18890/*var:dir*/);
    FUN_1416f8210(param_1,uStack_c8,0,0);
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
  if ((0x46U >> (uStack_334 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_340);
  }
  if ((0x46U >> (uStack_344 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_350);
  }
  if ((0x46U >> (uStack_98._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a0);
  }
  if ((0x46U >> (uStack_a8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b0);
  }
  if ((0x46U >> (uStack_88._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_90);
  }
  if ((0x46U >> (uStack_1dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1e8);
  }
  if ((0x46U >> (uStack_1f4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_200);
  }
  if ((0x46U >> (uStack_204 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_210);
  }
  if ((0x46U >> (uStack_214 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_220);
  }
  if ((0x46U >> (uStack_224 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_230);
  }
  if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c0);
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
  puRam0000000142182d78 = (undefined8 *)uStack_e0;
  return;
}


