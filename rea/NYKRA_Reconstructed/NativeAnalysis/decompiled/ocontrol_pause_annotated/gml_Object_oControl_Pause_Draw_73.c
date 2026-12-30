// Function: gml_Object_oControl_Pause_Draw_73 @ 0x140722c30

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gml_Object_oControl_Pause_Draw_73(longlong *param_1,undefined8 param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  double *pdVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  longlong lVar15;
  double **ppdVar16;
  ulonglong uVar17;
  longlong *plVar18;
  undefined8 *puVar19;
  longlong *plVar20;
  longlong *plVar21;
  undefined8 in_RDX;
  longlong unaff_GS_OFFSET;
  undefined4 uVar22;
  undefined4 uVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  uint uVar28;
  undefined8 uVar29;
  undefined4 uVar31;
  double **ppdVar30;
  ulonglong uVar32;
  undefined8 uStack_540;
  uint uStack_534;
  undefined8 uStack_530;
  uint uStack_524;
  undefined8 uStack_520;
  uint uStack_514;
  undefined8 uStack_510;
  uint uStack_504;
  undefined8 uStack_500;
  uint uStack_4f4;
  undefined8 uStack_4f0;
  uint uStack_4e4;
  undefined8 uStack_4e0;
  uint uStack_4d4;
  undefined8 uStack_4d0;
  uint uStack_4c4;
  undefined8 uStack_4c0;
  uint uStack_4b4;
  undefined8 uStack_4b0;
  uint uStack_4a4;
  undefined8 uStack_4a0;
  double dStack_498;
  uint uStack_48c;
  double dStack_488;
  uint uStack_47c;
  double dStack_478;
  uint uStack_46c;
  double dStack_468;
  uint uStack_45c;
  undefined8 uStack_458;
  uint uStack_44c;
  undefined8 uStack_448;
  uint uStack_43c;
  undefined8 uStack_438;
  uint uStack_42c;
  undefined8 uStack_428;
  uint uStack_41c;
  double dStack_418;
  uint uStack_40c;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  double dStack_3c8;
  uint uStack_3bc;
  double dStack_3b8;
  uint uStack_3b0;
  uint uStack_3ac;
  undefined8 uStack_3a8;
  uint uStack_39c;
  double dStack_398;
  uint uStack_390;
  uint uStack_38c;
  double dStack_388;
  uint uStack_37c;
  double dStack_378;
  uint uStack_36c;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  uint uStack_34c;
  double dStack_348;
  uint uStack_340;
  uint uStack_33c;
  double dStack_338;
  uint uStack_330;
  uint uStack_32c;
  double dStack_328;
  undefined4 uStack_320;
  uint uStack_31c;
  double dStack_318;
  uint uStack_30c;
  double dStack_308;
  uint uStack_2fc;
  double dStack_2f8;
  uint uStack_2ec;
  double dStack_2e8;
  uint uStack_2dc;
  double dStack_2d8;
  uint uStack_2cc;
  double dStack_2c8;
  uint uStack_2bc;
  double dStack_2b8;
  uint uStack_2ac;
  double dStack_2a8;
  uint uStack_29c;
  double dStack_298;
  uint uStack_28c;
  double dStack_288;
  uint uStack_27c;
  undefined8 uStack_278;
  uint uStack_26c;
  double dStack_268;
  uint uStack_25c;
  undefined8 uStack_258;
  uint uStack_24c;
  undefined8 uStack_248;
  uint uStack_23c;
  double dStack_230;
  uint uStack_228;
  uint uStack_224;
  double dStack_220;
  uint uStack_218;
  uint uStack_214;
  double dStack_210;
  uint uStack_208;
  uint uStack_204;
  double dStack_200;
  uint uStack_1f8;
  uint uStack_1f4;
  longlong *plStack_1f0;
  double dStack_1e8;
  uint uStack_1e0;
  uint uStack_1dc;
  double dStack_1d8;
  uint uStack_1d0;
  uint uStack_1cc;
  double dStack_1c8;
  uint uStack_1c0;
  uint uStack_1bc;
  double *pdStack_1b8;
  double *pdStack_1b0;
  double *pdStack_1a8;
  double *pdStack_1a0;
  double *pdStack_198;
  double *pdStack_190;
  double *pdStack_188;
  double *pdStack_180;
  double *pdStack_178;
  double *pdStack_170;
  undefined8 *puStack_168;
  double *pdStack_160;
  undefined8 *puStack_158;
  undefined8 *puStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined *puStack_120;
  undefined4 uStack_118;
  double dStack_110;
  uint uStack_108;
  uint uStack_104;
  double dStack_100;
  uint uStack_f8;
  uint uStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  double dStack_e0;
  uint uStack_d8;
  uint uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  longlong *plStack_a8;
  undefined8 uStack_a0;
  
  uVar23 = (undefined4)((ulonglong)param_2 >> 0x20);
  uStack_a0 = 0xfffffffffffffffe;
  puStack_120 = &UNK_1419880f0;
  uStack_118 = 0;
  uStack_128 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_128;
  uStack_30c = 0xffffff;
  dStack_318 = 0.0;
  uStack_2fc = 0xffffff;
  dStack_308 = 0.0;
  uStack_2ec = 0xffffff;
  dStack_2f8 = 0.0;
  uStack_2dc = 0xffffff;
  dStack_2e8 = 0.0;
  uStack_2cc = 0xffffff;
  dStack_2d8 = 0.0;
  uStack_2bc = 0xffffff;
  dStack_2c8 = 0.0;
  uStack_2ac = 0xffffff;
  dStack_2b8 = 0.0;
  uStack_29c = 0xffffff;
  dStack_2a8 = 0.0;
  uStack_28c = 0xffffff;
  dStack_298 = 0.0;
  uStack_27c = 0xffffff;
  dStack_288 = 0.0;
  uStack_26c = 0xffffff;
  uStack_278 = 0;
  uStack_25c = 0xffffff;
  dStack_268 = 0.0;
  uStack_24c = 0xffffff;
  uStack_258 = 0;
  uStack_23c = 0xffffff;
  uStack_248 = 0;
  uStack_3bc = 0xffffff;
  dStack_3c8 = 0.0;
  plRam0000000142182d90 = param_1;
  uStack_d0 = in_RDX;
  plStack_a8 = param_1;
  uVar4 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x187c9/*var:cam*/);
  uStack_224 = 0xffffff;
  dStack_230 = 0.0;
  uStack_1bc = 0xffffff;
  dStack_1c8 = 0.0;
  uStack_39c = 0xffffff;
  uStack_3a8 = 0;
  uStack_34c = 0xffffff;
  uStack_358 = 0;
  uStack_1dc = 0xffffff;
  dStack_1e8 = 0.0;
  uStack_1cc = 0xffffff;
  dStack_1d8 = 0.0;
  uVar5 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x1885d/*var:CW*/);
  uVar6 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x187f1/*var:CH*/);
  pdVar7 = (double *)(**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x18943/*var:FONT_MAIN*/);
  uVar8 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x18862/*var:D_NUMBER*/);
  uStack_48c = 0xffffff;
  dStack_498 = 0.0;
  uStack_47c = 0xffffff;
  dStack_488 = 0.0;
  uStack_46c = 0xffffff;
  dStack_478 = 0.0;
  uStack_45c = 0xffffff;
  dStack_468 = 0.0;
  uStack_42c = 0xffffff;
  uStack_438 = 0;
  uStack_1f4 = 0xffffff;
  dStack_200 = 0.0;
  uVar9 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x18cf3/*var:SOUND_VOLUME*/);
  uVar10 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x18c82/*var:SHAKE*/);
  uVar11 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x1883b/*var:CONTROLS*/);
  uStack_41c = 0xffffff;
  uStack_428 = 0;
  uStack_31c = 0xffffff;
  dStack_328 = 0.0;
  uStack_37c = 0xffffff;
  dStack_388 = 0.0;
  uStack_36c = 0xffffff;
  dStack_378 = 0.0;
  uStack_40c = 0xffffff;
  dStack_418 = 0.0;
  uStack_44c = 0xffffff;
  uStack_458 = 0;
  uStack_43c = 0xffffff;
  uStack_448 = 0;
  uStack_e8 = CONCAT44(0xffffff,(undefined4)uStack_e8);
  uStack_f0 = 0;
  uStack_130 = CONCAT44(0xffffff,(undefined4)uStack_130);
  uStack_138 = 0;
  uStack_140 = CONCAT44(0xffffff,(undefined4)uStack_140);
  uStack_148 = 0;
  uStack_360 = CONCAT44(0xffffff,(undefined4)uStack_360);
  uStack_368 = 0;
  uStack_400 = CONCAT44(0xffffff,(undefined4)uStack_400);
  uStack_408 = 0;
  uStack_3f0 = CONCAT44(0xffffff,(undefined4)uStack_3f0);
  uStack_3f8 = 0;
  uStack_3e0 = CONCAT44(0xffffff,(undefined4)uStack_3e0);
  uStack_3e8 = 0;
  uStack_3d0 = CONCAT44(0xffffff,(undefined4)uStack_3d0);
  uStack_3d8 = 0;
  uStack_534 = 0xffffff;
  uStack_540 = 0;
  uStack_524 = 0xffffff;
  uStack_530 = 0;
  uStack_514 = 0xffffff;
  uStack_520 = 0;
  uStack_504 = 0xffffff;
  uStack_510 = 0;
  uStack_4f4 = 0xffffff;
  uStack_500 = 0;
  uStack_4e4 = 0xffffff;
  uStack_4f0 = 0;
  uStack_4d4 = 0xffffff;
  uStack_4e0 = 0;
  uStack_4c4 = 0xffffff;
  uStack_4d0 = 0;
  uStack_4b4 = 0xffffff;
  uStack_4c0 = 0;
  uStack_4a4 = 0xffffff;
  uStack_4b0 = 0;
  uStack_118 = 1;
  uStack_c8 = 0;
  uStack_c0 = 0x500000000;
  uVar22 = 0;
  FUN_14017ba40(plStack_a8,uStack_d0,&uStack_c8,0,0);
  uStack_118 = 3;
  if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  uStack_c8 = 0;
  uStack_c0 = 0x500000000;
  FUN_140002730(&dStack_318,0x1420b9a50);
  uVar29 = CONCAT44(uVar22,uRam00000001420da6d0/*keyboard_check_pressed*/);
  pdStack_1b8 = &dStack_318;
  uVar12 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar29,&pdStack_1b8);
  uVar22 = (undefined4)((ulonglong)uVar29 >> 0x20);
  cVar1 = FUN_1416927d0(uVar12);
  if (cVar1 == '\0') {
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    FUN_140002730(&dStack_308,0x1420b9a60);
    uVar29 = CONCAT44(uVar22,uRam00000001420da6d0/*keyboard_check_pressed*/);
    pdStack_1b0 = &dStack_308;
    uVar12 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,1,uVar29,&pdStack_1b0);
    uVar22 = (undefined4)((ulonglong)uVar29 >> 0x20);
    cVar1 = FUN_1416927d0(uVar12);
    if (cVar1 != '\0') goto code_r0x00014072345e;
    if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_138);
    }
    uStack_138 = 0;
    uStack_130 = 0x500000000;
    FUN_140002730(&dStack_2f8,0x1420b9a70);
    uVar29 = CONCAT44(uVar22,uRam00000001420da6d0/*keyboard_check_pressed*/);
    pdStack_1a8 = &dStack_2f8;
    uVar12 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,1,uVar29,&pdStack_1a8);
    uVar22 = (undefined4)((ulonglong)uVar29 >> 0x20);
    cVar1 = FUN_1416927d0(uVar12);
    if (cVar1 != '\0') goto code_r0x00014072345e;
    if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_148);
    }
    uStack_148 = 0;
    uStack_140 = 0x500000000;
    FUN_140002730(&dStack_2e8,0x1420b9a80);
    uVar29 = CONCAT44(uVar22,uRam00000001420da6d0/*keyboard_check_pressed*/);
    pdStack_1a0 = &dStack_2e8;
    uVar12 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_148,1,uVar29,&pdStack_1a0);
    uVar22 = (undefined4)((ulonglong)uVar29 >> 0x20);
    cVar1 = FUN_1416927d0(uVar12);
    if (cVar1 != '\0') goto code_r0x00014072345e;
  }
  else {
code_r0x00014072345e:
    uStack_118 = 5;
    if ((0x46U >> (uStack_360._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_368);
    }
    uStack_368 = 0;
    uStack_360 = 0x500000000;
    if ((0x46U >> (uStack_400._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_408);
    }
    uStack_408 = 0;
    uStack_400 = 0x500000000;
    if ((0x46U >> (uStack_3f0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_3f8);
    }
    uStack_3f8 = 0;
    uStack_3f0 = 0x500000000;
    if ((0x46U >> (uStack_3e0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_3e8);
    }
    uStack_3e8 = 0;
    uStack_3e0 = 0x500000000;
    if ((0x46U >> (uStack_3d0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_3d8);
    }
    uStack_3d8 = 0;
    uStack_3d0 = 0x500000000;
    uVar12 = FUN_1400da4d0(plStack_a8,uStack_d0,&uStack_3f8,0,0);
    FUN_1400019a0(&dStack_2d8,uVar12);
    uVar22 = 0;
    pdStack_198 = &dStack_2d8;
    uVar12 = FUN_1400da960(plStack_a8,uStack_d0,&uStack_3e8,0,0);
    FUN_1400019a0(&dStack_2c8,uVar12);
    pdStack_190 = &dStack_2c8;
    FUN_140002730(&dStack_2b8,0x1420b9aa0);
    uVar23 = 0x3ff19999;
    pdStack_188 = &dStack_2b8;
    dVar24 = (double)FUN_1416cdc60(0xcccccccd,0x3ff199999999999a/*1.1*/);
    pdStack_180 = &dStack_2a8;
    if ((0x46U >> (uStack_29c & 0x1f) & 1) != 0) {
      FUN_140001b50(pdStack_180);
    }
    uStack_29c = 0;
    dStack_2a8 = dVar24;
    uVar12 = FUN_1416cd660(&uStack_408,2,&pdStack_198);
    FUN_1400019a0(&dStack_298,uVar12);
    pdStack_178 = &dStack_298;
    FUN_140002730(&dStack_288,0x1420b9a90);
    pdStack_170 = &dStack_288;
    FUN_140002730(&uStack_278,0x142180a30);
    puStack_168 = &uStack_278;
    uVar12 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_3d8,2,CONCAT44(uVar22,uRam00000001420da0c0/*mean*/),
                           &pdStack_188);
    FUN_1400019a0(&dStack_268,uVar12);
    pdStack_160 = &dStack_268;
    FUN_140002730(&uStack_258,0x1420b9ab0);
    puStack_158 = &uStack_258;
    FUN_140002730(&uStack_248,0x142180a30);
    ppdVar16 = &pdStack_178;
    puStack_150 = &uStack_248;
    FUN_1400d2410(plStack_a8,uStack_d0,&uStack_368,6,ppdVar16);
    uVar22 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
  }
  uVar12 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18c08/*var:quit*/);
  uStack_b0._4_4_ = 0;
  dStack_b8 = 2.0;
  iVar3 = FUN_1416d9df0(uVar12,&dStack_b8,dRam00000001420f6b08,0);
  if (iVar3 != 0) goto joined_r0x0001407344f9;
  uStack_118 = 9;
  if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  uStack_c8 = 0;
  uStack_c0 = 0x500000000;
  FUN_140002730(&dStack_318,0x142180a30);
  uVar12 = CONCAT44(uVar22,uRam00000001420da090/*gpu_set_blendmode*/);
  pdStack_1b8 = &dStack_318;
  FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar12,&pdStack_1b8);
  uVar22 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uStack_118 = 10;
  plStack_1f0 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x1890a/*var:fade*/);
  uStack_b0._4_4_ = 0;
  dStack_b8 = 1.0;
  FUN_140003e00(&dStack_b8,plStack_1f0);
  FUN_1400019a0(&dStack_3c8,&dStack_b8);
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_b8);
  }
  uStack_118 = 0xb;
  if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  uStack_c8 = 0;
  uStack_c0 = 0x500000000;
  FUN_1400019a0(&dStack_318,uVar4);
  uVar29 = CONCAT44(uVar22,uRam00000001420da4a0/*camera_get_view_x*/);
  pdStack_1b8 = &dStack_318;
  uVar12 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar29,&pdStack_1b8);
  uVar22 = (undefined4)((ulonglong)uVar29 >> 0x20);
  FUN_1400019a0(&dStack_230,uVar12);
  if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_f0);
  }
  uStack_f0 = 0;
  uStack_e8 = 0x500000000;
  FUN_1400019a0(&dStack_308,uVar4);
  pdStack_1b0 = &dStack_308;
  uVar29 = CONCAT44(uVar22,uRam00000001420da560/*camera_get_view_y*/);
  uVar12 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,1,uVar29,&pdStack_1b0);
  uVar22 = (undefined4)((ulonglong)uVar29 >> 0x20);
  FUN_1400019a0(&dStack_1c8,uVar12);
  if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_138);
  }
  uStack_138 = 0;
  uStack_130 = 0x500000000;
  FUN_1400019a0(&dStack_2f8,uVar4);
  pdStack_1a8 = &dStack_2f8;
  uVar29 = CONCAT44(uVar22,uRam00000001420da3b0/*camera_get_view_width*/);
  uVar12 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,1,uVar29,&pdStack_1a8);
  uVar22 = (undefined4)((ulonglong)uVar29 >> 0x20);
  FUN_1400019a0(&uStack_3a8,uVar12);
  if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_148);
  }
  uStack_148 = 0;
  uStack_140 = 0x500000000;
  FUN_1400019a0(&dStack_2e8,uVar4);
  pdStack_1a0 = &dStack_2e8;
  uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_148,1,CONCAT44(uVar22,uRam00000001420da3c0/*camera_get_view_height*/),
                        &pdStack_1a0);
  FUN_1400019a0(&uStack_358,uVar4);
  uStack_118 = 0xc;
  FUN_140004520(&dStack_e0,&uStack_3a8,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
  uStack_b0._4_4_ = uStack_224;
  if ((0x46U >> (uStack_224 & 0x1f) & 1) == 0) {
    dStack_b8 = dStack_230;
  }
  else {
    FUN_1407438b0(&dStack_b8,&dStack_230);
  }
  FUN_140003ca0(&dStack_b8,&dStack_e0);
  FUN_1400019a0(&dStack_1e8,&dStack_b8);
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_b8);
  }
  if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_e0);
  }
  uVar22 = 0x40000000;
  FUN_140004520(&dStack_e0,&uStack_358,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
  uStack_b0._0_4_ = uStack_1c0;
  uStack_b0._4_4_ = uStack_1bc;
  if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
    dStack_b8 = dStack_1c8;
  }
  else {
    FUN_1407438b0(&dStack_b8,&dStack_1c8);
  }
  FUN_140003ca0(&dStack_b8,&dStack_e0);
  FUN_1400019a0(&dStack_1d8,&dStack_b8);
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_b8);
  }
  if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_e0);
  }
  uStack_118 = 0xd;
  if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  uStack_c8 = 0;
  uStack_c0 = 0x500000000;
  FUN_140002730(&dStack_318,0x142180a30);
  pdStack_1b8 = &dStack_318;
  FUN_140002730(&dStack_308,0x1420b9aa0);
  pdStack_1b0 = &dStack_308;
  ppdVar16 = &pdStack_1b8;
  FUN_14003ee60(plStack_a8,uStack_d0,&uStack_c8,2,ppdVar16);
  uVar31 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
  uStack_118 = 0xe;
  if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  uStack_c8 = 0;
  uStack_c0 = 0x500000000;
  uVar4 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b7e/*var:pause_surf*/);
  FUN_1400019a0(&dStack_318,uVar4);
  uVar12 = CONCAT44(uVar31,uRam00000001420da190/*surface_exists*/);
  pdStack_1b8 = &dStack_318;
  uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar12,&pdStack_1b8);
  uVar31 = (undefined4)((ulonglong)uVar12 >> 0x20);
  cVar1 = FUN_1416927d0(uVar4);
  if (cVar1 == '\0') {
    uStack_118 = 0x2a;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    FUN_140002730(&dStack_318,0x142180a30);
    pdStack_1b8 = &dStack_318;
    FUN_140002730(&dStack_308,0x1420b9aa0);
    pdStack_1b0 = &dStack_308;
    ppdVar16 = &pdStack_1b8;
    FUN_14003ee60(plStack_a8,uStack_d0,&uStack_c8,2,ppdVar16);
    uVar31 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
    uStack_118 = 0x2b;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b7e/*var:pause_surf*/);
    FUN_140001a50(&dStack_b8,uVar5,2);
    FUN_1400019a0(&dStack_318,&dStack_b8);
    if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_b8);
    }
    pdStack_1b8 = &dStack_318;
    FUN_140001a50(&dStack_b8,uVar6,2);
    FUN_1400019a0(&dStack_308,&dStack_b8);
    if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_b8);
    }
    pdStack_1b0 = &dStack_308;
    uVar6 = CONCAT44(uVar31,uRam00000001420d9ef0/*surface_create*/);
    uVar5 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,2,uVar6,&pdStack_1b8);
    uVar31 = (undefined4)((ulonglong)uVar6 >> 0x20);
    FUN_1416a8cb0(plStack_a8);
    FUN_1400019a0(uVar4,uVar5);
    func_0x0001416a8c00(1);
    uStack_118 = 0x2c;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b7e/*var:pause_surf*/);
    uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b7c/*var:pause_buff*/);
    FUN_1400019a0(&dStack_318,uVar5);
    pdStack_1b8 = &dStack_318;
    FUN_1400019a0(&dStack_308,uVar4);
    pdStack_1b0 = &dStack_308;
    FUN_140002730(&dStack_2f8,0x142180a30);
    pdStack_1a8 = &dStack_2f8;
    FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,CONCAT44(uVar31,uRam00000001420db2b0/*buffer_set_surface*/),
                  &pdStack_1b8);
    uStack_118 = 0x2d;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    FUN_140002730(&dStack_318,0x142180a30);
    pdStack_1b8 = &dStack_318;
    FUN_140002730(&dStack_308,0x1420b9aa0);
    pdStack_1b0 = &dStack_308;
    ppdVar16 = &pdStack_1b8;
    FUN_14003ee60(plStack_a8,uStack_d0,&uStack_c8,2,ppdVar16);
  }
  else {
    uStack_118 = 0xe;
    uVar4 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b7d/*var:pause_obj*/);
    uStack_b0 = (double)(ulonglong)(uint)uStack_b0;
    dStack_b8 = 0.0;
    iVar3 = FUN_1416d9df0(uVar4,&dStack_b8,dRam00000001420f6b08,0);
    if (iVar3 == 0) {
      uStack_118 = 0x11;
      if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_f0);
      }
      uStack_f0 = 0;
      uStack_e8 = 0x500000000;
      uVar17 = CONCAT44(uVar31,uRam00000001420db290/*audio_pause_all*/);
      uVar32 = 0;
      FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,0,uVar17,0);
      uStack_118 = 0x12;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      dStack_b8 = 0.0;
      uStack_b0 = 0.0;
      uVar17 = uVar17 & 0xffffffffffffff00;
      FUN_1416d0010(0x4f,0x18bb1/*var:PLAYING_MUSIC*/,0,&dStack_b8,uVar17,uVar32 & 0xffffffffffffff00);
      uVar23 = (undefined4)(uVar17 >> 0x20);
      FUN_1400019a0(&dStack_318,&dStack_b8);
      uVar4 = CONCAT44(uVar23,uRam00000001420db090/*audio_resume_sound*/);
      pdStack_1b8 = &dStack_318;
      FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar4,&pdStack_1b8);
      uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uStack_118 = 0x13;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      FUN_140002730(&dStack_318,0x1420b9aa0);
      pdStack_1b8 = &dStack_318;
      FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,CONCAT44(uVar23,uRam00000001420db270/*instance_deactivate_all*/),
                    &pdStack_1b8);
      uStack_118 = 0x15;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_f0);
      }
      uStack_f0 = 0;
      uStack_e8 = 0x500000000;
      if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_138);
      }
      uStack_138 = 0;
      uStack_130 = 0x500000000;
      if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_148);
      }
      uStack_148 = 0;
      uStack_140 = 0x500000000;
      if ((0x46U >> (uStack_360._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_368);
      }
      uStack_368 = 0;
      uStack_360 = 0x500000000;
      uVar4 = FUN_1400da4d0(plStack_a8,uStack_d0,&uStack_138,0,0);
      FUN_1400019a0(&dStack_318,uVar4);
      uVar22 = 0;
      pdStack_1b8 = &dStack_318;
      uVar4 = FUN_1400da960(plStack_a8,uStack_d0,&uStack_148,0,0);
      FUN_1400019a0(&dStack_308,uVar4);
      pdStack_1b0 = &dStack_308;
      FUN_140002730(&dStack_2f8,0x1420b9aa0);
      pdStack_1a8 = &dStack_2f8;
      uVar23 = 0x3ff19999;
      dVar24 = (double)FUN_1416cdc60(0xcccccccd,0x3ff199999999999a/*1.1*/);
      if ((0x46U >> (uStack_2dc & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_2e8);
      }
      uStack_2dc = 0;
      pdStack_1a0 = &dStack_2e8;
      dStack_2e8 = dVar24;
      uVar4 = FUN_1416cd660(&uStack_f0,2,&pdStack_1b8);
      FUN_1400019a0(&dStack_2d8,uVar4);
      pdStack_198 = &dStack_2d8;
      FUN_140002730(&dStack_2c8,0x1420b9a90);
      pdStack_190 = &dStack_2c8;
      FUN_140002730(&dStack_2b8,0x142180a30);
      pdStack_188 = &dStack_2b8;
      uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_368,2,CONCAT44(uVar22,uRam00000001420da0c0/*mean*/)
                            ,&pdStack_1a8);
      FUN_1400019a0(&dStack_2a8,uVar4);
      pdStack_180 = &dStack_2a8;
      FUN_140002730(&dStack_298,0x1420b9ab0);
      pdStack_178 = &dStack_298;
      FUN_140002730(&dStack_288,0x142180a30);
      pdStack_170 = &dStack_288;
      FUN_1400d2410(plStack_a8,uStack_d0,&uStack_c8,6,&pdStack_198);
      uStack_118 = 0x17;
      puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b7d/*var:pause_obj*/);
      if ((0x46U >> (*(uint *)((longlong)puVar13 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar13);
      }
      *(undefined4 *)((longlong)puVar13 + 0xc) = 0;
      *puVar13 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
    }
    uStack_118 = 0x19;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    FUN_140002730(&dStack_318,0x142180a30);
    pdStack_1b8 = &dStack_318;
    FUN_140002730(&dStack_308,0x1420b9aa0);
    pdStack_1b0 = &dStack_308;
    ppdVar16 = &pdStack_1b8;
    FUN_14003ee60(plStack_a8,uStack_d0,&uStack_c8,2,ppdVar16);
    uVar22 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
    uStack_118 = 0x1a;
    FUN_1416f1550(0x3f800000);
    uStack_118 = 0x1b;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    FUN_140002730(&dStack_318,0x142180a30);
    uVar4 = CONCAT44(uVar22,uRam00000001420da030/*gpu_set_blendenable*/);
    pdStack_1b8 = &dStack_318;
    FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar4,&pdStack_1b8);
    uVar22 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_118 = 0x1c;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    FUN_140002730(&dStack_318,0x1420b9aa0);
    pdStack_1b8 = &dStack_318;
    FUN_140002730(&dStack_308,0x1420b9aa0);
    pdStack_1b0 = &dStack_308;
    FUN_140002730(&dStack_2f8,0x1420b9aa0);
    pdStack_1a8 = &dStack_2f8;
    FUN_140002730(&dStack_2e8,0x142180a30);
    pdStack_1a0 = &dStack_2e8;
    uVar4 = CONCAT44(uVar22,uRam00000001420db2a0/*gpu_set_colourwriteenable*/);
    FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,4,uVar4,&pdStack_1b8);
    uVar22 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_118 = 0x1d;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    uVar4 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b7e/*var:pause_surf*/);
    FUN_1400019a0(&dStack_318,uVar4);
    pdStack_1b8 = &dStack_318;
    pdStack_1b0 = &dStack_230;
    pdStack_1a8 = &dStack_1c8;
    FUN_140002730(&dStack_2e8,0x1420b9ab0);
    pdStack_1a0 = &dStack_2e8;
    FUN_140002730(&dStack_2d8,0x1420b9ab0);
    pdStack_198 = &dStack_2d8;
    FUN_140002730(&dStack_2c8,0x142180a30);
    pdStack_190 = &dStack_2c8;
    FUN_140002730(&dStack_2b8,0x1420b9ac0);
    pdStack_188 = &dStack_2b8;
    FUN_140002730(&dStack_2a8,0x1420b9aa0);
    uVar4 = CONCAT44(uVar22,uRam00000001420da0d0/*draw_surface_ext*/);
    pdStack_180 = &dStack_2a8;
    FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,8,uVar4,&pdStack_1b8);
    uVar22 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_118 = 0x1e;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    FUN_140002730(&dStack_318,0x1420b9aa0);
    pdStack_1b8 = &dStack_318;
    FUN_140002730(&dStack_308,0x1420b9aa0);
    pdStack_1b0 = &dStack_308;
    FUN_140002730(&dStack_2f8,0x1420b9aa0);
    pdStack_1a8 = &dStack_2f8;
    FUN_140002730(&dStack_2e8,0x1420b9aa0);
    pdStack_1a0 = &dStack_2e8;
    uVar4 = CONCAT44(uVar22,uRam00000001420db2a0/*gpu_set_colourwriteenable*/);
    FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,4,uVar4,&pdStack_1b8);
    uVar22 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_118 = 0x1f;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    FUN_140002730(&dStack_318,0x1420b9aa0);
    ppdVar16 = (double **)CONCAT44(uVar22,uRam00000001420da030/*gpu_set_blendenable*/);
    pdStack_1b8 = &dStack_318;
    FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,ppdVar16,&pdStack_1b8);
    uVar4 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b7c/*var:pause_buff*/);
    uStack_b0._4_4_ = 0;
    dStack_b8 = -1.0;
    dVar24 = dRam00000001420f6b08;
    iVar3 = FUN_1416d9df0(uVar4,&dStack_b8,dRam00000001420f6b08,0);
    uVar22 = (undefined4)((ulonglong)dVar24 >> 0x20);
    if (iVar3 == 0) {
      uStack_118 = 0x23;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uVar31 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b7c/*var:pause_buff*/);
      FUN_140002730(&dStack_318,0x1420b9ad0);
      pdStack_1b8 = &dStack_318;
      FUN_140002730(&dStack_308,0x1420b9aa0);
      pdStack_1b0 = &dStack_308;
      FUN_140002730(&dStack_2f8,0x1420b9aa0);
      pdStack_1a8 = &dStack_2f8;
      uVar6 = CONCAT44(uVar31,uRam00000001420da220/*buffer_create*/);
      uVar5 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar6,&pdStack_1b8);
      uVar31 = (undefined4)((ulonglong)uVar6 >> 0x20);
      FUN_1416a8cb0(plStack_a8);
      FUN_1400019a0(uVar4,uVar5);
      func_0x0001416a8c00(1);
      uStack_118 = 0x24;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b7c/*var:pause_buff*/);
      uVar5 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b7e/*var:pause_surf*/);
      FUN_1400019a0(&dStack_318,uVar4);
      pdStack_1b8 = &dStack_318;
      FUN_1400019a0(&dStack_308,uVar5);
      pdStack_1b0 = &dStack_308;
      FUN_140002730(&dStack_2f8,0x142180a30);
      pdStack_1a8 = &dStack_2f8;
      ppdVar16 = (double **)CONCAT44(uVar31,uRam00000001420da820/*buffer_get_surface*/);
      FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,ppdVar16,&pdStack_1b8);
    }
  }
  uStack_118 = 0x30;
  func_0x0001416f15a0(0);
  uStack_118 = 0x31;
  uStack_4a0 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x1877d/*var:bg_fade*/);
  uStack_d4 = 0;
  dStack_e0 = 1.0;
  FUN_140003e00(&dStack_e0,uStack_4a0);
  uStack_b0 = (double)(ulonglong)(uint)uStack_b0;
  dStack_b8 = 0.7;
  FUN_140001fe0(&dStack_b8,&dStack_e0);
  dVar24 = dStack_b8;
  if (((ulonglong)uStack_b0 & 0xffffff00000000) != 0) {
    dVar24 = (double)FUN_1416940c0(&dStack_b8);
  }
  FUN_1416f1550((float)dVar24);
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_b8);
  }
  if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_e0);
  }
  uStack_118 = 0x32;
  uStack_d4 = 0;
  dStack_e0 = 1.0;
  FUN_140003ca0(&dStack_e0,&dStack_1c8);
  uStack_b0 = (double)CONCAT44(uStack_d4,uStack_d8);
  if ((0x46U >> (uStack_d4 & 0x1f) & 1) == 0) {
    dStack_b8 = dStack_e0;
  }
  else {
    FUN_1407438b0(&dStack_b8,&dStack_e0);
  }
  FUN_140003ca0(&dStack_b8,&uStack_358);
  dVar24 = dStack_b8;
  if (((ulonglong)uStack_b0 & 0xffffff00000000) != 0) {
    dVar24 = (double)FUN_1416940c0(&dStack_b8);
  }
  uStack_104 = uStack_224;
  uStack_108 = uStack_228;
  if ((0x46U >> (uStack_224 & 0x1f) & 1) == 0) {
    dStack_110 = dStack_230;
  }
  else {
    FUN_1407438b0(&dStack_110,&dStack_230);
  }
  FUN_140003ca0(&dStack_110,&uStack_3a8);
  uStack_f4 = uStack_104;
  uStack_f8 = uStack_108;
  if ((0x46U >> (uStack_104 & 0x1f) & 1) == 0) {
    dStack_100 = dStack_110;
  }
  else {
    FUN_1407438b0(&dStack_100,&dStack_110);
  }
  FUN_140001c50(&dStack_100,1);
  dVar25 = dStack_100;
  if ((uStack_f4 & 0xffffff) != 0) {
    dVar25 = (double)FUN_1416940c0(&dStack_100);
  }
  FUN_140017bd0(&dStack_220,&dStack_1c8,1);
  dVar26 = dStack_220;
  if ((uStack_214 & 0xffffff) != 0) {
    dVar26 = (double)FUN_1416940c0(&dStack_220);
  }
  FUN_140017bd0(&dStack_210,&dStack_230,1);
  dVar27 = dStack_210;
  if ((uStack_204 & 0xffffff) != 0) {
    dVar27 = (double)FUN_1416940c0(&dStack_210);
  }
  uVar5 = CONCAT44(uVar22,(float)dVar25);
  uVar4 = CONCAT44(uVar23,(float)dVar26);
  uVar17 = (ulonglong)ppdVar16 & 0xffffffffffffff00;
  FUN_1416f1520((float)dVar27,uVar4,uVar5,(float)dVar24,uVar17);
  uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar22 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((0x46U >> (uStack_204 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_210);
  }
  if ((0x46U >> (uStack_214 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_220);
  }
  if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_100);
  }
  if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_110);
  }
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_b8);
  }
  if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_e0);
  }
  uStack_118 = 0x33;
  uStack_d4 = 0;
  dStack_e0 = 1.0;
  FUN_140003ca0(&dStack_e0,&dStack_1c8);
  uStack_b0 = (double)CONCAT44(uStack_d4,uStack_d8);
  if ((0x46U >> (uStack_d4 & 0x1f) & 1) == 0) {
    dStack_b8 = dStack_e0;
  }
  else {
    FUN_1407438b0(&dStack_b8,&dStack_e0);
  }
  FUN_140003ca0(&dStack_b8,&uStack_358);
  dVar24 = dStack_b8;
  if (((ulonglong)uStack_b0 & 0xffffff00000000) != 0) {
    dVar24 = (double)FUN_1416940c0(&dStack_b8);
  }
  uStack_104 = uStack_224;
  uStack_108 = uStack_228;
  if ((0x46U >> (uStack_224 & 0x1f) & 1) == 0) {
    dStack_110 = dStack_230;
  }
  else {
    FUN_1407438b0(&dStack_110,&dStack_230);
  }
  FUN_140003ca0(&dStack_110,&uStack_3a8);
  uStack_f4 = uStack_104;
  uStack_f8 = uStack_108;
  if ((0x46U >> (uStack_104 & 0x1f) & 1) == 0) {
    dStack_100 = dStack_110;
  }
  else {
    FUN_1407438b0(&dStack_100,&dStack_110);
  }
  FUN_140001c50(&dStack_100,1);
  dVar25 = dStack_100;
  if ((uStack_f4 & 0xffffff) != 0) {
    dVar25 = (double)FUN_1416940c0(&dStack_100);
  }
  FUN_140017bd0(&dStack_220,&dStack_1c8,1);
  dVar26 = dStack_220;
  if ((uStack_214 & 0xffffff) != 0) {
    dVar26 = (double)FUN_1416940c0(&dStack_220);
  }
  FUN_140017bd0(&dStack_210,&dStack_230,1);
  dVar27 = dStack_210;
  if ((uStack_204 & 0xffffff) != 0) {
    dVar27 = (double)FUN_1416940c0(&dStack_210);
  }
  uVar17 = uVar17 & 0xffffffffffffff00;
  FUN_1416f1520((float)dVar27,CONCAT44(uVar23,(float)dVar26),CONCAT44(uVar22,(float)dVar25),
                (float)dVar24,uVar17);
  uVar23 = (undefined4)(uVar17 >> 0x20);
  if ((0x46U >> (uStack_204 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_210);
  }
  if ((0x46U >> (uStack_214 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_220);
  }
  if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_100);
  }
  if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_110);
  }
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_b8);
  }
  if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_e0);
  }
  uStack_118 = 0x35;
  if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  uStack_c8 = 0;
  uStack_c0 = 0x500000000;
  FUN_140002730(&dStack_318,0x1420b9aa0);
  uVar4 = CONCAT44(uVar23,uRam00000001420da090/*gpu_set_blendmode*/);
  pdStack_1b8 = &dStack_318;
  FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar4,&pdStack_1b8);
  uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uStack_118 = 0x36;
  func_0x0001416f15a0(0xff8000);
  uStack_118 = 0x37;
  if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 0) {
    dVar24 = *pdVar7;
  }
  else {
    dVar24 = (double)FUN_1416940c0(pdVar7);
  }
  func_0x0001416b8450((longlong)dVar24);
  uStack_118 = 0x38;
  func_0x0001416b8460(0);
  uStack_118 = 0x39;
  func_0x0001416b8470(1);
  uVar4 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18ba9/*var:player_control*/);
  cVar1 = FUN_1416927d0(uVar4);
  if (cVar1 != '\0') {
    uStack_118 = 0x3b;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    FUN_1400019a0(&dStack_318,uVar8);
    uStack_b0._4_4_ = uStack_224;
    pdStack_1b8 = &dStack_318;
    if ((0x46U >> (uStack_224 & 0x1f) & 1) == 0) {
      dStack_b8 = dStack_230;
    }
    else {
      FUN_1407438b0(&dStack_b8,&dStack_230);
    }
    FUN_140001c50(&dStack_b8,6);
    FUN_1400019a0(&dStack_308,&dStack_b8);
    if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_b8);
    }
    pdStack_1b0 = &dStack_308;
    uStack_b0._4_4_ = uStack_1bc;
    if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
      dStack_b8 = dStack_1c8;
    }
    else {
      FUN_1407438b0(&dStack_b8,&dStack_1c8);
    }
    FUN_140001c50(&dStack_b8,0xb);
    FUN_1400019a0(&dStack_2f8,&dStack_b8);
    if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_b8);
    }
    pdStack_1a8 = &dStack_2f8;
    FUN_1416ac010(&dStack_e0,0x1420b9943);
    uVar5 = CONCAT44(uVar23,uRam00000001420da2b0/*string*/);
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,1,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1416ac010(&dStack_110,0x1420b9940);
    uStack_f4 = uStack_104;
    uStack_f8 = uStack_108;
    if ((0x46U >> (uStack_104 & 0x1f) & 1) == 0) {
      dStack_100 = dStack_110;
    }
    else {
      FUN_1407438b0(&dStack_100,&dStack_110);
    }
    FUN_140003ca0(&dStack_100,uVar4);
    uStack_b0 = (double)CONCAT44(uStack_f4,uStack_f8);
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
      dStack_b8 = dStack_100;
    }
    else {
      FUN_1407438b0(&dStack_b8,&dStack_100);
    }
    FUN_140003ca0(&dStack_b8,&dStack_e0);
    FUN_1400019a0(&dStack_2e8,&dStack_b8);
    if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_b8);
    }
    if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_100);
    }
    if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_110);
    }
    if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_e0);
    }
    pdStack_1a0 = &dStack_2e8;
    uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
    FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_1b0);
    uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
  }
  uStack_118 = 0x3d;
  if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  uStack_c8 = 0;
  uStack_c0 = 0x500000000;
  pdStack_1b8 = &dStack_3c8;
  FUN_140002730(&dStack_308,0x1420b9ae0);
  pdStack_1b0 = &dStack_308;
  uVar4 = CONCAT44(uVar23,uRam00000001420da500/*power*/);
  pdVar7 = (double *)FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,2,uVar4,&pdStack_1b8);
  uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 0) {
    dVar24 = *pdVar7;
  }
  else {
    dVar24 = (double)FUN_1416940c0(pdVar7);
  }
  FUN_1416f1550((float)dVar24);
  uStack_118 = 0x3f;
  if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  uStack_c8 = 0;
  uStack_c0 = 0x500000000;
  pdStack_1b8 = &dStack_1e8;
  pdStack_1a8 = &dStack_3c8;
  uVar5 = CONCAT44(uVar23,uRam00000001420da590/*lerp*/);
  pdStack_1b0 = &dStack_230;
  uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar5,&pdStack_1b8);
  uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_1400019a0(&dStack_498,uVar4);
  if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_f0);
  }
  uStack_f0 = 0;
  uStack_e8 = 0x500000000;
  pdStack_1a0 = &dStack_1d8;
  pdStack_198 = &dStack_1c8;
  pdStack_190 = &dStack_3c8;
  uVar5 = CONCAT44(uVar23,uRam00000001420da590/*lerp*/);
  uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,3,uVar5,&pdStack_1a0);
  uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_1400019a0(&dStack_488,uVar4);
  if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_138);
  }
  uStack_138 = 0;
  uStack_130 = 0x500000000;
  pdStack_188 = &dStack_1e8;
  uStack_b0._4_4_ = uStack_224;
  if ((0x46U >> (uStack_224 & 0x1f) & 1) == 0) {
    dStack_b8 = dStack_230;
  }
  else {
    FUN_1407438b0(&dStack_b8,&dStack_230);
  }
  FUN_140003ca0(&dStack_b8,&uStack_3a8);
  FUN_1400019a0(&dStack_2a8,&dStack_b8);
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_b8);
  }
  ppdVar16 = &pdStack_188;
  pdStack_180 = &dStack_2a8;
  pdStack_178 = &dStack_3c8;
  uVar5 = CONCAT44(uVar23,uRam00000001420da590/*lerp*/);
  uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,3,uVar5,ppdVar16);
  uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_1400019a0(&dStack_478,uVar4);
  if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_148);
  }
  uStack_148 = 0;
  uStack_140 = 0x500000000;
  pdStack_170 = &dStack_1d8;
  uStack_b0._0_4_ = uStack_1c0;
  uStack_b0._4_4_ = uStack_1bc;
  if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
    dStack_b8 = dStack_1c8;
  }
  else {
    FUN_1407438b0(&dStack_b8,&dStack_1c8);
  }
  FUN_140003ca0(&dStack_b8,&uStack_358);
  FUN_1400019a0(&uStack_278,&dStack_b8);
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_b8);
  }
  puStack_168 = &uStack_278;
  pdStack_160 = &dStack_3c8;
  uVar5 = CONCAT44(uVar23,uRam00000001420da590/*lerp*/);
  uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_148,3,uVar5,&pdStack_170);
  uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_1400019a0(&dStack_468,uVar4);
  uStack_118 = 0x41;
  uVar4 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18de4/*var:ui*/);
  uStack_b0._4_4_ = 0;
  dStack_b8 = 0.0;
  iVar3 = FUN_1416d9df0(uVar4,&dStack_b8,dRam00000001420f6b08,0);
  if (iVar3 == 0) {
    uStack_118 = 0x42;
    func_0x0001416b8460(1);
    uStack_118 = 0x43;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    pdStack_1b0 = &dStack_1e8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_1b8 = &dStack_498;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2f8,uVar4);
    pdStack_1a8 = &dStack_2f8;
    pdStack_1a0 = &dStack_1d8;
    if ((0x46U >> (uStack_2cc & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_2d8);
    }
    FUN_1416ab000(&dStack_2d8,0x1420b9946);
    uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
    pdStack_198 = &dStack_2d8;
    FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_1a8);
    uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_118 = 0x44;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    pdStack_1b0 = &dStack_1e8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_1b8 = &dStack_478;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2f8,uVar4);
    pdStack_1a8 = &dStack_2f8;
    pdStack_1a0 = &dStack_1d8;
    if ((0x46U >> (uStack_2cc & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_2d8);
    }
    FUN_1416ab000(&dStack_2d8,0x1420b994e);
    uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
    pdStack_198 = &dStack_2d8;
    FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_1a8);
    uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_118 = 0x45;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    pdStack_1b0 = &dStack_1d8;
    pdStack_1a8 = &dStack_1e8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_1b8 = &dStack_488;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2e8,uVar4);
    pdStack_1a0 = &dStack_2e8;
    if ((0x46U >> (uStack_2cc & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_2d8);
    }
    FUN_1416ab000(&dStack_2d8,0x1420b9956);
    uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
    pdStack_198 = &dStack_2d8;
    FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_1a8);
    uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_118 = 0x46;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    pdStack_1b0 = &dStack_1d8;
    pdStack_1a8 = &dStack_1e8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_1b8 = &dStack_468;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2e8,uVar4);
    pdStack_1a0 = &dStack_2e8;
    if ((0x46U >> (uStack_2cc & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_2d8);
    }
    FUN_1416ab000(&dStack_2d8,0x1420b995d);
    uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
    pdStack_198 = &dStack_2d8;
    FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_1a8);
    uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_118 = 0x48;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_138);
    }
    uStack_138 = 0;
    uStack_130 = 0x500000000;
    if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_148);
    }
    uStack_148 = 0;
    uStack_140 = 0x500000000;
    pdStack_1b0 = &dStack_1e8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_1b8 = &dStack_498;
    pdStack_1a8 = &dStack_498;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2e8,uVar4);
    pdStack_1a0 = &dStack_2e8;
    FUN_140002730(&dStack_2d8,0x142180a30);
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_198 = &dStack_2d8;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1a8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2c8,uVar4);
    pdStack_188 = &dStack_1d8;
    pdStack_190 = &dStack_2c8;
    FUN_140002730(&dStack_2a8,0x1420b9af0);
    pdStack_180 = &dStack_2a8;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_148,0,CONCAT44(uVar23,uRam00000001420dadb0/*draw_get_colour*/),0
                         );
    FUN_1400019a0(&dStack_298,uVar4);
    ppdVar16 = &pdStack_198;
    pdStack_178 = &dStack_298;
    FUN_1400d9120(plStack_a8,uStack_d0,&uStack_c8,5,ppdVar16);
    uVar23 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
    uStack_118 = 0x49;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_138);
    }
    uStack_138 = 0;
    uStack_130 = 0x500000000;
    if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_148);
    }
    uStack_148 = 0;
    uStack_140 = 0x500000000;
    pdStack_1b0 = &dStack_1e8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_1b8 = &dStack_478;
    pdStack_1a8 = &dStack_478;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2e8,uVar4);
    pdStack_1a0 = &dStack_2e8;
    FUN_140002730(&dStack_2d8,0x142180a30);
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_198 = &dStack_2d8;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1a8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2c8,uVar4);
    pdStack_188 = &dStack_1d8;
    pdStack_190 = &dStack_2c8;
    FUN_140002730(&dStack_2a8,0x1420b9aa0);
    pdStack_180 = &dStack_2a8;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_148,0,CONCAT44(uVar23,uRam00000001420dadb0/*draw_get_colour*/),0
                         );
    FUN_1400019a0(&dStack_298,uVar4);
    ppdVar16 = &pdStack_198;
    pdStack_178 = &dStack_298;
    FUN_1400d9120(plStack_a8,uStack_d0,&uStack_c8,5,ppdVar16);
    uVar23 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
    uStack_118 = 0x4a;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_138);
    }
    uStack_138 = 0;
    uStack_130 = 0x500000000;
    if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_148);
    }
    uStack_148 = 0;
    uStack_140 = 0x500000000;
    pdStack_1b0 = &dStack_1d8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_1b8 = &dStack_488;
    pdStack_1a8 = &dStack_488;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2e8,uVar4);
    pdStack_1a0 = &dStack_2e8;
    FUN_140002730(&dStack_2d8,0x142180a30);
    pdStack_190 = &dStack_1e8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_198 = &dStack_2d8;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1a8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2b8,uVar4);
    pdStack_188 = &dStack_2b8;
    FUN_140002730(&dStack_2a8,0x142180a30);
    pdStack_180 = &dStack_2a8;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_148,0,CONCAT44(uVar23,uRam00000001420dadb0/*draw_get_colour*/),0
                         );
    FUN_1400019a0(&dStack_298,uVar4);
    ppdVar16 = &pdStack_198;
    pdStack_178 = &dStack_298;
    FUN_1400d9120(plStack_a8,uStack_d0,&uStack_c8,5,ppdVar16);
    uVar23 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
    uStack_118 = 0x4b;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_138);
    }
    uStack_138 = 0;
    uStack_130 = 0x500000000;
    if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_148);
    }
    uStack_148 = 0;
    uStack_140 = 0x500000000;
    pdStack_1b0 = &dStack_1d8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_1b8 = &dStack_468;
    pdStack_1a8 = &dStack_468;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2e8,uVar4);
    pdStack_1a0 = &dStack_2e8;
    FUN_140002730(&dStack_2d8,0x142180a30);
    pdStack_190 = &dStack_1e8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_198 = &dStack_2d8;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1a8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2b8,uVar4);
    pdStack_188 = &dStack_2b8;
    FUN_140002730(&dStack_2a8,0x1420b9b00);
    pdStack_180 = &dStack_2a8;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_148,0,CONCAT44(uVar23,uRam00000001420dadb0/*draw_get_colour*/),0
                         );
    FUN_1400019a0(&dStack_298,uVar4);
    ppdVar16 = &pdStack_198;
    pdStack_178 = &dStack_298;
    FUN_1400d9120(plStack_a8,uStack_d0,&uStack_c8,5,ppdVar16);
    uVar23 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
    uStack_118 = 0x4d;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    FUN_140002730(&dStack_318,0x1420b9b10);
    uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
    pdStack_1b8 = &dStack_318;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    cVar1 = FUN_1416927d0(uVar4);
    if (cVar1 == '\0') {
      if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_f0);
      }
      uStack_f0 = 0;
      uStack_e8 = 0x500000000;
      FUN_140002730(&dStack_308,0x1420b9a70);
      pdStack_1b0 = &dStack_308;
      uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
      uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,1,uVar5,&pdStack_1b0);
      uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
      cVar1 = FUN_1416927d0(uVar4);
      if (cVar1 == '\0') {
        uStack_118 = 0x51;
        if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_c8);
        }
        uStack_c8 = 0;
        uStack_c0 = 0x500000000;
        FUN_140002730(&dStack_318,0x1420b9a80);
        uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
        pdStack_1b8 = &dStack_318;
        uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
        uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
        cVar1 = FUN_1416927d0(uVar4);
        if (cVar1 == '\0') {
          uStack_118 = 0x55;
          if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
            FUN_140001b50(&uStack_c8);
          }
          uStack_c8 = 0;
          uStack_c0 = 0x500000000;
          FUN_140002730(&dStack_318,0x1420b9a50);
          uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
          pdStack_1b8 = &dStack_318;
          uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
          uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
          cVar1 = FUN_1416927d0(uVar4);
          if (cVar1 == '\0') {
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            FUN_140002730(&dStack_318,0x1420b9a60);
            uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
            pdStack_1b8 = &dStack_318;
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            cVar1 = FUN_1416927d0(uVar4);
            if (cVar1 != '\0') {
              uStack_118 = 0x66;
              puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18de4/*var:ui*/);
              if ((0x46U >> (*(uint *)((longlong)puVar13 + 0xc) & 0x1f) & 1) != 0) {
                FUN_140001b50(puVar13);
              }
              *(undefined4 *)((longlong)puVar13 + 0xc) = 0;
              *puVar13 = 0x4008000000000000/*3 (obj:oKS_Reality)*/;
              uStack_118 = 0x67;
              plStack_1f0 = (longlong *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x1890a/*var:fade*/);
              if ((0x46U >> (*(uint *)((longlong)plStack_1f0 + 0xc) & 0x1f) & 1) != 0) {
                FUN_140001b50(plStack_1f0);
              }
              *(undefined4 *)((longlong)plStack_1f0 + 0xc) = 0;
              *plStack_1f0 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
              uStack_118 = 0x68;
              puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18df9/*var:ui_sel*/);
              if ((0x46U >> (*(uint *)((longlong)puVar13 + 0xc) & 0x1f) & 1) != 0) {
                FUN_140001b50(puVar13);
              }
              *(undefined4 *)((longlong)puVar13 + 0xc) = 0;
              *puVar13 = 0;
              uStack_118 = 0x69;
              puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
              if ((0x46U >> (*(uint *)((longlong)puVar13 + 0xc) & 0x1f) & 1) != 0) {
                FUN_140001b50(puVar13);
              }
              goto code_r0x000140727c83;
            }
          }
          else {
            uStack_118 = 0x56;
            puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18de4/*var:ui*/);
            if ((0x46U >> (*(uint *)((longlong)puVar13 + 0xc) & 0x1f) & 1) != 0) {
              FUN_140001b50(puVar13);
            }
            *(undefined4 *)((longlong)puVar13 + 0xc) = 0;
            *puVar13 = 0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/;
            uStack_118 = 0x57;
            plStack_1f0 = (longlong *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x1890a/*var:fade*/);
            if ((0x46U >> (*(uint *)((longlong)plStack_1f0 + 0xc) & 0x1f) & 1) != 0) {
              FUN_140001b50(plStack_1f0);
            }
            *(undefined4 *)((longlong)plStack_1f0 + 0xc) = 0;
            *plStack_1f0 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
            uStack_118 = 0x58;
            puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18df9/*var:ui_sel*/);
            if ((0x46U >> (*(uint *)((longlong)puVar13 + 0xc) & 0x1f) & 1) != 0) {
              FUN_140001b50(puVar13);
            }
            *(undefined4 *)((longlong)puVar13 + 0xc) = 0;
            *puVar13 = 0;
            uStack_118 = 0x59;
            puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
            if ((0x46U >> (*(uint *)((longlong)puVar13 + 0xc) & 0x1f) & 1) != 0) {
              FUN_140001b50(puVar13);
            }
            *(undefined4 *)((longlong)puVar13 + 0xc) = 0;
            *puVar13 = 0;
            uStack_118 = 0x5b;
            puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b4a/*var:option_save*/);
            if ((0x46U >> (*(uint *)((longlong)puVar13 + 0xc) & 0x1f) & 1) != 0) {
              FUN_140001b50(puVar13);
            }
            *(undefined4 *)((longlong)puVar13 + 0xc) = 0;
            *puVar13 = 0;
            uStack_118 = 0x5d;
            plRam0000000142182d90 = (longlong *)0x28d30;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
            puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
            if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_318);
            }
            FUN_1416ab000(&dStack_318,0x1420b9962);
            pdStack_1b8 = &dStack_318;
            if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 1) {
                uVar23 = func_0x0001416ba8f0(*plVar14);
                plVar14 = (longlong *)0x0;
                FUN_1416ab080(&UNK_141981ee8,0,uVar23);
                goto code_r0x000140729e11;
              }
              plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
              if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x000140729e1e;
code_r0x000140729e4a:
              FUN_1416ab080(&UNK_141981f1a);
            }
            else {
              FUN_1416ab080(&UNK_141981f1a);
code_r0x000140729e11:
              if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) != 2) goto code_r0x000140729e4a;
code_r0x000140729e1e:
              if (*plVar14 == 0) goto code_r0x000140729e4a;
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 1) {
                uVar23 = func_0x0001416ba8f0(*plVar14);
                plVar14 = (longlong *)0x0;
                FUN_1416ab080(&UNK_141981ee8,0,uVar23);
              }
              else {
                plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
              }
            }
            FUN_1400019a0(&dStack_308,plVar14);
            pdStack_1b0 = &dStack_308;
            FUN_140002730(&dStack_2f8,0x1420b9aa0);
            pdStack_1a8 = &dStack_2f8;
            uVar4 = FUN_140120200(plStack_a8,uStack_d0,&uStack_c8,3,&pdStack_1b8);
            FUN_1416a8cb0(plStack_a8);
            puVar19 = (undefined8 *)FUN_1416924a0(puVar13,0);
            FUN_1416a8cb0(*puVar13);
            uVar5 = FUN_1416924a0(puVar19,1);
            FUN_1416a8cb0(*puVar19);
            FUN_1400019a0(uVar5,uVar4);
            func_0x0001416a8c00(3);
            uStack_118 = 0x5e;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
            puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
            if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_318);
            }
            FUN_1416ab000(&dStack_318,0x1420b9962);
            pdStack_1b8 = &dStack_318;
            if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 2) {
                uVar23 = func_0x0001416ba8f0(*plVar14);
                FUN_1416ab080(&UNK_141981ee8,1,uVar23);
                plVar14 = (longlong *)0x0;
                uVar28 = uRam000000000000000c;
                goto joined_r0x00014072a01a;
              }
              plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
              if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x00014072a020;
code_r0x0001407337b9:
              FUN_1416ab080(&UNK_141981f1a);
            }
            else {
              FUN_1416ab080(&UNK_141981f1a);
              uVar28 = *(uint *)((longlong)plVar14 + 0xc);
joined_r0x00014072a01a:
              if ((uVar28 & 0xffffff) != 2) goto code_r0x0001407337b9;
code_r0x00014072a020:
              if (*plVar14 == 0) goto code_r0x0001407337b9;
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 1) {
                uVar23 = func_0x0001416ba8f0(*plVar14);
                plVar14 = (longlong *)0x0;
                FUN_1416ab080(&UNK_141981ee8,0,uVar23);
              }
              else {
                plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
              }
            }
            FUN_1400019a0(&dStack_308,plVar14);
            pdStack_1b0 = &dStack_308;
            FUN_140002730(&dStack_2f8,0x1420b9aa0);
            pdStack_1a8 = &dStack_2f8;
            uVar4 = FUN_140120200(plStack_a8,uStack_d0,&uStack_c8,3,&pdStack_1b8);
            FUN_1416a8cb0(plStack_a8);
            puVar19 = (undefined8 *)FUN_1416924a0(puVar13,1);
            FUN_1416a8cb0(*puVar13);
            uVar5 = FUN_1416924a0(puVar19,1);
            FUN_1416a8cb0(*puVar19);
            FUN_1400019a0(uVar5,uVar4);
            func_0x0001416a8c00(3);
            uStack_118 = 0x5f;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
            puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
            if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_318);
            }
            FUN_1416ab000(&dStack_318,0x1420b9962);
            pdStack_1b8 = &dStack_318;
            if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 3) {
                uVar23 = func_0x0001416ba8f0(*plVar14);
                FUN_1416ab080(&UNK_141981ee8,2,uVar23);
                plVar14 = (longlong *)0x0;
                uVar28 = uRam000000000000000c;
                goto joined_r0x000140733985;
              }
              plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,2);
              if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x000140733987;
code_r0x0001407339db:
              FUN_1416ab080(&UNK_141981f1a);
            }
            else {
              FUN_1416ab080(&UNK_141981f1a);
              uVar28 = *(uint *)((longlong)plVar14 + 0xc);
joined_r0x000140733985:
              if ((uVar28 & 0xffffff) != 2) goto code_r0x0001407339db;
code_r0x000140733987:
              if (*plVar14 == 0) goto code_r0x0001407339db;
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 1) {
                uVar23 = func_0x0001416ba8f0(*plVar14);
                plVar14 = (longlong *)0x0;
                FUN_1416ab080(&UNK_141981ee8,0,uVar23);
              }
              else {
                plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
              }
            }
            FUN_1400019a0(&dStack_308,plVar14);
            pdStack_1b0 = &dStack_308;
            FUN_140002730(&dStack_2f8,0x142180a30);
            pdStack_1a8 = &dStack_2f8;
            uVar4 = FUN_140120200(plStack_a8,uStack_d0,&uStack_c8,3,&pdStack_1b8);
            FUN_1416a8cb0(plStack_a8);
            puVar19 = (undefined8 *)FUN_1416924a0(puVar13,2);
            FUN_1416a8cb0(*puVar13);
            uVar5 = FUN_1416924a0(puVar19,1);
            FUN_1416a8cb0(*puVar19);
            FUN_1400019a0(uVar5,uVar4);
            func_0x0001416a8c00(3);
            uStack_118 = 0x60;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
            puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
            if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_318);
            }
            FUN_1416ab000(&dStack_318,0x1420b9962);
            pdStack_1b8 = &dStack_318;
            if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 4) {
                uVar23 = func_0x0001416ba8f0(*plVar14);
                FUN_1416ab080(&UNK_141981ee8,3,uVar23);
                plVar14 = (longlong *)0x0;
                uVar28 = uRam000000000000000c;
                goto joined_r0x000140733ba7;
              }
              plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,3);
              if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x000140733ba9;
code_r0x000140733bfd:
              FUN_1416ab080(&UNK_141981f1a);
            }
            else {
              FUN_1416ab080(&UNK_141981f1a);
              uVar28 = *(uint *)((longlong)plVar14 + 0xc);
joined_r0x000140733ba7:
              if ((uVar28 & 0xffffff) != 2) goto code_r0x000140733bfd;
code_r0x000140733ba9:
              if (*plVar14 == 0) goto code_r0x000140733bfd;
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 1) {
                uVar23 = func_0x0001416ba8f0(*plVar14);
                plVar14 = (longlong *)0x0;
                FUN_1416ab080(&UNK_141981ee8,0,uVar23);
              }
              else {
                plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
              }
            }
            FUN_1400019a0(&dStack_308,plVar14);
            pdStack_1b0 = &dStack_308;
            FUN_140002730(&dStack_2f8,0x1420b9aa0);
            pdStack_1a8 = &dStack_2f8;
            uVar4 = FUN_140120200(plStack_a8,uStack_d0,&uStack_c8,3,&pdStack_1b8);
            FUN_1416a8cb0(plStack_a8);
            puVar19 = (undefined8 *)FUN_1416924a0(puVar13,3);
            FUN_1416a8cb0(*puVar13);
            uVar5 = FUN_1416924a0(puVar19,1);
            FUN_1416a8cb0(*puVar19);
            FUN_1400019a0(uVar5,uVar4);
            func_0x0001416a8c00(3);
            uStack_118 = 0x61;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
            puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
            if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_318);
            }
            FUN_1416ab000(&dStack_318,0x1420b9962);
            pdStack_1b8 = &dStack_318;
            if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 5) {
                uVar23 = func_0x0001416ba8f0(*plVar14);
                FUN_1416ab080(&UNK_141981ee8,4,uVar23);
                plVar14 = (longlong *)0x0;
                uVar28 = uRam000000000000000c;
                goto joined_r0x000140733dc9;
              }
              plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,4);
              if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x000140733dcb;
code_r0x000140733e1f:
              FUN_1416ab080(&UNK_141981f1a);
            }
            else {
              FUN_1416ab080(&UNK_141981f1a);
              uVar28 = *(uint *)((longlong)plVar14 + 0xc);
joined_r0x000140733dc9:
              if ((uVar28 & 0xffffff) != 2) goto code_r0x000140733e1f;
code_r0x000140733dcb:
              if (*plVar14 == 0) goto code_r0x000140733e1f;
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 1) {
                uVar23 = func_0x0001416ba8f0(*plVar14);
                plVar14 = (longlong *)0x0;
                FUN_1416ab080(&UNK_141981ee8,0,uVar23);
              }
              else {
                plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
              }
            }
            FUN_1400019a0(&dStack_308,plVar14);
            pdStack_1b0 = &dStack_308;
            FUN_140002730(&dStack_2f8,0x1420b9aa0);
            pdStack_1a8 = &dStack_2f8;
            uVar4 = FUN_140120200(plStack_a8,uStack_d0,&uStack_c8,3,&pdStack_1b8);
            FUN_1416a8cb0(plStack_a8);
            puVar19 = (undefined8 *)FUN_1416924a0(puVar13,4);
            FUN_1416a8cb0(*puVar13);
            uVar5 = FUN_1416924a0(puVar19,1);
            FUN_1416a8cb0(*puVar19);
            FUN_1400019a0(uVar5,uVar4);
            func_0x0001416a8c00(3);
            uStack_118 = 0x62;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
            puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
            if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_318);
            }
            FUN_1416ab000(&dStack_318,0x1420b9962);
            pdStack_1b8 = &dStack_318;
            if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 6) {
                uVar23 = func_0x0001416ba8f0(*plVar14);
                FUN_1416ab080(&UNK_141981ee8,5,uVar23);
                plVar14 = (longlong *)0x0;
                uVar28 = uRam000000000000000c;
                goto joined_r0x000140733feb;
              }
              plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,5);
              if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x000140733fed;
code_r0x000140734041:
              FUN_1416ab080(&UNK_141981f1a);
            }
            else {
              FUN_1416ab080(&UNK_141981f1a);
              uVar28 = *(uint *)((longlong)plVar14 + 0xc);
joined_r0x000140733feb:
              if ((uVar28 & 0xffffff) != 2) goto code_r0x000140734041;
code_r0x000140733fed:
              if (*plVar14 == 0) goto code_r0x000140734041;
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 1) {
                uVar23 = func_0x0001416ba8f0(*plVar14);
                plVar14 = (longlong *)0x0;
                FUN_1416ab080(&UNK_141981ee8,0,uVar23);
              }
              else {
                plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
              }
            }
            FUN_1400019a0(&dStack_308,plVar14);
            pdStack_1b0 = &dStack_308;
            FUN_140002730(&dStack_2f8,0x1420b9aa0);
            pdStack_1a8 = &dStack_2f8;
            ppdVar16 = &pdStack_1b8;
            uVar4 = FUN_140120200(plStack_a8,uStack_d0,&uStack_c8,3,ppdVar16);
            uVar23 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
            FUN_1416a8cb0(plStack_a8);
            puVar19 = (undefined8 *)FUN_1416924a0(puVar13,5);
            FUN_1416a8cb0(*puVar13);
            uVar5 = FUN_1416924a0(puVar19,1);
            FUN_1416a8cb0(*puVar19);
            FUN_1400019a0(uVar5,uVar4);
            func_0x0001416a8c00(3);
          }
        }
        else {
          uStack_118 = 0x52;
          puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18de4/*var:ui*/);
          if ((0x46U >> (*(uint *)((longlong)puVar13 + 0xc) & 0x1f) & 1) != 0) {
            FUN_140001b50(puVar13);
          }
          *(undefined4 *)((longlong)puVar13 + 0xc) = 0;
          *puVar13 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
          uStack_118 = 0x53;
          plStack_1f0 = (longlong *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x1890a/*var:fade*/);
          if ((0x46U >> (*(uint *)((longlong)plStack_1f0 + 0xc) & 0x1f) & 1) != 0) {
            FUN_140001b50(plStack_1f0);
          }
          *(undefined4 *)((longlong)plStack_1f0 + 0xc) = 0;
          *plStack_1f0 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
        }
        goto code_r0x0001407343bd;
      }
    }
    uStack_118 = 0x4e;
    puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x188fa/*var:EXIT*/);
    if ((0x46U >> (*(uint *)((longlong)puVar13 + 0xc) & 0x1f) & 1) != 0) {
      FUN_140001b50(puVar13);
    }
    *(undefined4 *)((longlong)puVar13 + 0xc) = 0;
    *puVar13 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
    uStack_118 = 0x4f;
    goto joined_r0x0001407344f9;
  }
  uStack_118 = 0x6c;
  uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18de4/*var:ui*/);
  uStack_b0._4_4_ = 0;
  dStack_b8 = 1.0;
  iVar3 = FUN_1416d9df0(uVar4,&dStack_b8,dRam00000001420f6b08,0);
  if (iVar3 == 0) {
    uStack_118 = 0x6d;
    func_0x0001416b8460(1);
    uStack_118 = 0x6e;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    pdStack_1b0 = &dStack_1d8;
    pdStack_1a8 = &dStack_1e8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_1b8 = &dStack_488;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2e8,uVar4);
    pdStack_1a0 = &dStack_2e8;
    if ((0x46U >> (uStack_2cc & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_2d8);
    }
    FUN_1416ab000(&dStack_2d8,0x1420b996b);
    uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
    pdStack_198 = &dStack_2d8;
    FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_1a8);
    uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_118 = 0x6f;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_138);
    }
    uStack_138 = 0;
    uStack_130 = 0x500000000;
    pdStack_1b0 = &dStack_1d8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_1b8 = &dStack_468;
    pdStack_1a8 = pdStack_1b0;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2e8,uVar4);
    pdStack_1a0 = &dStack_2e8;
    pdStack_198 = &dStack_1e8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1a8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2c8,uVar4);
    pdStack_190 = &dStack_2c8;
    if ((0x46U >> (uStack_2ac & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_2b8);
    }
    FUN_1416ab000(&dStack_2b8,0x1420b9970);
    uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
    pdStack_188 = &dStack_2b8;
    FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_198);
    uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_118 = 0x70;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_138);
    }
    uStack_138 = 0;
    uStack_130 = 0x500000000;
    if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_148);
    }
    uStack_148 = 0;
    uStack_140 = 0x500000000;
    pdStack_1b0 = &dStack_1d8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_1b8 = &dStack_488;
    pdStack_1a8 = &dStack_488;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2e8,uVar4);
    pdStack_1a0 = &dStack_2e8;
    FUN_140002730(&dStack_2d8,0x142180a30);
    pdStack_190 = &dStack_1e8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_198 = &dStack_2d8;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1a8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2b8,uVar4);
    pdStack_188 = &dStack_2b8;
    FUN_140002730(&dStack_2a8,0x142180a30);
    pdStack_180 = &dStack_2a8;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_148,0,CONCAT44(uVar23,uRam00000001420dadb0/*draw_get_colour*/),0
                         );
    FUN_1400019a0(&dStack_298,uVar4);
    ppdVar30 = &pdStack_198;
    pdStack_178 = &dStack_298;
    FUN_1400d9120(plStack_a8,uStack_d0,&uStack_c8,5,ppdVar30);
    uVar23 = (undefined4)((ulonglong)ppdVar30 >> 0x20);
    uStack_118 = 0x71;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_138);
    }
    uStack_138 = 0;
    uStack_130 = 0x500000000;
    if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_148);
    }
    uStack_148 = 0;
    uStack_140 = 0x500000000;
    if ((0x46U >> (uStack_360._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_368);
    }
    uStack_368 = 0;
    uStack_360 = 0x500000000;
    pdStack_1b0 = &dStack_1d8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_1b8 = &dStack_468;
    pdStack_1a8 = pdStack_1b0;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_148,2,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2e8,uVar4);
    pdStack_1a0 = &dStack_2e8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_198 = &dStack_468;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,uVar5,&pdStack_1a8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2c8,uVar4);
    pdStack_190 = &dStack_2c8;
    FUN_140002730(&dStack_2b8,0x142180a30);
    pdStack_180 = &dStack_1e8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_188 = &dStack_2b8;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_198);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_298,uVar4);
    pdStack_178 = &dStack_298;
    FUN_140002730(&dStack_288,0x1420b9b00);
    pdStack_170 = &dStack_288;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_368,0,CONCAT44(uVar23,uRam00000001420dadb0/*draw_get_colour*/),0
                         );
    FUN_1400019a0(&uStack_278,uVar4);
    puStack_168 = &uStack_278;
    FUN_1400d9120(plStack_a8,uStack_d0,&uStack_c8,5,ppdVar16);
    uVar23 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
    uStack_118 = 0x73;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    FUN_140002730(&dStack_318,0x1420b9b10);
    uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
    pdStack_1b8 = &dStack_318;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    cVar1 = FUN_1416927d0(uVar4);
    if (cVar1 == '\0') {
      if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_f0);
      }
      uStack_f0 = 0;
      uStack_e8 = 0x500000000;
      FUN_140002730(&dStack_308,0x1420b9a70);
      pdStack_1b0 = &dStack_308;
      uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
      uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,1,uVar5,&pdStack_1b0);
      uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
      cVar1 = FUN_1416927d0(uVar4);
      if (cVar1 == '\0') {
        if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_c8);
        }
        uStack_c8 = 0;
        uStack_c0 = 0x500000000;
        FUN_140002730(&dStack_318,0x1420b9a80);
        uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
        pdStack_1b8 = &dStack_318;
        uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
        uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
        cVar1 = FUN_1416927d0(uVar4);
        if (cVar1 != '\0') {
          uStack_118 = 0x78;
          if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
            FUN_140001b50(&uStack_f0);
          }
          uStack_f0 = 0;
          uStack_e8 = 0x500000000;
          uVar4 = CONCAT44(uVar23,uRam00000001420da390/*instance_activate_all*/);
          FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,0,uVar4,0);
          uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
          uStack_118 = 0x7a;
          FUN_1416f7fa0(0,0);
        }
        goto code_r0x0001407343bd;
      }
    }
    uStack_118 = 0x74;
    plStack_1f0 = (longlong *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x1890a/*var:fade*/);
    if ((0x46U >> (*(uint *)((longlong)plStack_1f0 + 0xc) & 0x1f) & 1) != 0) {
      FUN_140001b50(plStack_1f0);
    }
    *(undefined4 *)((longlong)plStack_1f0 + 0xc) = 0;
    *plStack_1f0 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
    uStack_118 = 0x75;
    puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18de4/*var:ui*/);
    if ((0x46U >> (*(uint *)((longlong)puVar13 + 0xc) & 0x1f) & 1) != 0) {
      FUN_140001b50(puVar13);
    }
code_r0x000140727c83:
    *(undefined4 *)((longlong)puVar13 + 0xc) = 0;
    *puVar13 = 0;
  }
  else {
    uStack_118 = 0x7d;
    uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18de4/*var:ui*/);
    uStack_b0._4_4_ = 0;
    dStack_b8 = 2.0;
    iVar3 = FUN_1416d9df0(uVar4,&dStack_b8,dRam00000001420f6b08,0);
    if (iVar3 != 0) {
      uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18de4/*var:ui*/);
      uStack_b0._4_4_ = 0;
      dStack_b8 = 3.0;
      iVar3 = FUN_1416d9df0(uVar4,&dStack_b8,dRam00000001420f6b08,0);
      if (iVar3 == 0) {
        uStack_118 = 0xf1;
        if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_c8);
        }
        uStack_c8 = 0;
        uStack_c0 = 0x500000000;
        FUN_140002730(&dStack_318,0x1420b9b10);
        uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
        pdStack_1b8 = &dStack_318;
        uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
        uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
        cVar1 = FUN_1416927d0(uVar4);
        if (cVar1 != '\0') {
          uStack_118 = 0xf3;
          plStack_1f0 = (longlong *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x1890a/*var:fade*/);
          if ((0x46U >> (*(uint *)((longlong)plStack_1f0 + 0xc) & 0x1f) & 1) != 0) {
            FUN_140001b50(plStack_1f0);
          }
          *(undefined4 *)((longlong)plStack_1f0 + 0xc) = 0;
          *plStack_1f0 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
          uStack_118 = 0xf4;
          puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18de4/*var:ui*/);
          if ((0x46U >> (*(uint *)((longlong)puVar13 + 0xc) & 0x1f) & 1) != 0) {
            FUN_140001b50(puVar13);
          }
          *(undefined4 *)((longlong)puVar13 + 0xc) = 0;
          *puVar13 = 0;
          uStack_118 = 0xf5;
          puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
          if ((0x46U >> (*(uint *)((longlong)puVar13 + 0xc) & 0x1f) & 1) != 0) {
            FUN_140001b50(puVar13);
          }
          *(undefined4 *)((longlong)puVar13 + 0xc) = 0;
          *puVar13 = 0;
        }
        uStack_118 = 0xf9;
        if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_c8);
        }
        uStack_c8 = 0;
        uStack_c0 = 0x500000000;
        FUN_140002730(&dStack_318,0x1420b9a50);
        uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
        pdStack_1b8 = &dStack_318;
        uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
        uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
        cVar1 = FUN_1416927d0(uVar4);
        if (cVar1 == '\0') {
          uStack_118 = 0xff;
          if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
            FUN_140001b50(&uStack_c8);
          }
          uStack_c8 = 0;
          uStack_c0 = 0x500000000;
          FUN_140002730(&dStack_318,0x1420b9a60);
          uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
          pdStack_1b8 = &dStack_318;
          uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
          uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
          cVar1 = FUN_1416927d0(uVar4);
          if (cVar1 == '\0') {
            uStack_118 = 0x105;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            FUN_140002730(&dStack_318,0x1420b9a70);
            uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
            pdStack_1b8 = &dStack_318;
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            cVar1 = FUN_1416927d0(uVar4);
            if (cVar1 == '\0') {
              uStack_118 = 0x10b;
              if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&uStack_c8);
              }
              uStack_c8 = 0;
              uStack_c0 = 0x500000000;
              FUN_140002730(&dStack_318,0x1420b9a80);
              uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
              pdStack_1b8 = &dStack_318;
              uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
              uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
              cVar1 = FUN_1416927d0(uVar4);
              if (cVar1 != '\0') {
                uStack_118 = 0x10d;
                uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
                FUN_140001c50(uVar4,0x10);
                uStack_b0._4_4_ = 0;
                dStack_b8 = 256.0;
                iVar3 = FUN_1416d9df0(uVar4,&dStack_b8,dRam00000001420f6b08,1);
                if (0 < iVar3) {
                  uStack_118 = 0x10e;
                  uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
                  uStack_b0._4_4_ = 0;
                  dStack_b8 = 256.0;
                  FUN_140003e00(uVar4,&dStack_b8);
                  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                    FUN_140001b50(&dStack_b8);
                  }
                }
              }
            }
            else {
              uStack_118 = 0x106;
              uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
              lVar15 = FUN_141693ca0(uVar4);
              if ((double)((longlong)(((ulonglong)(lVar15 >> 0x3f) >> 0x3c) + lVar15) >> 4) <=
                  dRam00000001420f6b08) {
                uStack_118 = 0x107;
                uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
                FUN_140001c50(uVar4,0x100);
              }
              uStack_118 = 0x108;
              uStack_b0._4_4_ = 0;
              dStack_b8 = 16.0;
              FUN_140003e00(uVar4,&dStack_b8);
              if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_b8);
              }
            }
          }
          else {
            uStack_118 = 0x101;
            puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
            FUN_140001c50(puVar13,1);
            if ((*(uint *)((longlong)puVar13 + 0xc) & 0xffffff) == 0) {
              uVar22 = (undefined4)*puVar13;
            }
            else {
              uVar22 = FUN_1416940c0(puVar13);
            }
            dVar24 = (double)FUN_141944a50(uVar22,0x4030000000000000/*16 (obj:oDlg_BM_Julaak)*/);
            if (dVar24 <= dRam00000001420f6b08) {
              uStack_118 = 0x102;
              uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
              uStack_b0._4_4_ = 0;
              dStack_b8 = 16.0;
              FUN_140003e00(uVar4,&dStack_b8);
              if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_b8);
              }
            }
          }
        }
        else {
          uStack_118 = 0xfa;
          puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
          if ((*(uint *)((longlong)puVar13 + 0xc) & 0xffffff) == 0) {
            uVar22 = (undefined4)*puVar13;
          }
          else {
            uVar22 = FUN_1416940c0(puVar13);
          }
          dVar24 = (double)FUN_141944a50(uVar22,0x4030000000000000/*16 (obj:oDlg_BM_Julaak)*/);
          if (dVar24 <= dRam00000001420f6b08) {
            uStack_118 = 0xfb;
            puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
            FUN_140001c50(puVar13,0x10);
          }
          uStack_118 = 0xfc;
          uStack_b0._4_4_ = 0;
          dStack_b8 = 1.0;
          FUN_140003e00(puVar13,&dStack_b8);
          if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_b8);
          }
        }
        uStack_118 = 0x111;
        if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_c8);
        }
        uStack_c8 = 0;
        uStack_c0 = 0x500000000;
        puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
        FUN_1400019a0(&dStack_318,puVar13);
        pdStack_1b8 = &dStack_318;
        FUN_140002730(&dStack_308,0x142180a30);
        pdStack_1b0 = &dStack_308;
        FUN_140002730(&dStack_2f8,0x1420b9b40);
        pdStack_1a8 = &dStack_2f8;
        uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,
                              CONCAT44(uVar23,uRam00000001420da130/*clamp*/),&pdStack_1b8);
        FUN_1416a8cb0(plStack_a8);
        FUN_1400019a0(puVar13,uVar4);
        func_0x0001416a8c00(1);
        uStack_118 = 0x115;
        if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_c8);
        }
        uStack_c8 = 0;
        uStack_c0 = 0x500000000;
        uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c92/*var:sigil_sel_anx*/);
        FUN_1400019a0(&dStack_318,uVar4);
        pdStack_1b8 = &dStack_318;
        if ((*(uint *)((longlong)puVar13 + 0xc) & 0xffffff) == 0) {
          uVar23 = (undefined4)*puVar13;
        }
        else {
          uVar23 = FUN_1416940c0(puVar13);
        }
        uVar5 = 0x4030000000000000/*16 (obj:oDlg_BM_Julaak)*/;
        dVar24 = (double)FUN_141944a50(uVar23,0x4030000000000000/*16 (obj:oDlg_BM_Julaak)*/);
        if ((0x46U >> (uStack_2fc & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_308);
        }
        uStack_2fc = 0;
        pdStack_1b0 = &dStack_308;
        dStack_308 = dVar24;
        FUN_140002730(&dStack_2f8,0x1420b9b00);
        pdStack_1a8 = &dStack_2f8;
        uVar6 = FUN_1400b9c80(plStack_a8,uStack_d0,&uStack_c8,3,&pdStack_1b8);
        FUN_1416a8cb0(plStack_a8);
        FUN_1400019a0(uVar4,uVar6);
        func_0x0001416a8c00(1);
        uStack_118 = 0x116;
        if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_c8);
        }
        uStack_c8 = 0;
        uStack_c0 = 0x500000000;
        uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c93/*var:sigil_sel_any*/);
        FUN_1400019a0(&dStack_318,uVar4);
        pdStack_1b8 = &dStack_318;
        lVar15 = FUN_141693ca0(puVar13);
        if ((0x46U >> (uStack_2fc & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_308);
        }
        dStack_308 = (double)((longlong)(((ulonglong)(lVar15 >> 0x3f) >> 0x3c) + lVar15) >> 4);
        uStack_2fc = 0;
        pdStack_1b0 = &dStack_308;
        FUN_140002730(&dStack_2f8,0x1420b9b00);
        pdStack_1a8 = &dStack_2f8;
        ppdVar16 = &pdStack_1b8;
        uVar6 = FUN_1400b9c80(plStack_a8,uStack_d0,&uStack_c8,3,ppdVar16);
        FUN_1416a8cb0(plStack_a8);
        FUN_1400019a0(uVar4,uVar6);
        func_0x0001416a8c00(1);
        uStack_118 = 0x11e;
        if ((0x46U >> (uStack_31c & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_328);
        }
        uStack_31c = 0;
        dStack_328 = 0.0;
        while( true ) {
          uStack_b0._4_4_ = 0;
          dStack_b8 = 16.0;
          dVar24 = dRam00000001420f6b08;
          iVar3 = FUN_1416d9df0(&dStack_328,&dStack_b8,dRam00000001420f6b08,1);
          uVar31 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
          uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
          uVar22 = (undefined4)((ulonglong)dVar24 >> 0x20);
          if ((iVar3 == -2) || (-1 < iVar3)) break;
          uStack_118 = 0x11f;
          if ((0x46U >> (uStack_1f4 & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_200);
          }
          uStack_1f4 = 0;
          dStack_200 = 0.0;
          while( true ) {
            uStack_b0._4_4_ = 0;
            dStack_b8 = 16.0;
            iVar3 = FUN_1416d9df0(&dStack_200,&dStack_b8,dRam00000001420f6b08,1);
            if ((iVar3 == -2) || (-1 < iVar3)) break;
            uStack_118 = 0x121;
            uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c92/*var:sigil_sel_anx*/);
            uVar6 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x187ed/*var:CELL_S*/);
            uStack_d4 = uStack_1f4;
            uStack_d8 = uStack_1f8;
            if ((0x46U >> (uStack_1f4 & 0x1f) & 1) == 0) {
              dStack_e0 = dStack_200;
            }
            else {
              FUN_1407438b0(&dStack_e0,&dStack_200);
            }
            FUN_140003e00(&dStack_e0,uVar4);
            uStack_b0._0_4_ = uStack_d8;
            uStack_b0._4_4_ = uStack_d4;
            if ((0x46U >> (uStack_d4 & 0x1f) & 1) == 0) {
              dStack_b8 = dStack_e0;
            }
            else {
              FUN_1407438b0(&dStack_b8,&dStack_e0);
            }
            FUN_140001fe0(&dStack_b8,uVar6);
            FUN_1400019a0(&dStack_388,&dStack_b8);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_e0);
            }
            uStack_118 = 0x122;
            uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c93/*var:sigil_sel_any*/);
            uStack_d4 = uStack_31c;
            uStack_d8 = uStack_320;
            if ((0x46U >> (uStack_31c & 0x1f) & 1) == 0) {
              dStack_e0 = dStack_328;
            }
            else {
              FUN_1407438b0(&dStack_e0,&dStack_328);
            }
            FUN_140003e00(&dStack_e0,uVar4);
            uStack_b0._0_4_ = uStack_d8;
            uStack_b0._4_4_ = uStack_d4;
            if ((0x46U >> (uStack_d4 & 0x1f) & 1) == 0) {
              dStack_b8 = dStack_e0;
            }
            else {
              FUN_1407438b0(&dStack_b8,&dStack_e0);
            }
            FUN_140001fe0(&dStack_b8,uVar6);
            FUN_1400019a0(&dStack_378,&dStack_b8);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_e0);
            }
            uStack_118 = 0x123;
            FUN_140001a50(&dStack_e0,&dStack_328,0x10);
            uStack_b0._0_4_ = uStack_d8;
            uStack_b0._4_4_ = uStack_d4;
            if ((0x46U >> (uStack_d4 & 0x1f) & 1) == 0) {
              dStack_b8 = dStack_e0;
            }
            else {
              FUN_1407438b0(&dStack_b8,&dStack_e0);
            }
            FUN_140003ca0(&dStack_b8,&dStack_200);
            FUN_1400019a0(&dStack_418,&dStack_b8);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_e0);
            }
            uStack_d4 = uStack_224;
            uStack_d8 = uStack_228;
            if ((0x46U >> (uStack_224 & 0x1f) & 1) == 0) {
              dStack_e0 = dStack_230;
            }
            else {
              FUN_1407438b0(&dStack_e0,&dStack_230);
            }
            FUN_140003ca0(&dStack_e0,&uStack_3a8);
            uStack_b0._0_4_ = uStack_d8;
            uStack_b0._4_4_ = uStack_d4;
            if ((0x46U >> (uStack_d4 & 0x1f) & 1) == 0) {
              dStack_b8 = dStack_e0;
            }
            else {
              FUN_1407438b0(&dStack_b8,&dStack_e0);
            }
            FUN_140003ca0(&dStack_b8,uVar6);
            uStack_f4 = uStack_1dc;
            uStack_f8 = uStack_1e0;
            if ((0x46U >> (uStack_1dc & 0x1f) & 1) == 0) {
              dStack_100 = dStack_1e8;
            }
            else {
              FUN_1407438b0(&dStack_100,&dStack_1e8);
            }
            FUN_140003ca0(&dStack_100,&dStack_388);
            iVar3 = FUN_1416d9df0(&dStack_100,&dStack_b8,dRam00000001420f6b08,1);
            if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_100);
            }
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_e0);
            }
            if (iVar3 < 1) {
              uVar4 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x187ed/*var:CELL_S*/);
              uStack_b0._0_4_ = uStack_228;
              uStack_b0._4_4_ = uStack_224;
              if ((0x46U >> (uStack_224 & 0x1f) & 1) == 0) {
                dStack_b8 = dStack_230;
              }
              else {
                FUN_1407438b0(&dStack_b8,&dStack_230);
              }
              FUN_140003e00(&dStack_b8,uVar4);
              uStack_d4 = uStack_1dc;
              uStack_d8 = uStack_1e0;
              if ((0x46U >> (uStack_1dc & 0x1f) & 1) == 0) {
                dStack_e0 = dStack_1e8;
              }
              else {
                FUN_1407438b0(&dStack_e0,&dStack_1e8);
              }
              FUN_140003ca0(&dStack_e0,&dStack_388);
              iVar3 = FUN_1416d9df0(&dStack_e0,&dStack_b8,dRam00000001420f6b08,1);
              if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_e0);
              }
              if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_b8);
              }
              if (iVar3 != -2 && iVar3 < 0) goto code_r0x00014072afd0;
              uVar4 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x187ed/*var:CELL_S*/);
              uStack_d4 = uStack_1bc;
              uStack_d8 = uStack_1c0;
              if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
                dStack_e0 = dStack_1c8;
              }
              else {
                FUN_1407438b0(&dStack_e0,&dStack_1c8);
              }
              FUN_140003ca0(&dStack_e0,&uStack_358);
              uStack_b0._0_4_ = uStack_d8;
              uStack_b0._4_4_ = uStack_d4;
              if ((0x46U >> (uStack_d4 & 0x1f) & 1) == 0) {
                dStack_b8 = dStack_e0;
              }
              else {
                FUN_1407438b0(&dStack_b8,&dStack_e0);
              }
              FUN_140003ca0(&dStack_b8,uVar4);
              uStack_f4 = uStack_1cc;
              uStack_f8 = uStack_1d0;
              if ((0x46U >> (uStack_1cc & 0x1f) & 1) == 0) {
                dStack_100 = dStack_1d8;
              }
              else {
                FUN_1407438b0(&dStack_100,&dStack_1d8);
              }
              FUN_140003ca0(&dStack_100,&dStack_378);
              iVar3 = FUN_1416d9df0(&dStack_100,&dStack_b8,dRam00000001420f6b08,1);
              if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_100);
              }
              if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_b8);
              }
              if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_e0);
              }
              if (0 < iVar3) goto code_r0x00014072afd0;
              uVar4 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x187ed/*var:CELL_S*/);
              uStack_b0._0_4_ = uStack_1c0;
              uStack_b0._4_4_ = uStack_1bc;
              if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
                dStack_b8 = dStack_1c8;
              }
              else {
                FUN_1407438b0(&dStack_b8,&dStack_1c8);
              }
              FUN_140003e00(&dStack_b8,uVar4);
              uStack_d4 = uStack_1cc;
              uStack_d8 = uStack_1d0;
              if ((0x46U >> (uStack_1cc & 0x1f) & 1) == 0) {
                dStack_e0 = dStack_1d8;
              }
              else {
                FUN_1407438b0(&dStack_e0,&dStack_1d8);
              }
              FUN_140003ca0(&dStack_e0,&dStack_378);
              iVar3 = FUN_1416d9df0(&dStack_e0,&dStack_b8,dRam00000001420f6b08,1);
              if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_e0);
              }
              if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_b8);
              }
              if (iVar3 != -2 && iVar3 < 0) goto code_r0x00014072afd0;
              uStack_118 = 0x127;
              uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
              iVar3 = FUN_1416d9df0(&dStack_418,uVar4,dRam00000001420f6b08,0);
              uStack_b0._4_4_ = 0;
              dStack_b8 = *(double *)(&UNK_141986f80 + (ulonglong)(iVar3 == 0) * 8);
              func_0x0001416f15a0((int)dStack_b8);
              if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_b8);
              }
              uStack_118 = 0x128;
              if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&uStack_c8);
              }
              uStack_c8 = 0;
              uStack_c0 = 0x500000000;
              uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
              ppdVar16 = (double **)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x188cb/*var:draw_sigil*/);
              pdVar7 = (double *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18c90/*var:SIGIL_S*/);
              pdStack_1b8 = &dStack_418;
              uStack_b0._4_4_ = uStack_1dc;
              if ((0x46U >> (uStack_1dc & 0x1f) & 1) == 0) {
                dStack_b8 = dStack_1e8;
              }
              else {
                FUN_1407438b0(&dStack_b8,&dStack_1e8);
              }
              FUN_140003ca0(&dStack_b8,&dStack_388);
              FUN_1400019a0(&dStack_308,&dStack_b8);
              if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_b8);
              }
              pdStack_1b0 = &dStack_308;
              uStack_b0._4_4_ = uStack_1cc;
              if ((0x46U >> (uStack_1cc & 0x1f) & 1) == 0) {
                dStack_b8 = dStack_1d8;
              }
              else {
                FUN_1407438b0(&dStack_b8,&dStack_1d8);
              }
              FUN_140003ca0(&dStack_b8,&dStack_378);
              FUN_1400019a0(&dStack_2f8,&dStack_b8);
              if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_b8);
              }
              pdStack_1a8 = &dStack_2f8;
              iVar3 = FUN_1416d9df0(&dStack_418,uVar4,dRam00000001420f6b08,0);
              uStack_b0._4_4_ = *(uint *)((longlong)pdVar7 + 0xc);
              uStack_b0._0_4_ = *(uint *)(pdVar7 + 1);
              if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) == 0) {
                dStack_b8 = *pdVar7;
              }
              else {
                FUN_1407438b0(&dStack_b8,pdVar7);
              }
              FUN_140001c50(&dStack_b8,(iVar3 == 0) * '\x02');
              FUN_1400019a0(&dStack_2e8,&dStack_b8);
              if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_b8);
              }
              pdStack_1a0 = &dStack_2e8;
              FUN_140002730(&dStack_2d8,0x142180a30);
              pdStack_198 = &dStack_2d8;
              FUN_1416ab340(plStack_a8,uStack_d0,&uStack_c8,5,ppdVar16,&pdStack_1b8);
              uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
              dVar24 = dRam00000001420f6b08;
              iVar3 = FUN_1416d9df0(&dStack_418,uVar4,dRam00000001420f6b08,0);
              uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
              uVar22 = (undefined4)((ulonglong)dVar24 >> 0x20);
              if (iVar3 == 0) {
                uStack_118 = 300;
                uVar4 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x187ee/*var:CELL_Sd2*/);
                uStack_f4 = uStack_1cc;
                uStack_f8 = uStack_1d0;
                if ((0x46U >> (uStack_1cc & 0x1f) & 1) == 0) {
                  dStack_100 = dStack_1d8;
                }
                else {
                  FUN_1407438b0(&dStack_100,&dStack_1d8);
                }
                FUN_140003ca0(&dStack_100,&dStack_378);
                uStack_d4 = uStack_f4;
                uStack_d8 = uStack_f8;
                if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
                  dStack_e0 = dStack_100;
                }
                else {
                  FUN_1407438b0(&dStack_e0,&dStack_100);
                }
                FUN_140003ca0(&dStack_e0,uVar4);
                uStack_b0 = (double)CONCAT44(uStack_d4,uStack_d8);
                if ((0x46U >> (uStack_d4 & 0x1f) & 1) == 0) {
                  dStack_b8 = dStack_e0;
                }
                else {
                  FUN_1407438b0(&dStack_b8,&dStack_e0);
                }
                FUN_140001c50(&dStack_b8,1);
                dVar24 = dStack_b8;
                if (((ulonglong)uStack_b0 & 0xffffff00000000) != 0) {
                  dVar24 = (double)FUN_1416940c0(&dStack_b8);
                }
                uStack_204 = uStack_1dc;
                uStack_208 = uStack_1e0;
                if ((0x46U >> (uStack_1dc & 0x1f) & 1) == 0) {
                  dStack_210 = dStack_1e8;
                }
                else {
                  FUN_1407438b0(&dStack_210,&dStack_1e8);
                }
                FUN_140003ca0(&dStack_210,&dStack_388);
                uStack_214 = uStack_204;
                uStack_218 = uStack_208;
                if ((0x46U >> (uStack_204 & 0x1f) & 1) == 0) {
                  dStack_220 = dStack_210;
                }
                else {
                  FUN_1407438b0(&dStack_220,&dStack_210);
                }
                FUN_140003ca0(&dStack_220,uVar4);
                uStack_104 = uStack_214;
                uStack_108 = uStack_218;
                if ((0x46U >> (uStack_214 & 0x1f) & 1) == 0) {
                  dStack_110 = dStack_220;
                }
                else {
                  FUN_1407438b0(&dStack_110,&dStack_220);
                }
                FUN_140001c50(&dStack_110,1);
                dVar25 = dStack_110;
                if ((uStack_104 & 0xffffff) != 0) {
                  dVar25 = (double)FUN_1416940c0(&dStack_110);
                }
                uStack_32c = uStack_1cc;
                uStack_330 = uStack_1d0;
                if ((0x46U >> (uStack_1cc & 0x1f) & 1) == 0) {
                  dStack_338 = dStack_1d8;
                }
                else {
                  FUN_1407438b0(&dStack_338,&dStack_1d8);
                }
                FUN_140003ca0(&dStack_338,&dStack_378);
                uStack_33c = uStack_32c;
                uStack_340 = uStack_330;
                if ((0x46U >> (uStack_32c & 0x1f) & 1) == 0) {
                  dStack_348 = dStack_338;
                }
                else {
                  FUN_1407438b0(&dStack_348,&dStack_338);
                }
                FUN_140003e00(&dStack_348,uVar4);
                dVar26 = dStack_348;
                if ((uStack_33c & 0xffffff) != 0) {
                  dVar26 = (double)FUN_1416940c0(&dStack_348);
                }
                uStack_38c = uStack_1dc;
                uStack_390 = uStack_1e0;
                if ((0x46U >> (uStack_1dc & 0x1f) & 1) == 0) {
                  dStack_398 = dStack_1e8;
                }
                else {
                  FUN_1407438b0(&dStack_398,&dStack_1e8);
                }
                FUN_140003ca0(&dStack_398,&dStack_388);
                uStack_3ac = uStack_38c;
                uStack_3b0 = uStack_390;
                if ((0x46U >> (uStack_38c & 0x1f) & 1) == 0) {
                  dStack_3b8 = dStack_398;
                }
                else {
                  FUN_1407438b0(&dStack_3b8,&dStack_398);
                }
                FUN_140003e00(&dStack_3b8,uVar4);
                dVar27 = dStack_3b8;
                if ((uStack_3ac & 0xffffff) != 0) {
                  dVar27 = (double)FUN_1416940c0(&dStack_3b8);
                }
                uVar6 = CONCAT44(uVar22,(float)dVar25);
                uVar5 = CONCAT44(uVar23,(float)dVar26);
                uVar17 = CONCAT71((int7)((ulonglong)ppdVar16 >> 8),1);
                FUN_1416f1520((float)dVar27,uVar5,uVar6,(float)dVar24,uVar17);
                uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
                uVar22 = (undefined4)((ulonglong)uVar6 >> 0x20);
                if ((0x46U >> (uStack_3ac & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_3b8);
                }
                if ((0x46U >> (uStack_38c & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_398);
                }
                if ((0x46U >> (uStack_33c & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_348);
                }
                if ((0x46U >> (uStack_32c & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_338);
                }
                if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_110);
                }
                if ((0x46U >> (uStack_214 & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_220);
                }
                if ((0x46U >> (uStack_204 & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_210);
                }
                if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_b8);
                }
                if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_e0);
                }
                if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_100);
                }
                uStack_118 = 0x12d;
                func_0x0001416f15a0(0x400000);
                uStack_118 = 0x12e;
                uVar5 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x187ef/*var:CELL_Sd2m1*/);
                uStack_d4 = uStack_1cc;
                uStack_d8 = uStack_1d0;
                if ((0x46U >> (uStack_1cc & 0x1f) & 1) == 0) {
                  dStack_e0 = dStack_1d8;
                }
                else {
                  FUN_1407438b0(&dStack_e0,&dStack_1d8);
                }
                FUN_140003ca0(&dStack_e0,&dStack_378);
                uStack_b0._4_4_ = uStack_d4;
                uStack_b0._0_4_ = uStack_d8;
                if ((0x46U >> (uStack_d4 & 0x1f) & 1) == 0) {
                  dStack_b8 = dStack_e0;
                }
                else {
                  FUN_1407438b0(&dStack_b8,&dStack_e0);
                }
                FUN_140003ca0(&dStack_b8,uVar4);
                dVar24 = dStack_b8;
                if ((uStack_b0._4_4_ & 0xffffff) != 0) {
                  dVar24 = (double)FUN_1416940c0(&dStack_b8);
                }
                uStack_104 = uStack_1dc;
                uStack_108 = uStack_1e0;
                if ((0x46U >> (uStack_1dc & 0x1f) & 1) == 0) {
                  dStack_110 = dStack_1e8;
                }
                else {
                  FUN_1407438b0(&dStack_110,&dStack_1e8);
                }
                FUN_140003ca0(&dStack_110,&dStack_388);
                uStack_f4 = uStack_104;
                uStack_f8 = uStack_108;
                if ((0x46U >> (uStack_104 & 0x1f) & 1) == 0) {
                  dStack_100 = dStack_110;
                }
                else {
                  FUN_1407438b0(&dStack_100,&dStack_110);
                }
                FUN_140003ca0(&dStack_100,uVar4);
                dVar25 = dStack_100;
                if ((uStack_f4 & 0xffffff) != 0) {
                  dVar25 = (double)FUN_1416940c0(&dStack_100);
                }
                uStack_204 = uStack_1cc;
                uStack_208 = uStack_1d0;
                if ((0x46U >> (uStack_1cc & 0x1f) & 1) == 0) {
                  dStack_210 = dStack_1d8;
                }
                else {
                  FUN_1407438b0(&dStack_210,&dStack_1d8);
                }
                FUN_140003ca0(&dStack_210,&dStack_378);
                uStack_214 = uStack_204;
                uStack_218 = uStack_208;
                if ((0x46U >> (uStack_204 & 0x1f) & 1) == 0) {
                  dStack_220 = dStack_210;
                }
                else {
                  FUN_1407438b0(&dStack_220,&dStack_210);
                }
                FUN_140003e00(&dStack_220,uVar5);
                dVar26 = dStack_220;
                if ((uStack_214 & 0xffffff) != 0) {
                  dVar26 = (double)FUN_1416940c0(&dStack_220);
                }
                uStack_32c = uStack_1dc;
                uStack_330 = uStack_1e0;
                if ((0x46U >> (uStack_1dc & 0x1f) & 1) == 0) {
                  dStack_338 = dStack_1e8;
                }
                else {
                  FUN_1407438b0(&dStack_338,&dStack_1e8);
                }
                FUN_140003ca0(&dStack_338,&dStack_388);
                uStack_33c = uStack_32c;
                uStack_340 = uStack_330;
                if ((0x46U >> (uStack_32c & 0x1f) & 1) == 0) {
                  dStack_348 = dStack_338;
                }
                else {
                  FUN_1407438b0(&dStack_348,&dStack_338);
                }
                FUN_140003e00(&dStack_348,uVar5);
                dVar27 = dStack_348;
                if ((uStack_33c & 0xffffff) != 0) {
                  dVar27 = (double)FUN_1416940c0(&dStack_348);
                }
                uVar5 = CONCAT44(uVar23,(float)dVar26);
                ppdVar16 = (double **)(uVar17 & 0xffffffffffffff00);
                FUN_1416f1520((float)dVar27,uVar5,CONCAT44(uVar22,(float)dVar25),(float)dVar24,
                              ppdVar16);
                if ((0x46U >> (uStack_33c & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_348);
                }
                if ((0x46U >> (uStack_32c & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_338);
                }
                if ((0x46U >> (uStack_214 & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_220);
                }
                if ((0x46U >> (uStack_204 & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_210);
                }
                if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_100);
                }
                if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_110);
                }
                if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_b8);
                }
                if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_e0);
                }
              }
            }
            else {
code_r0x00014072afd0:
              uStack_118 = 0x125;
            }
            switch(uStack_1f4 & 0xffffff) {
            case 1:
              dStack_200 = (double)FUN_1416940c0(&dStack_200);
              dStack_200 = dStack_200 + 1.0;
              uStack_1f4 = 0;
              break;
            default:
              FUN_140001d70(&UNK_141981e6a,&dStack_200,&dStack_200);
              break;
            case 7:
              dStack_200 = (double)CONCAT44(dStack_200._4_4_,dStack_200._0_4_ + 1);
              break;
            case 10:
              dStack_200 = (double)((longlong)dStack_200 + 1);
              break;
            case 0xd:
              uStack_1f4 = 0;
            case 0:
              dStack_200 = dStack_200 + 1.0;
            }
          }
          (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
          switch(uStack_31c & 0xffffff) {
          case 1:
            dStack_328 = (double)FUN_1416940c0(&dStack_328);
            dStack_328 = dStack_328 + 1.0;
            uStack_31c = 0;
            break;
          default:
            FUN_140001d70(&UNK_141981e6a,&dStack_328,&dStack_328);
            break;
          case 7:
            dStack_328 = (double)CONCAT44(dStack_328._4_4_,dStack_328._0_4_ + 1);
            break;
          case 10:
            dStack_328 = (double)((longlong)dStack_328 + 1);
            break;
          case 0xd:
            uStack_31c = 0;
          case 0:
            dStack_328 = dStack_328 + 1.0;
          }
        }
        uStack_118 = 0x132;
        if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_c8);
        }
        uStack_c8 = 0;
        uStack_c0 = 0x500000000;
        FUN_140002730(&dStack_318,0x142180a30);
        uVar17 = CONCAT44(uVar31,uRam00000001420da090/*gpu_set_blendmode*/);
        pdStack_1b8 = &dStack_318;
        FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar17,&pdStack_1b8);
        uStack_118 = 0x134;
        func_0x0001416f15a0(0);
        uStack_118 = 0x135;
        FUN_1416f1550(0x3f471c70);
        uStack_118 = 0x136;
        uStack_b0 = (double)CONCAT44(uStack_1bc,uStack_1c0);
        if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
          dStack_b8 = dStack_1c8;
        }
        else {
          FUN_1407438b0(&dStack_b8,&dStack_1c8);
        }
        FUN_140003ca0(&dStack_b8,&uStack_358);
        dVar24 = dStack_b8;
        if (((ulonglong)uStack_b0 & 0xffffff00000000) != 0) {
          dVar24 = (double)FUN_1416940c0(&dStack_b8);
        }
        uStack_d4 = uStack_224;
        uStack_d8 = uStack_228;
        if ((0x46U >> (uStack_224 & 0x1f) & 1) == 0) {
          dStack_e0 = dStack_230;
        }
        else {
          FUN_1407438b0(&dStack_e0,&dStack_230);
        }
        FUN_140003ca0(&dStack_e0,&uStack_3a8);
        dVar25 = dStack_e0;
        if ((uStack_d4 & 0xffffff) != 0) {
          dVar25 = (double)FUN_1416940c0(&dStack_e0);
        }
        uStack_104 = uStack_1bc;
        uStack_108 = uStack_1c0;
        if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
          dStack_110 = dStack_1c8;
        }
        else {
          FUN_1407438b0(&dStack_110,&dStack_1c8);
        }
        FUN_140003ca0(&dStack_110,&uStack_358);
        FUN_140017bd0(&dStack_100,&dStack_110,0x36);
        dVar26 = dStack_100;
        if ((uStack_f4 & 0xffffff) != 0) {
          dVar26 = (double)FUN_1416940c0(&dStack_100);
        }
        uStack_204 = uStack_224;
        uStack_208 = uStack_228;
        if ((0x46U >> (uStack_224 & 0x1f) & 1) == 0) {
          dStack_210 = dStack_230;
        }
        else {
          FUN_1407438b0(&dStack_210,&dStack_230);
        }
        FUN_140003ca0(&dStack_210,&uStack_3a8);
        FUN_140017bd0(&dStack_220,&dStack_210,0x36);
        dVar27 = dStack_220;
        if ((uStack_214 & 0xffffff) != 0) {
          dVar27 = (double)FUN_1416940c0(&dStack_220);
        }
        uVar5 = CONCAT44(uVar22,(float)dVar25);
        uVar4 = CONCAT44(uVar23,(float)dVar26);
        uVar17 = uVar17 & 0xffffffffffffff00;
        FUN_1416f1520((float)dVar27,uVar4,uVar5,(float)dVar24,uVar17);
        uVar31 = (undefined4)(uVar17 >> 0x20);
        uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
        uVar22 = (undefined4)((ulonglong)uVar5 >> 0x20);
        if ((0x46U >> (uStack_214 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_220);
        }
        if ((0x46U >> (uStack_204 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_210);
        }
        if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_100);
        }
        if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_110);
        }
        if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_e0);
        }
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_b8);
        }
        uStack_118 = 0x138;
        if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_c8);
        }
        uStack_c8 = 0;
        uStack_c0 = 0x500000000;
        if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_f0);
        }
        uStack_f0 = 0;
        uStack_e8 = 0x500000000;
        pdStack_1b8 = &dStack_1d8;
        pdStack_1b0 = pdStack_1b8;
        FUN_140017bd0(&dStack_b8,&dStack_1c8,0x20);
        FUN_1400019a0(&dStack_2f8,&dStack_b8);
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_b8);
        }
        pdStack_1a8 = &dStack_2f8;
        pdStack_1a0 = &dStack_1d8;
        pdStack_198 = pdStack_1a0;
        FUN_140017bd0(&dStack_b8,&dStack_1c8,0x20);
        FUN_1400019a0(&dStack_2c8,&dStack_b8);
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_b8);
        }
        uVar4 = CONCAT44(uVar31,uRam00000001420da0c0/*mean*/);
        pdStack_190 = &dStack_2c8;
        pdVar7 = (double *)FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,3,uVar4,&pdStack_1a0);
        uVar31 = (undefined4)((ulonglong)uVar4 >> 0x20);
        uStack_b0 = pdVar7[1];
        if ((0x46U >> (*(uint *)((longlong)pdVar7 + 0xc) & 0x1f) & 1) == 0) {
          dStack_b8 = *pdVar7;
        }
        else {
          FUN_1407438b0(&dStack_b8,pdVar7);
        }
        FUN_140001c50(&dStack_b8,7);
        dVar24 = dStack_b8;
        if (((ulonglong)uStack_b0 & 0xffffff00000000) != 0) {
          dVar24 = (double)FUN_1416940c0(&dStack_b8);
        }
        uStack_d4 = uStack_1dc;
        uStack_d8 = uStack_1e0;
        if ((0x46U >> (uStack_1dc & 0x1f) & 1) == 0) {
          dStack_e0 = dStack_1e8;
        }
        else {
          FUN_1407438b0(&dStack_e0,&dStack_1e8);
        }
        FUN_140001c50(&dStack_e0,0x28);
        dVar25 = dStack_e0;
        if ((uStack_d4 & 0xffffff) != 0) {
          dVar25 = (double)FUN_1416940c0(&dStack_e0);
        }
        uVar17 = CONCAT44(uVar31,uRam00000001420da0c0/*mean*/);
        uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar17,&pdStack_1b8);
        FUN_140017bd0(&dStack_100,uVar4,8);
        dVar26 = dStack_100;
        if ((uStack_f4 & 0xffffff) != 0) {
          dVar26 = (double)FUN_1416940c0(&dStack_100);
        }
        FUN_140017bd0(&dStack_110,&dStack_1e8,0x29);
        dVar27 = dStack_110;
        if ((uStack_104 & 0xffffff) != 0) {
          dVar27 = (double)FUN_1416940c0(&dStack_110);
        }
        uVar5 = CONCAT44(uVar22,(float)dVar25);
        uVar4 = CONCAT44(uVar23,(float)dVar26);
        uVar17 = uVar17 & 0xffffffffffffff00;
        FUN_1416f1520((float)dVar27,uVar4,uVar5,(float)dVar24,uVar17);
        uVar31 = (undefined4)(uVar17 >> 0x20);
        uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
        uVar22 = (undefined4)((ulonglong)uVar5 >> 0x20);
        if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_110);
        }
        if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_100);
        }
        if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_e0);
        }
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_b8);
        }
        uStack_118 = 0x139;
        if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_c8);
        }
        uStack_c8 = 0;
        uStack_c0 = 0x500000000;
        if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_f0);
        }
        uStack_f0 = 0;
        uStack_e8 = 0x500000000;
        pdStack_1b8 = &dStack_1d8;
        uStack_d4 = uStack_1bc;
        uStack_d8 = uStack_1c0;
        pdStack_1b0 = pdStack_1b8;
        if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
          dStack_e0 = dStack_1c8;
        }
        else {
          FUN_1407438b0(&dStack_e0,&dStack_1c8);
        }
        FUN_140003ca0(&dStack_e0,&uStack_358);
        uStack_b0._0_4_ = uStack_d8;
        uStack_b0._4_4_ = uStack_d4;
        if ((0x46U >> (uStack_d4 & 0x1f) & 1) == 0) {
          dStack_b8 = dStack_e0;
        }
        else {
          FUN_1407438b0(&dStack_b8,&dStack_e0);
        }
        FUN_140001c50(&dStack_b8,0x20);
        FUN_1400019a0(&dStack_2f8,&dStack_b8);
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_b8);
        }
        if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_e0);
        }
        pdStack_1a8 = &dStack_2f8;
        pdStack_1a0 = &dStack_1d8;
        uStack_d4 = uStack_1bc;
        uStack_d8 = uStack_1c0;
        pdStack_198 = pdStack_1a0;
        if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
          dStack_e0 = dStack_1c8;
        }
        else {
          FUN_1407438b0(&dStack_e0,&dStack_1c8);
        }
        FUN_140003ca0(&dStack_e0,&uStack_358);
        uStack_b0._0_4_ = uStack_d8;
        uStack_b0._4_4_ = uStack_d4;
        if ((0x46U >> (uStack_d4 & 0x1f) & 1) == 0) {
          dStack_b8 = dStack_e0;
        }
        else {
          FUN_1407438b0(&dStack_b8,&dStack_e0);
        }
        FUN_140001c50(&dStack_b8,0x20);
        FUN_1400019a0(&dStack_2c8,&dStack_b8);
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_b8);
        }
        if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_e0);
        }
        uVar4 = CONCAT44(uVar31,uRam00000001420da0c0/*mean*/);
        pdStack_190 = &dStack_2c8;
        pdVar7 = (double *)FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,3,uVar4,&pdStack_1a0);
        uVar31 = (undefined4)((ulonglong)uVar4 >> 0x20);
        uStack_b0 = pdVar7[1];
        if ((0x46U >> (*(uint *)((longlong)pdVar7 + 0xc) & 0x1f) & 1) == 0) {
          dStack_b8 = *pdVar7;
        }
        else {
          FUN_1407438b0(&dStack_b8,pdVar7);
        }
        FUN_140001c50(&dStack_b8,7);
        dVar24 = dStack_b8;
        if (((ulonglong)uStack_b0 & 0xffffff00000000) != 0) {
          dVar24 = (double)FUN_1416940c0(&dStack_b8);
        }
        uStack_d4 = uStack_1dc;
        uStack_d8 = uStack_1e0;
        if ((0x46U >> (uStack_1dc & 0x1f) & 1) == 0) {
          dStack_e0 = dStack_1e8;
        }
        else {
          FUN_1407438b0(&dStack_e0,&dStack_1e8);
        }
        FUN_140001c50(&dStack_e0,0x28);
        dVar25 = dStack_e0;
        if ((uStack_d4 & 0xffffff) != 0) {
          dVar25 = (double)FUN_1416940c0(&dStack_e0);
        }
        ppdVar16 = &pdStack_1b8;
        uVar17 = CONCAT44(uVar31,uRam00000001420da0c0/*mean*/);
        uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar17,ppdVar16);
        FUN_140017bd0(&dStack_100,uVar4,8);
        dVar26 = dStack_100;
        if ((uStack_f4 & 0xffffff) != 0) {
          dVar26 = (double)FUN_1416940c0(&dStack_100);
        }
        FUN_140017bd0(&dStack_110,&dStack_1e8,0x29);
        dVar27 = dStack_110;
        if ((uStack_104 & 0xffffff) != 0) {
          dVar27 = (double)FUN_1416940c0(&dStack_110);
        }
        uVar17 = uVar17 & 0xffffffffffffff00;
        FUN_1416f1520((float)dVar27,CONCAT44(uVar23,(float)dVar26),CONCAT44(uVar22,(float)dVar25),
                      (float)dVar24,uVar17);
        if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_110);
        }
        if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_100);
        }
        if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_e0);
        }
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_b8);
        }
        uStack_118 = 0x13a;
        FUN_1416f1550(0x3f800000);
        uStack_118 = 0x13c;
        if ((0x46U >> (uStack_31c & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_328);
        }
        uStack_31c = 0;
        dStack_328 = 0.0;
        while( true ) {
          uStack_b0 = (double)((ulonglong)uStack_b0 & 0xffffffff);
          dStack_b8 = 16.0;
          iVar3 = FUN_1416d9df0(&dStack_328,&dStack_b8,dRam00000001420f6b08,1);
          uVar23 = (undefined4)(uVar17 >> 0x20);
          if ((iVar3 == -2) || (-1 < iVar3)) break;
          uStack_118 = 0x13d;
          if ((0x46U >> (uStack_1f4 & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_200);
          }
          uStack_1f4 = 0;
          dStack_200 = 0.0;
          while( true ) {
            uStack_b0 = (double)((ulonglong)uStack_b0 & 0xffffffff);
            dStack_b8 = 16.0;
            iVar3 = FUN_1416d9df0(&dStack_200,&dStack_b8,dRam00000001420f6b08,1);
            uVar22 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
            uVar23 = (undefined4)(uVar17 >> 0x20);
            if ((iVar3 == -2) || (-1 < iVar3)) break;
            uStack_118 = 0x13f;
            FUN_140001a50(&dStack_e0,&dStack_200,3);
            uStack_104 = uStack_224;
            uStack_108 = uStack_228;
            if ((0x46U >> (uStack_224 & 0x1f) & 1) == 0) {
              dStack_110 = dStack_230;
            }
            else {
              FUN_1407438b0(&dStack_110,&dStack_230);
            }
            FUN_140003ca0(&dStack_110,&uStack_3a8);
            FUN_140017bd0(&dStack_100,&dStack_110,0x33);
            uStack_b0._0_4_ = uStack_f8;
            uStack_b0._4_4_ = uStack_f4;
            if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
              dStack_b8 = dStack_100;
            }
            else {
              FUN_1407438b0(&dStack_b8,&dStack_100);
            }
            FUN_140003ca0(&dStack_b8,&dStack_e0);
            FUN_1400019a0(&dStack_388,&dStack_b8);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_100);
            }
            if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_110);
            }
            if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_e0);
            }
            uStack_118 = 0x140;
            FUN_140001a50(&dStack_e0,&dStack_328,3);
            uStack_104 = uStack_1bc;
            uStack_108 = uStack_1c0;
            if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
              dStack_110 = dStack_1c8;
            }
            else {
              FUN_1407438b0(&dStack_110,&dStack_1c8);
            }
            FUN_140003ca0(&dStack_110,&uStack_358);
            FUN_140017bd0(&dStack_100,&dStack_110,0x33);
            uStack_b0._0_4_ = uStack_f8;
            uStack_b0._4_4_ = uStack_f4;
            if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
              dStack_b8 = dStack_100;
            }
            else {
              FUN_1407438b0(&dStack_b8,&dStack_100);
            }
            FUN_140003ca0(&dStack_b8,&dStack_e0);
            FUN_1400019a0(&dStack_378,&dStack_b8);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_100);
            }
            if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_110);
            }
            if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_e0);
            }
            uStack_118 = 0x142;
            uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
            FUN_140001a50(&dStack_100,&dStack_328,0x10);
            uStack_d4 = uStack_f4;
            uStack_d8 = uStack_f8;
            if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
              dStack_e0 = dStack_100;
            }
            else {
              FUN_1407438b0(&dStack_e0,&dStack_100);
            }
            FUN_140003ca0(&dStack_e0,&dStack_200);
            iVar3 = FUN_1416d9df0(&dStack_e0,uVar4,dRam00000001420f6b08,0);
            uStack_b0 = (double)(ulonglong)(uint)uStack_b0;
            dVar24 = *(double *)(&UNK_141986f80 + (ulonglong)(iVar3 == 0) * 8);
            dStack_b8 = dVar24;
            if ((uStack_36c & 0xffffff) == 0) {
              dVar25 = dStack_378;
              if ((uStack_37c & 0xffffff) != 0) goto code_r0x00014072cd6c;
code_r0x00014072cd94:
              dVar26 = dStack_388;
            }
            else {
              dVar25 = (double)FUN_1416940c0(&dStack_378);
              if ((uStack_37c & 0xffffff) == 0) goto code_r0x00014072cd94;
code_r0x00014072cd6c:
              dVar26 = (double)FUN_1416940c0(&dStack_388);
            }
            uVar17 = CONCAT44(uVar23,(float)dVar25);
            ppdVar16 = (double **)CONCAT44(uVar22,0x40000000);
            FUN_1416b84f0(plStack_a8,0xe3,0,(float)dVar26,uVar17,ppdVar16,0x40000000,0,(int)dVar24,
                          0x3f800000);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_e0);
            }
            if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_100);
            }
            switch(uStack_1f4 & 0xffffff) {
            case 1:
              dStack_200 = (double)FUN_1416940c0(&dStack_200);
              dStack_200 = dStack_200 + 1.0;
              uStack_1f4 = 0;
              break;
            default:
              FUN_140001d70(&UNK_141981e6a,&dStack_200,&dStack_200);
              break;
            case 7:
              dStack_200 = (double)CONCAT44(dStack_200._4_4_,dStack_200._0_4_ + 1);
              break;
            case 10:
              dStack_200 = (double)((longlong)dStack_200 + 1);
              break;
            case 0xd:
              uStack_1f4 = 0;
            case 0:
              dStack_200 = dStack_200 + 1.0;
            }
          }
          switch(uStack_31c & 0xffffff) {
          case 1:
            dStack_328 = (double)FUN_1416940c0(&dStack_328);
            dStack_328 = dStack_328 + 1.0;
            uStack_31c = 0;
            break;
          default:
            FUN_140001d70(&UNK_141981e6a,&dStack_328,&dStack_328);
            break;
          case 7:
            dStack_328 = (double)CONCAT44(dStack_328._4_4_,dStack_328._0_4_ + 1);
            break;
          case 10:
            dStack_328 = (double)((longlong)dStack_328 + 1);
            break;
          case 0xd:
            uStack_31c = 0;
          case 0:
            dStack_328 = dStack_328 + 1.0;
          }
        }
        uStack_118 = 0x145;
        func_0x0001416f15a0(0xffff00);
        uStack_118 = 0x146;
        func_0x0001416b8460(1);
        uStack_118 = 0x147;
        func_0x0001416b8470(1);
        uStack_118 = 0x149;
        if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_c8);
        }
        uStack_c8 = 0;
        uStack_c0 = 0x500000000;
        if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_f0);
        }
        uStack_f0 = 0;
        uStack_e8 = 0x500000000;
        uVar4 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18c95/*var:sigils*/);
        pdStack_1b8 = &dStack_1d8;
        pdStack_1b0 = pdStack_1b8;
        FUN_140017bd0(&dStack_b8,&dStack_1c8,0x20);
        FUN_1400019a0(&dStack_2f8,&dStack_b8);
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_b8);
        }
        pdStack_1a8 = &dStack_2f8;
        if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_138);
        }
        uStack_138 = 0;
        uStack_130 = 0x500000000;
        uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
        FUN_1400019a0(&dStack_2e8,uVar4);
        pdStack_1a0 = &dStack_2e8;
        FUN_1400019a0(&dStack_2d8,uVar5);
        pdStack_198 = &dStack_2d8;
        ppdVar16 = &pdStack_1a0;
        uVar17 = CONCAT44(uVar23,uRam00000001420d9ee0/*ds_list_find_value*/);
        uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,uVar17,ppdVar16);
        uVar17 = uVar17 & 0xffffffffffffff00;
        FUN_1416cfeb0(uVar4,0x18cfb/*var:spell*/,0x80000000,&uStack_458,uVar17,
                      (ulonglong)ppdVar16 & 0xffffffffffffff00);
        pdStack_190 = &dStack_1e8;
        uVar5 = CONCAT44((int)(uVar17 >> 0x20),uRam00000001420da0c0/*mean*/);
        uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,3,uVar5,&pdStack_1b8);
        uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
        FUN_1400019a0(&dStack_2b8,uVar4);
        pdStack_188 = &dStack_2b8;
        FUN_1400019a0(&dStack_2a8,&uStack_458);
        pdStack_180 = &dStack_2a8;
        uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
        FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_190);
        uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
        uStack_118 = 0x14a;
        if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_c8);
        }
        uStack_c8 = 0;
        uStack_c0 = 0x500000000;
        if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_f0);
        }
        uStack_f0 = 0;
        uStack_e8 = 0x500000000;
        pdStack_1b8 = &dStack_1d8;
        uStack_d4 = uStack_1bc;
        uStack_d8 = uStack_1c0;
        pdStack_1b0 = pdStack_1b8;
        if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
          dStack_e0 = dStack_1c8;
        }
        else {
          FUN_1407438b0(&dStack_e0,&dStack_1c8);
        }
        FUN_140003ca0(&dStack_e0,&uStack_358);
        uStack_b0._4_4_ = uStack_d4;
        uStack_b0._0_4_ = uStack_d8;
        if ((0x46U >> (uStack_d4 & 0x1f) & 1) == 0) {
          dStack_b8 = dStack_e0;
        }
        else {
          FUN_1407438b0(&dStack_b8,&dStack_e0);
        }
        FUN_140001c50(&dStack_b8,0x20);
        FUN_1400019a0(&dStack_2f8,&dStack_b8);
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_b8);
        }
        if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_e0);
        }
        pdStack_1a8 = &dStack_2f8;
        if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_138);
        }
        uStack_138 = 0;
        uStack_130 = 0x500000000;
        uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c91/*var:sigil_sel*/);
        uVar5 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18c95/*var:sigils*/);
        FUN_1400019a0(&dStack_2e8,uVar5);
        pdStack_1a0 = &dStack_2e8;
        FUN_1400019a0(&dStack_2d8,uVar4);
        pdStack_198 = &dStack_2d8;
        ppdVar16 = &pdStack_1a0;
        uVar17 = CONCAT44(uVar23,uRam00000001420d9ee0/*ds_list_find_value*/);
        uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,uVar17,ppdVar16);
        uVar17 = uVar17 & 0xffffffffffffff00;
        FUN_1416cfeb0(uVar4,0x18ab6/*var:meaning*/,0x80000000,&uStack_448,uVar17,
                      (ulonglong)ppdVar16 & 0xffffffffffffff00);
        pdStack_190 = &dStack_1e8;
        uVar5 = CONCAT44((int)(uVar17 >> 0x20),uRam00000001420da0c0/*mean*/);
        uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,3,uVar5,&pdStack_1b8);
        uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
        FUN_1400019a0(&dStack_2b8,uVar4);
        pdStack_188 = &dStack_2b8;
        FUN_1400019a0(&dStack_2a8,&uStack_448);
        pdStack_180 = &dStack_2a8;
        uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
        FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_190);
        uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
      goto code_r0x0001407343bd;
    }
    uStack_118 = 0x7e;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b4a/*var:option_save*/);
    pdStack_1b0 = &dStack_1e8;
    uVar6 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_1b8 = &dStack_478;
    uVar5 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar6,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
    FUN_1400019a0(&dStack_2f8,uVar5);
    pdStack_1a8 = &dStack_2f8;
    pdStack_1a0 = &dStack_1d8;
    cVar1 = FUN_1416927d0(uVar4);
    if (cVar1 == '\0') {
      FUN_1416ac010(&dStack_b8,0x1420b996b);
    }
    else {
      FUN_1416ac010(&dStack_b8,0x1420b999e);
    }
    FUN_1400019a0(&dStack_2d8,&dStack_b8);
    if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_b8);
    }
    pdStack_198 = &dStack_2d8;
    uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
    FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_1a8);
    uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_118 = 0x7f;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_138);
    }
    uStack_138 = 0;
    uStack_130 = 0x500000000;
    if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_148);
    }
    uStack_148 = 0;
    uStack_140 = 0x500000000;
    pdStack_1b0 = &dStack_1e8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    pdStack_1b8 = &dStack_478;
    pdStack_1a8 = &dStack_478;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2e8,uVar4);
    pdStack_1a0 = &dStack_2e8;
    FUN_140002730(&dStack_2d8,0x142180a30);
    pdStack_198 = &dStack_2d8;
    uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1a8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_1400019a0(&dStack_2c8,uVar4);
    pdStack_190 = &dStack_2c8;
    pdStack_188 = &dStack_1d8;
    FUN_140002730(&dStack_2a8,0x1420b9aa0);
    pdStack_180 = &dStack_2a8;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_148,0,CONCAT44(uVar23,uRam00000001420dadb0/*draw_get_colour*/),0
                         );
    FUN_1400019a0(&dStack_298,uVar4);
    ppdVar16 = &pdStack_198;
    pdStack_178 = &dStack_298;
    FUN_1400d9120(plStack_a8,uStack_d0,&uStack_c8,5,ppdVar16);
    uVar23 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
    uStack_118 = 0x81;
    uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
    uStack_b0._4_4_ = 0;
    dStack_b8 = 0.0;
    iVar3 = FUN_1416d9df0(uVar4,&dStack_b8,dRam00000001420f6b08,0);
    if (iVar3 == 0) {
      uStack_118 = 0x82;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_f0);
      }
      uStack_f0 = 0;
      uStack_e8 = 0x500000000;
      uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18df9/*var:ui_sel*/);
      FUN_140002730(&dStack_318,0x1420b9a80);
      pdStack_1b8 = &dStack_318;
      FUN_140002730(&dStack_308,0x1420b9a70);
      pdStack_1b0 = &dStack_308;
      uVar6 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
      uVar5 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,1,uVar6,&pdStack_1b0);
      uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),uRam00000001420da6d0/*keyboard_check_pressed*/);
      pdVar7 = (double *)FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar6,&pdStack_1b8);
      uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uStack_b0._4_4_ = *(uint *)((longlong)pdVar7 + 0xc);
      uStack_b0._0_4_ = *(uint *)(pdVar7 + 1);
      if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) == 0) {
        dStack_b8 = *pdVar7;
      }
      else {
        FUN_1407438b0(&dStack_b8,pdVar7);
      }
      FUN_140003e00(&dStack_b8,uVar5);
      FUN_140003ca0(uVar4,&dStack_b8);
      if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_b8);
      }
      uStack_118 = 0x83;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      FUN_1400019a0(&dStack_318,uVar4);
      pdStack_1b8 = &dStack_318;
      FUN_140002730(&dStack_308,0x142180a30);
      pdStack_1b0 = &dStack_308;
      FUN_140002730(&dStack_2f8,0x1420b9b20);
      pdStack_1a8 = &dStack_2f8;
      uVar6 = CONCAT44(uVar23,uRam00000001420da130/*clamp*/);
      uVar5 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar6,&pdStack_1b8);
      uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
      FUN_1416a8cb0(plStack_a8);
      FUN_1400019a0(uVar4,uVar5);
      func_0x0001416a8c00(1);
      uStack_118 = 0x85;
      func_0x0001416b8460(2);
      uStack_118 = 0x8e;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_318);
      }
      FUN_1416ab000(&dStack_318,0x1420b99a3);
      pdStack_1b8 = &dStack_318;
      uVar4 = CONCAT44(uVar23,uRam00000001420d9ed0/*string_height*/);
      pdVar7 = (double *)FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar4,&pdStack_1b8);
      uStack_b0._4_4_ = *(uint *)((longlong)pdVar7 + 0xc);
      uStack_b0._0_4_ = *(uint *)(pdVar7 + 1);
      if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) == 0) {
        dStack_b8 = *pdVar7;
      }
      else {
        FUN_1407438b0(&dStack_b8,pdVar7);
      }
      FUN_140001c50(&dStack_b8,2);
      FUN_1400019a0(&uStack_438,&dStack_b8);
      if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_b8);
      }
      uStack_118 = 0x8f;
      if ((0x46U >> (uStack_1f4 & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_200);
      }
      uStack_1f4 = 0;
      dStack_200 = 0.0;
      while( true ) {
        uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
        uStack_b0._4_4_ = 0;
        dStack_b8 = 6.0;
        iVar3 = FUN_1416d9df0(&dStack_200,&dStack_b8,dRam00000001420f6b08,1);
        if ((iVar3 == -2) || (-1 < iVar3)) break;
        uStack_118 = 0x90;
        uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18df9/*var:ui_sel*/);
        iVar3 = FUN_1416d9df0(uVar4,&dStack_200,dRam00000001420f6b08,0);
        uStack_b0._4_4_ = 0;
        dStack_b8 = *(double *)(&UNK_1419880e0 + (ulonglong)(iVar3 == 0) * 8);
        func_0x0001416f15a0((int)dStack_b8);
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_b8);
        }
        uStack_118 = 0x91;
        uStack_b0._4_4_ = 0;
        dStack_b8 = 5.0;
        iVar3 = FUN_1416d9df0(&dStack_200,&dStack_b8,dRam00000001420f6b08,0);
        if (iVar3 == 0) {
          uStack_118 = 0x92;
          if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
            FUN_140001b50(&uStack_c8);
          }
          uStack_c8 = 0;
          uStack_c0 = 0x500000000;
          uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18df9/*var:ui_sel*/);
          uVar5 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
          pdStack_1b8 = &dStack_1e8;
          uStack_d4 = uStack_1f4;
          uStack_d8 = uStack_1f8;
          if ((0x46U >> (uStack_1f4 & 0x1f) & 1) == 0) {
            dStack_e0 = dStack_200;
          }
          else {
            FUN_1407438b0(&dStack_e0,&dStack_200);
          }
          FUN_140001fe0(&dStack_e0,&uStack_438);
          uStack_104 = 0;
          dStack_110 = 2.5;
          FUN_140001fe0(&dStack_110,&uStack_438);
          uStack_f4 = uStack_1cc;
          uStack_f8 = uStack_1d0;
          if ((0x46U >> (uStack_1cc & 0x1f) & 1) == 0) {
            dStack_100 = dStack_1d8;
          }
          else {
            FUN_1407438b0(&dStack_100,&dStack_1d8);
          }
          FUN_140003e00(&dStack_100,&dStack_110);
          uStack_b0._0_4_ = uStack_f8;
          uStack_b0._4_4_ = uStack_f4;
          if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
            dStack_b8 = dStack_100;
          }
          else {
            FUN_1407438b0(&dStack_b8,&dStack_100);
          }
          FUN_140003ca0(&dStack_b8,&dStack_e0);
          FUN_1400019a0(&dStack_308,&dStack_b8);
          if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_b8);
          }
          if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_100);
          }
          if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_110);
          }
          if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_e0);
          }
          pdStack_1b0 = &dStack_308;
          iVar3 = FUN_1416d9df0(uVar4,&dStack_200,dRam00000001420f6b08,0);
          if (iVar3 == 0) {
            FUN_1416ac010(&dStack_e0,0x1420b99b1);
          }
          else {
            FUN_1416ac010(&dStack_e0,0x1420b99b4);
          }
          uVar22 = FUN_141693b30(&dStack_200);
          pdVar7 = (double *)FUN_14002e450(uVar5,uVar22);
          if (((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 2) && (*pdVar7 != 0.0)) {
            func_0x0001416ba910();
            iVar3 = func_0x0001416ba8f0(*pdVar7);
            if (iVar3 < 1) {
              uVar22 = func_0x0001416ba8f0(*pdVar7);
              FUN_1416ab080(&UNK_141981ee8,0,uVar22);
              pdVar7 = (double *)0x0;
            }
            else {
              pdVar7 = (double *)func_0x0001416ba8e0(*pdVar7,0);
            }
          }
          else {
            FUN_1416ab080(&UNK_141981f1a);
          }
          uStack_b0._4_4_ = *(uint *)((longlong)pdVar7 + 0xc);
          uStack_b0._0_4_ = *(uint *)(pdVar7 + 1);
          if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) == 0) {
            dStack_b8 = *pdVar7;
          }
          else {
            FUN_1407438b0(&dStack_b8,pdVar7);
          }
          FUN_140003ca0(&dStack_b8,&dStack_e0);
          FUN_1400019a0(&dStack_2f8,&dStack_b8);
          if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_b8);
          }
          if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_e0);
          }
          pdStack_1a8 = &dStack_2f8;
          uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
          FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_1b8);
        }
        else {
          uStack_118 = 0x91;
          if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
            FUN_140001b50(&uStack_c8);
          }
          uStack_c8 = 0;
          uStack_c0 = 0x500000000;
          if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
            FUN_140001b50(&uStack_f0);
          }
          uStack_f0 = 0;
          uStack_e8 = 0x500000000;
          uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18df9/*var:ui_sel*/);
          uVar5 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
          uVar6 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
          uVar22 = FUN_141693b30(&dStack_200);
          plVar14 = (longlong *)FUN_14002e450(uVar6,uVar22);
          if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
            func_0x0001416ba910();
            iVar3 = func_0x0001416ba8f0(*plVar14);
            if (iVar3 < 2) {
              uVar22 = func_0x0001416ba8f0(*plVar14);
              FUN_1416ab080(&UNK_141981ee8,1,uVar22);
              plVar14 = (longlong *)0x0;
            }
            else {
              plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
            }
          }
          else {
            FUN_1416ab080(&UNK_141981f1a);
          }
          FUN_1400019a0(&dStack_318,plVar14);
          pdStack_1b8 = &dStack_318;
          pdStack_1b0 = &dStack_1e8;
          uStack_d4 = uStack_1f4;
          uStack_d8 = uStack_1f8;
          if ((0x46U >> (uStack_1f4 & 0x1f) & 1) == 0) {
            dStack_e0 = dStack_200;
          }
          else {
            FUN_1407438b0(&dStack_e0,&dStack_200);
          }
          FUN_140001fe0(&dStack_e0,&uStack_438);
          uStack_104 = 0;
          dStack_110 = 2.5;
          FUN_140001fe0(&dStack_110,&uStack_438);
          uStack_f4 = uStack_1cc;
          uStack_f8 = uStack_1d0;
          if ((0x46U >> (uStack_1cc & 0x1f) & 1) == 0) {
            dStack_100 = dStack_1d8;
          }
          else {
            FUN_1407438b0(&dStack_100,&dStack_1d8);
          }
          FUN_140003e00(&dStack_100,&dStack_110);
          uStack_b0._0_4_ = uStack_f8;
          uStack_b0._4_4_ = uStack_f4;
          if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
            dStack_b8 = dStack_100;
          }
          else {
            FUN_1407438b0(&dStack_b8,&dStack_100);
          }
          FUN_140003ca0(&dStack_b8,&dStack_e0);
          FUN_1400019a0(&dStack_2f8,&dStack_b8);
          if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_b8);
          }
          if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_100);
          }
          if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_110);
          }
          if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_e0);
          }
          pdStack_1a8 = &dStack_2f8;
          iVar3 = FUN_1416d9df0(uVar4,&dStack_200,dRam00000001420f6b08,0);
          if (iVar3 == 0) {
            FUN_1416ac010(&dStack_e0,0x1420b99b1);
          }
          else {
            FUN_1416ac010(&dStack_e0,0x1420b99b4);
          }
          uVar6 = CONCAT44(uVar23,uRam00000001420da2b0/*string*/);
          uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,1,uVar6,&pdStack_1b8);
          uVar22 = (undefined4)((ulonglong)uVar6 >> 0x20);
          FUN_1416ac010(&dStack_220,0x1420b99ae);
          uVar23 = FUN_141693b30(&dStack_200);
          pdVar7 = (double *)FUN_14002e450(uVar5,uVar23);
          if (((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 2) && (*pdVar7 != 0.0)) {
            func_0x0001416ba910();
            iVar3 = func_0x0001416ba8f0(*pdVar7);
            if (iVar3 < 1) {
              uVar23 = func_0x0001416ba8f0(*pdVar7);
              FUN_1416ab080(&UNK_141981ee8,0,uVar23);
              pdVar7 = (double *)0x0;
            }
            else {
              pdVar7 = (double *)func_0x0001416ba8e0(*pdVar7,0);
            }
          }
          else {
            FUN_1416ab080(&UNK_141981f1a);
          }
          uStack_104 = *(uint *)((longlong)pdVar7 + 0xc);
          uStack_108 = *(uint *)(pdVar7 + 1);
          if ((0x46U >> (uStack_104 & 0x1f) & 1) == 0) {
            dStack_110 = *pdVar7;
          }
          else {
            FUN_1407438b0(&dStack_110,pdVar7);
          }
          FUN_140003ca0(&dStack_110,&dStack_220);
          uStack_f4 = uStack_104;
          uStack_f8 = uStack_108;
          if ((0x46U >> (uStack_104 & 0x1f) & 1) == 0) {
            dStack_100 = dStack_110;
          }
          else {
            FUN_1407438b0(&dStack_100,&dStack_110);
          }
          FUN_140003ca0(&dStack_100,uVar4);
          uStack_b0._4_4_ = uStack_f4;
          uStack_b0._0_4_ = uStack_f8;
          if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
            dStack_b8 = dStack_100;
          }
          else {
            FUN_1407438b0(&dStack_b8,&dStack_100);
          }
          FUN_140003ca0(&dStack_b8,&dStack_e0);
          FUN_1400019a0(&dStack_2e8,&dStack_b8);
          if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_b8);
          }
          if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_100);
          }
          if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_110);
          }
          if ((0x46U >> (uStack_214 & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_220);
          }
          if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
            FUN_140001b50(&dStack_e0);
          }
          pdStack_1a0 = &dStack_2e8;
          uVar4 = CONCAT44(uVar22,uRam00000001420d9eb0/*draw_text*/);
          FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_1b0);
        }
        (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18df9/*var:ui_sel*/);
        switch(uStack_1f4 & 0xffffff) {
        case 1:
          dStack_200 = (double)FUN_1416940c0(&dStack_200);
          dStack_200 = dStack_200 + 1.0;
          uStack_1f4 = 0;
          break;
        default:
          FUN_140001d70(&UNK_141981e6a,&dStack_200,&dStack_200);
          break;
        case 7:
          dStack_200 = (double)CONCAT44(dStack_200._4_4_,dStack_200._0_4_ + 1);
          break;
        case 10:
          dStack_200 = (double)((longlong)dStack_200 + 1);
          break;
        case 0xd:
          uStack_1f4 = 0;
        case 0:
          dStack_200 = dStack_200 + 1.0;
        }
      }
      uStack_118 = 0x94;
      func_0x0001416f15a0(0xff8000);
    }
    else {
      uStack_118 = 0x97;
      func_0x0001416b8460(1);
      uStack_118 = 0x98;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_f0);
      }
      uStack_f0 = 0;
      uStack_e8 = 0x500000000;
      uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
      uVar5 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
      pdStack_1b0 = &dStack_1d8;
      pdStack_1a8 = &dStack_1e8;
      uVar8 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
      pdStack_1b8 = &dStack_488;
      uVar6 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar8,&pdStack_1b8);
      uVar22 = (undefined4)((ulonglong)uVar8 >> 0x20);
      FUN_1400019a0(&dStack_2e8,uVar6);
      pdStack_1a0 = &dStack_2e8;
      FUN_140017bd0(&dStack_b8,uVar4,1);
      uVar23 = FUN_141693b30(&dStack_b8);
      plVar14 = (longlong *)FUN_14002e450(uVar5,uVar23);
      if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar14);
        if (iVar3 < 1) {
          uVar23 = func_0x0001416ba8f0(*plVar14);
          plVar14 = (longlong *)0x0;
          FUN_1416ab080(&UNK_141981ee8,0,uVar23);
        }
        else {
          plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
        }
      }
      else {
        FUN_1416ab080(&UNK_141981f1a);
      }
      FUN_1400019a0(&dStack_2d8,plVar14);
      if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_b8);
      }
      pdStack_198 = &dStack_2d8;
      uVar4 = CONCAT44(uVar22,uRam00000001420d9eb0/*draw_text*/);
      FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_1a8);
      uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uStack_118 = 0x99;
      pdVar7 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
      uStack_d4 = *(uint *)((longlong)pdVar7 + 0xc);
      uStack_d8 = *(uint *)(pdVar7 + 1);
      if ((0x46U >> (uStack_d4 & 0x1f) & 1) == 0) {
        dStack_e0 = *pdVar7;
      }
      else {
        FUN_1407438b0(&dStack_e0,pdVar7);
      }
      if ((*(int *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 4) <
           iRam0000000142180ab8) && (FUN_14193dcf0(0x142180ab8), iRam0000000142180ab8 == -1)) {
        uRam0000000142180a4c = 0;
        uRam0000000142180a40 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
        uRam0000000142180a60 = 0;
        uRam0000000142180a54 = 0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/;
        uRam0000000142180a74 = 0x100000000;
        uRam0000000142180a68 = 0x4008000000000000/*3 (obj:oKS_Reality)*/;
        uRam0000000142180a88 = 0x200000000;
        uRam0000000142180a7c = 0x4010000000000000/*4 (obj:oKS_Iiedakama)*/;
        uRam0000000142180a9c = 0x200000000;
        uRam0000000142180a90 = 0x4014000000000000/*5 (obj:oEvokreathe)*/;
        uRam0000000142180ab0 = 0x300000000;
        uRam0000000142180aa4 = 0x4018000000000000/*6 (obj:oKS_Evokreathe)*/;
        FUN_14193e038(FUN_1407437b0);
        FUN_14193dc90(0x142180ab8);
      }
      dVar24 = dRam00000001420f6b08;
      lVar15 = 0;
      iVar3 = FUN_1416d9df0(0x142180a40,&dStack_e0,dRam00000001420f6b08,0);
      if (iVar3 == 0) {
code_r0x00014072d4c3:
        uVar17 = (ulonglong)*(uint *)(lVar15 * 0x14 + 0x142180a50);
joined_r0x00014072d4cf:
        if (uVar17 < 4) {
          uStack_c0._4_4_ = (uint)((ulonglong)uStack_c0 >> 0x20);
          switch(&UNK_140743730 + *(int *)(&UNK_140743730 + uVar17 * 4)) {
          case (undefined *)0x14072d4e5:
            uStack_118 = 0x9c;
            plRam0000000142182d90 = (longlong *)0x28d30;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_f0);
            }
            uStack_f0 = 0;
            uStack_e8 = 0x500000000;
            uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
            puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
            FUN_140002730(&dStack_318,0x1420b9a70);
            pdStack_1b8 = &dStack_318;
            FUN_140002730(&dStack_308,0x1420b9a80);
            pdStack_1b0 = &dStack_308;
            bVar2 = FUN_1417099d0(0x25);
            uVar6 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
            uVar5 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,1,uVar6,&pdStack_1b0);
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),uRam00000001420da6d0/*keyboard_check_pressed*/);
            pdVar7 = (double *)FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar6,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
            uStack_f4 = *(uint *)((longlong)pdVar7 + 0xc);
            uStack_f8 = *(uint *)(pdVar7 + 1);
            if ((0x46U >> (uStack_f4 & 0x1f) & 1) == 0) {
              dStack_100 = *pdVar7;
            }
            else {
              FUN_1407438b0(&dStack_100,pdVar7);
            }
            FUN_140003e00(&dStack_100,uVar5);
            FUN_140001a50(&dStack_b8,&dStack_100,(uint)(bVar2 ^ 1) * 9 + 1);
            FUN_1416a8cb0(plStack_a8);
            FUN_140017bd0(&dStack_110,uVar4,1);
            uVar22 = FUN_141693b30(&dStack_110);
            puVar19 = (undefined8 *)FUN_1416924a0(puVar13,uVar22);
            FUN_1416a8cb0(*puVar13);
            uVar4 = FUN_1416924a0(puVar19,1);
            FUN_1416a8cb0(*puVar19);
            FUN_140003ca0(uVar4,&dStack_b8);
            if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_110);
            }
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_100);
            }
            func_0x0001416a8c00(3);
            uStack_118 = 0x9e;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            FUN_140002730(&dStack_318,0x1420b9a80);
            uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
            pdStack_1b8 = &dStack_318;
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            cVar1 = FUN_1416927d0(uVar4);
            if (cVar1 == '\0') {
              if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&uStack_f0);
              }
              uStack_f0 = 0;
              uStack_e8 = 0x500000000;
              FUN_140002730(&dStack_308,0x1420b9a70);
              pdStack_1b0 = &dStack_308;
              uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
              uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,1,uVar5,&pdStack_1b0);
              uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
              cVar1 = FUN_1416927d0(uVar4);
              if (cVar1 != '\0') goto code_r0x00014072ddbc;
            }
            else {
code_r0x00014072ddbc:
              cVar1 = FUN_1417099d0(0x25);
              if (cVar1 == '\0') {
                uStack_118 = 0x9f;
                if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
                  FUN_140001b50(&uStack_138);
                }
                uStack_138 = 0;
                uStack_130 = 0x500000000;
                if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
                  FUN_140001b50(&uStack_148);
                }
                uStack_148 = 0;
                uStack_140 = 0x500000000;
                uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
                uVar5 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
                puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
                FUN_140017bd0(&dStack_100,uVar4,1);
                uVar22 = FUN_141693b30(&dStack_100);
                plVar14 = (longlong *)FUN_14002e450(uVar5,uVar22);
                if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
                  func_0x0001416ba910();
                  iVar3 = func_0x0001416ba8f0(*plVar14);
                  if (iVar3 < 2) {
                    uVar22 = func_0x0001416ba8f0(*plVar14);
                    FUN_1416ab080(&UNK_141981ee8,1,uVar22);
                    plVar14 = (longlong *)0x0;
                  }
                  else {
                    plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
                  }
                }
                else {
                  FUN_1416ab080(&UNK_141981f1a);
                }
                FUN_140004520(&dStack_b8,plVar14,0x4024000000000000/*10 (obj:oSun_Iie)*/);
                FUN_1400019a0(&dStack_2f8,&dStack_b8);
                if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_b8);
                }
                if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_100);
                }
                pdStack_1a8 = &dStack_2f8;
                uVar6 = CONCAT44(uVar23,uRam00000001420da4b0/*floor*/);
                uVar5 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_148,1,uVar6,&pdStack_1a8);
                uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
                FUN_140001a50(&dStack_b8,uVar5,10);
                FUN_1400019a0(&dStack_2e8,&dStack_b8);
                if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_b8);
                }
                pdStack_1a0 = &dStack_2e8;
                uVar6 = CONCAT44(uVar23,uRam00000001420da230/*round*/);
                uVar5 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,1,uVar6,&pdStack_1a0);
                uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
                FUN_1416a8cb0(plStack_a8);
                FUN_140017bd0(&dStack_b8,uVar4,1);
                uVar22 = FUN_141693b30(&dStack_b8);
                puVar19 = (undefined8 *)FUN_1416924a0(puVar13,uVar22);
                FUN_1416a8cb0(*puVar13);
                uVar4 = FUN_1416924a0(puVar19,1);
                FUN_1416a8cb0(*puVar19);
                FUN_1400019a0(uVar4,uVar5);
                if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                  FUN_140001b50(&dStack_b8);
                }
                func_0x0001416a8c00(3);
              }
            }
            uStack_118 = 0xa0;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
            uVar5 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
            puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
            FUN_140017bd0(&dStack_b8,uVar4,1);
            uVar22 = FUN_141693b30(&dStack_b8);
            plVar14 = (longlong *)FUN_14002e450(uVar5,uVar22);
            if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 2) {
                uVar22 = func_0x0001416ba8f0(*plVar14);
                FUN_1416ab080(&UNK_141981ee8,1,uVar22);
                plVar14 = (longlong *)0x0;
              }
              else {
                plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
              }
            }
            else {
              FUN_1416ab080(&UNK_141981f1a);
            }
            FUN_1400019a0(&dStack_318,plVar14);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_1b8 = &dStack_318;
            FUN_140002730(&dStack_308,0x142180a30);
            pdStack_1b0 = &dStack_308;
            FUN_140002730(&dStack_2f8,0x1420b9b30);
            pdStack_1a8 = &dStack_2f8;
            uVar6 = CONCAT44(uVar23,uRam00000001420da130/*clamp*/);
            uVar5 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar6,&pdStack_1b8);
            FUN_1416a8cb0(plStack_a8);
            FUN_140017bd0(&dStack_b8,uVar4,1);
            uVar23 = FUN_141693b30(&dStack_b8);
            puVar19 = (undefined8 *)FUN_1416924a0(puVar13,uVar23);
            FUN_1416a8cb0(*puVar13);
            uVar4 = FUN_1416924a0(puVar19,1);
            FUN_1416a8cb0(*puVar19);
            FUN_1400019a0(uVar4,uVar5);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            func_0x0001416a8c00(3);
            uStack_118 = 0xa2;
            if ((0x46U >> (uStack_1f4 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_200);
            }
            uStack_1f4 = 0;
            dStack_200 = 0.0;
            while( true ) {
              uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
              uStack_b0 = (double)(ulonglong)(uint)uStack_b0;
              dStack_b8 = 10.0;
              iVar3 = FUN_1416d9df0(&dStack_200,&dStack_b8,dRam00000001420f6b08,1);
              if ((iVar3 == -2) || (-1 < iVar3)) break;
              uStack_118 = 0xa3;
              if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&uStack_c8);
              }
              uStack_c8 = 0;
              uStack_c0 = 0x500000000;
              uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
              uVar5 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
              pdStack_1b8 = &dStack_1e8;
              pdStack_1b0 = &dStack_230;
              uStack_f4 = 0;
              dStack_100 = 10.0;
              FUN_140003e00(&dStack_100,&dStack_200);
              FUN_140017bd0(&dStack_220,uVar4,1);
              uVar22 = FUN_141693b30(&dStack_220);
              plVar14 = (longlong *)FUN_14002e450(uVar5,uVar22);
              if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
                func_0x0001416ba910();
                iVar3 = func_0x0001416ba8f0(*plVar14);
                if (iVar3 < 2) {
                  uVar22 = func_0x0001416ba8f0(*plVar14);
                  FUN_1416ab080(&UNK_141981ee8,1,uVar22);
                  plVar14 = (longlong *)0x0;
                }
                else {
                  plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
                }
              }
              else {
                FUN_1416ab080(&UNK_141981f1a);
              }
              FUN_140004520(&dStack_110,plVar14,0x4024000000000000/*10 (obj:oSun_Iie)*/);
              iVar3 = FUN_1416d9df0(&dStack_110,&dStack_100,dRam00000001420f6b08,1);
              uStack_b0._4_4_ = 0;
              dVar24 = *(double *)(&UNK_1419880c0 + (ulonglong)(-1 < iVar3) * 8);
              dStack_b8 = dVar24;
              FUN_140001a50(&dStack_348,&dStack_200,5);
              FUN_140003ba0(&dStack_338,&dStack_1d8,0x4036800000000000/*22.5*/);
              uStack_204 = uStack_32c;
              uStack_208 = uStack_330;
              if ((0x46U >> (uStack_32c & 0x1f) & 1) == 0) {
                dStack_210 = dStack_338;
              }
              else {
                FUN_1407438b0(&dStack_210,&dStack_338);
              }
              FUN_140003ca0(&dStack_210,&dStack_348);
              dVar25 = dStack_210;
              if ((uStack_204 & 0xffffff) != 0) {
                dVar25 = (double)FUN_1416940c0(&dStack_210);
              }
              ppdVar16 = &pdStack_1b8;
              uVar4 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
              pdVar7 = (double *)FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,2,uVar4,ppdVar16);
              uVar22 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
              uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
              if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 0) {
                dVar26 = *pdVar7;
              }
              else {
                dVar26 = (double)FUN_1416940c0(pdVar7);
              }
              uVar6 = CONCAT44(uVar23,(float)dVar25);
              FUN_1416b84f0(plStack_a8,0xe3,0,(float)dVar26,uVar6,CONCAT44(uVar22,0x41200000),
                            0x40800000,0,(int)dVar24,0x3f800000);
              if ((0x46U >> (uStack_204 & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_210);
              }
              if ((0x46U >> (uStack_32c & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_338);
              }
              if ((0x46U >> (uStack_33c & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_348);
              }
              if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_b8);
              }
              if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_110);
              }
              if ((0x46U >> (uStack_214 & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_220);
              }
              if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_100);
              }
              switch(uStack_1f4 & 0xffffff) {
              case 1:
                dStack_200 = (double)FUN_1416940c0(&dStack_200);
                dStack_200 = dStack_200 + 1.0;
                uStack_1f4 = 0;
                break;
              default:
                FUN_140001d70(&UNK_141981e6a,&dStack_200,&dStack_200);
                break;
              case 7:
                dStack_200 = (double)CONCAT44(dStack_200._4_4_,dStack_200._0_4_ + 1);
                break;
              case 10:
                dStack_200 = (double)((longlong)dStack_200 + 1);
                break;
              case 0xd:
                uStack_1f4 = 0;
              case 0:
                dStack_200 = dStack_200 + 1.0;
              }
            }
            uStack_118 = 0xa6;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
            uVar5 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
            pdStack_1b8 = &dStack_1e8;
            pdStack_1b0 = &dStack_1d8;
            FUN_140017bd0(&dStack_b8,uVar4,1);
            uVar22 = FUN_141693b30(&dStack_b8);
            plVar14 = (longlong *)FUN_14002e450(uVar5,uVar22);
            if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 2) {
                uVar22 = func_0x0001416ba8f0(*plVar14);
                FUN_1416ab080(&UNK_141981ee8,1,uVar22);
                plVar14 = (longlong *)0x0;
              }
              else {
                plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
              }
            }
            else {
              FUN_1416ab080(&UNK_141981f1a);
            }
            FUN_1400019a0(&dStack_2f8,plVar14);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_1a8 = &dStack_2f8;
            uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
            FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
            uStack_118 = 0xa7;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_f0);
            }
            uStack_f0 = 0;
            uStack_e8 = 0x500000000;
            if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_138);
            }
            uStack_138 = 0;
            uStack_130 = 0x500000000;
            if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_148);
            }
            uStack_148 = 0;
            uStack_140 = 0x500000000;
            pdStack_1b8 = &dStack_1d8;
            pdStack_1b0 = &dStack_1c8;
            uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
            pdStack_1a8 = pdStack_1b8;
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,uVar5,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            FUN_1400019a0(&dStack_2e8,uVar4);
            pdStack_1a0 = &dStack_2e8;
            FUN_140002730(&dStack_2d8,0x142180a30);
            pdStack_198 = &dStack_2d8;
            pdStack_190 = &dStack_1e8;
            uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1a8);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            FUN_1400019a0(&dStack_2b8,uVar4);
            pdStack_188 = &dStack_2b8;
            FUN_140002730(&dStack_2a8,0x142180a30);
            pdStack_180 = &dStack_2a8;
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_148,0,
                                  CONCAT44(uVar23,uRam00000001420dadb0/*draw_get_colour*/),0);
            FUN_1400019a0(&dStack_298,uVar4);
            pdStack_178 = &dStack_298;
            ppdVar16 = &pdStack_198;
            FUN_1400d9120(plStack_a8,uStack_d0,&uStack_c8,5,ppdVar16);
            uVar23 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
            uStack_118 = 0xa8;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_f0);
            }
            uStack_f0 = 0;
            uStack_e8 = 0x500000000;
            if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_138);
            }
            uStack_138 = 0;
            uStack_130 = 0x500000000;
            if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_148);
            }
            uStack_148 = 0;
            uStack_140 = 0x500000000;
            pdStack_1b8 = &dStack_1d8;
            uStack_b0._4_4_ = uStack_1bc;
            if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
              dStack_b8 = dStack_1c8;
            }
            else {
              FUN_1407438b0(&dStack_b8,&dStack_1c8);
            }
            FUN_140003ca0(&dStack_b8,&uStack_358);
            FUN_1400019a0(&dStack_308,&dStack_b8);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_1b0 = &dStack_308;
            pdStack_1a8 = &dStack_1d8;
            uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,uVar5,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            FUN_1400019a0(&dStack_2e8,uVar4);
            pdStack_1a0 = &dStack_2e8;
            FUN_140002730(&dStack_2d8,0x142180a30);
            pdStack_198 = &dStack_2d8;
            pdStack_190 = &dStack_1e8;
            uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1a8);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            FUN_1400019a0(&dStack_2b8,uVar4);
            pdStack_188 = &dStack_2b8;
            FUN_140002730(&dStack_2a8,0x1420b9b00);
            pdStack_180 = &dStack_2a8;
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_148,0,
                                  CONCAT44(uVar23,uRam00000001420dadb0/*draw_get_colour*/),0);
            FUN_1400019a0(&dStack_298,uVar4);
            pdStack_178 = &dStack_298;
            ppdVar16 = &pdStack_198;
            FUN_1400d9120(plStack_a8,uStack_d0,&uStack_c8,5,ppdVar16);
            uVar23 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
            uStack_118 = 0xaa;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_f0);
            }
            uStack_f0 = 0;
            uStack_e8 = 0x500000000;
            if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_138);
            }
            uStack_138 = 0;
            uStack_130 = 0x500000000;
            pdStack_1b8 = &dStack_1d8;
            uStack_b0._4_4_ = uStack_1bc;
            if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
              dStack_b8 = dStack_1c8;
            }
            else {
              FUN_1407438b0(&dStack_b8,&dStack_1c8);
            }
            FUN_140003ca0(&dStack_b8,&uStack_358);
            FUN_1400019a0(&dStack_308,&dStack_b8);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_1b0 = &dStack_308;
            uStack_b0._4_4_ = uStack_1bc;
            uStack_b0._0_4_ = uStack_1c0;
            if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
              dStack_b8 = dStack_1c8;
            }
            else {
              FUN_1407438b0(&dStack_b8,&dStack_1c8);
            }
            FUN_140003ca0(&dStack_b8,&uStack_358);
            FUN_1400019a0(&dStack_2f8,&dStack_b8);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_1a8 = &dStack_2f8;
            uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,uVar5,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            FUN_1400019a0(&dStack_2e8,uVar4);
            pdStack_1a0 = &dStack_2e8;
            pdStack_198 = &dStack_1e8;
            uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1a8);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            FUN_1400019a0(&dStack_2c8,uVar4);
            pdStack_190 = &dStack_2c8;
            if ((0x46U >> (uStack_2ac & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_2b8);
            }
            FUN_1416ab000(&dStack_2b8,0x1420b99c0);
            pdStack_188 = &dStack_2b8;
            FUN_140002730(&dStack_2a8,0x1420b9ab0);
            pdStack_180 = &dStack_2a8;
            FUN_140002730(&dStack_298,0x1420b9ab0);
            pdStack_178 = &dStack_298;
            FUN_140002730(&dStack_288,0x142180a30);
            uVar4 = CONCAT44(uVar23,uRam00000001420dad50/*draw_text_transformed*/);
            pdStack_170 = &dStack_288;
            FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,6,uVar4,&pdStack_198);
            uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
            uStack_118 = 0xab;
            break;
          case (undefined *)0x14072d67c:
            uStack_118 = 0xae;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            pdStack_1b8 = &dStack_1e8;
            pdStack_1b0 = &dStack_1d8;
            if ((0x46U >> (uStack_2ec & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_2f8);
            }
            FUN_1416ab000(&dStack_2f8,0x1420b99e0);
            pdStack_1a8 = &dStack_2f8;
            uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
            FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
            uStack_118 = 0xaf;
            break;
          case (undefined *)0x14072d76b:
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            FUN_140002730(&dStack_318,0x1420b9a80);
            uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
            pdStack_1b8 = &dStack_318;
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            cVar1 = FUN_1416927d0(uVar4);
            if (cVar1 != '\0') {
              uStack_118 = 0xb3;
              plRam0000000142182d90 = (longlong *)0x28d30;
              if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&uStack_c8);
              }
              uStack_c8 = 0;
              uStack_c0 = 0x500000000;
              if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&uStack_f0);
              }
              uStack_f0 = 0;
              uStack_e8 = 0x500000000;
              if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&uStack_138);
              }
              uStack_138 = 0;
              uStack_130 = 0x500000000;
              uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
              uVar5 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
              puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
              FUN_140017bd0(&dStack_b8,uVar4,1);
              uVar22 = FUN_141693b30(&dStack_b8);
              plVar14 = (longlong *)FUN_14002e450(uVar5,uVar22);
              if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
                func_0x0001416ba910();
                iVar3 = func_0x0001416ba8f0(*plVar14);
                if (iVar3 < 2) {
                  uVar22 = func_0x0001416ba8f0(*plVar14);
                  FUN_1416ab080(&UNK_141981ee8,1,uVar22);
                  plVar14 = (longlong *)0x0;
                }
                else {
                  plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
                }
              }
              else {
                FUN_1416ab080(&UNK_141981f1a);
              }
              FUN_1400019a0(&dStack_318,plVar14);
              if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_b8);
              }
              uVar6 = CONCAT44(uVar23,uRam00000001420da340/*real*/);
              pdStack_1b8 = &dStack_318;
              uVar5 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,1,uVar6,&pdStack_1b8);
              uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
              FUN_1400019a0(&dStack_308,uVar5);
              pdStack_1b0 = &dStack_308;
              uVar6 = CONCAT44(uVar23,uRam00000001420da230/*round*/);
              uVar5 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,1,uVar6,&pdStack_1b0);
              uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
              FUN_1400019a0(&dStack_2f8,uVar5);
              pdStack_1a8 = &dStack_2f8;
              uVar6 = CONCAT44(uVar23,uRam00000001420da620/*bool*/);
              uVar5 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar6,&pdStack_1a8);
              uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
              bVar2 = FUN_1416927d0(uVar5);
              FUN_1416a8cb0(plStack_a8);
              FUN_140017bd0(&dStack_b8,uVar4,1);
              uVar22 = FUN_141693b30(&dStack_b8);
              puVar19 = (undefined8 *)FUN_1416924a0(puVar13,uVar22);
              FUN_1416a8cb0(*puVar13);
              pdVar7 = (double *)FUN_1416924a0(puVar19,1);
              FUN_1416a8cb0(*puVar19);
              if ((0x46U >> (*(uint *)((longlong)pdVar7 + 0xc) & 0x1f) & 1) != 0) {
                FUN_140001b50(pdVar7);
              }
              *(undefined4 *)((longlong)pdVar7 + 0xc) = 0;
              *pdVar7 = (double)(bVar2 ^ 1);
              if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_b8);
              }
              func_0x0001416a8c00(3);
            }
            uStack_118 = 0xb4;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
            uVar5 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
            pdStack_1b8 = &dStack_1e8;
            pdStack_1b0 = &dStack_1d8;
            FUN_140017bd0(&dStack_b8,uVar4,1);
            uVar22 = FUN_141693b30(&dStack_b8);
            plVar14 = (longlong *)FUN_14002e450(uVar5,uVar22);
            if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 2) {
                uVar22 = func_0x0001416ba8f0(*plVar14);
                FUN_1416ab080(&UNK_141981ee8,1,uVar22);
                plVar14 = (longlong *)0x0;
              }
              else {
                plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
              }
            }
            else {
              FUN_1416ab080(&UNK_141981f1a);
            }
            FUN_1400019a0(&dStack_2f8,plVar14);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_1a8 = &dStack_2f8;
            uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
            FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
            uStack_118 = 0xb5;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_f0);
            }
            uStack_f0 = 0;
            uStack_e8 = 0x500000000;
            if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_138);
            }
            uStack_138 = 0;
            uStack_130 = 0x500000000;
            uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
            uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
            pdStack_1b8 = &dStack_1e8;
            pdStack_1b0 = &dStack_230;
            FUN_140017bd0(&dStack_b8,uVar4,1);
            uVar22 = FUN_141693b30(&dStack_b8);
            plVar14 = (longlong *)FUN_14002e450(uVar5,uVar22);
            if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 2) {
                uVar22 = func_0x0001416ba8f0(*plVar14);
                FUN_1416ab080(&UNK_141981ee8,1,uVar22);
                plVar14 = (longlong *)0x0;
              }
              else {
                plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
              }
            }
            else {
              FUN_1416ab080(&UNK_141981f1a);
            }
            FUN_1400019a0(&dStack_2f8,plVar14);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_1a8 = &dStack_2f8;
            uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            FUN_1400019a0(&dStack_2e8,uVar4);
            pdStack_1a0 = &dStack_2e8;
            pdStack_198 = &dStack_1d8;
            uVar5 = CONCAT44(uVar23,uRam00000001420da230/*round*/);
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,1,uVar5,&pdStack_1a8);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            uStack_b0 = (double)(ulonglong)(uint)uStack_b0;
            dStack_b8 = 0.0;
            iVar3 = FUN_1416d9df0(uVar4,&dStack_b8,dRam00000001420f6b08,0);
            if (iVar3 == 0) {
              FUN_1416ac010(&dStack_b8,0x1420b99f8);
            }
            else {
              FUN_1416ac010(&dStack_b8,0x1420b99fc);
            }
            FUN_1400019a0(&dStack_2c8,&dStack_b8);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_190 = &dStack_2c8;
            uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
            FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_1a0);
            uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
            uStack_118 = 0xb6;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_f0);
            }
            uStack_f0 = 0;
            uStack_e8 = 0x500000000;
            if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_138);
            }
            uStack_138 = 0;
            uStack_130 = 0x500000000;
            if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_148);
            }
            uStack_148 = 0;
            uStack_140 = 0x500000000;
            pdStack_1b8 = &dStack_1d8;
            uStack_b0._4_4_ = uStack_1bc;
            uStack_b0._0_4_ = uStack_1c0;
            if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
              dStack_b8 = dStack_1c8;
            }
            else {
              FUN_1407438b0(&dStack_b8,&dStack_1c8);
            }
            FUN_140003ca0(&dStack_b8,&uStack_358);
            FUN_1400019a0(&dStack_308,&dStack_b8);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_1b0 = &dStack_308;
            pdStack_1a8 = &dStack_1d8;
            uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,uVar5,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            FUN_1400019a0(&dStack_2e8,uVar4);
            pdStack_1a0 = &dStack_2e8;
            FUN_140002730(&dStack_2d8,0x142180a30);
            pdStack_198 = &dStack_2d8;
            pdStack_190 = &dStack_1e8;
            uVar5 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1a8);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            FUN_1400019a0(&dStack_2b8,uVar4);
            pdStack_188 = &dStack_2b8;
            FUN_140002730(&dStack_2a8,0x1420b9b00);
            pdStack_180 = &dStack_2a8;
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_148,0,
                                  CONCAT44(uVar23,uRam00000001420dadb0/*draw_get_colour*/),0);
            FUN_1400019a0(&dStack_298,uVar4);
            ppdVar16 = &pdStack_198;
            pdStack_178 = &dStack_298;
            FUN_1400d9120(plStack_a8,uStack_d0,&uStack_c8,5,ppdVar16);
            uVar23 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
            uStack_118 = 0xb7;
            break;
          case (undefined *)0x14072d976:
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            FUN_140002730(&dStack_318,0x1420b9a80);
            uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
            pdStack_1b8 = &dStack_318;
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            cVar1 = FUN_1416927d0(uVar4);
            if (cVar1 != '\0') {
              uStack_118 = 0xba;
              plRam0000000142182d90 = (longlong *)0x28d30;
              if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&uStack_c8);
              }
              uStack_c8 = 0;
              uStack_c0 = 0x500000000;
              if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&uStack_f0);
              }
              uStack_f0 = 0;
              uStack_e8 = 0x500000000;
              if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&uStack_138);
              }
              uStack_138 = 0;
              uStack_130 = 0x500000000;
              uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
              uVar5 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
              puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
              FUN_140017bd0(&dStack_b8,uVar4,1);
              uVar22 = FUN_141693b30(&dStack_b8);
              plVar14 = (longlong *)FUN_14002e450(uVar5,uVar22);
              if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
                func_0x0001416ba910();
                iVar3 = func_0x0001416ba8f0(*plVar14);
                if (iVar3 < 2) {
                  uVar22 = func_0x0001416ba8f0(*plVar14);
                  FUN_1416ab080(&UNK_141981ee8,1,uVar22);
                  plVar14 = (longlong *)0x0;
                }
                else {
                  plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
                }
              }
              else {
                FUN_1416ab080(&UNK_141981f1a);
              }
              FUN_1400019a0(&dStack_318,plVar14);
              if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_b8);
              }
              uVar6 = CONCAT44(uVar23,uRam00000001420da340/*real*/);
              pdStack_1b8 = &dStack_318;
              uVar5 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,1,uVar6,&pdStack_1b8);
              uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
              FUN_1400019a0(&dStack_308,uVar5);
              pdStack_1b0 = &dStack_308;
              uVar6 = CONCAT44(uVar23,uRam00000001420da230/*round*/);
              uVar5 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,1,uVar6,&pdStack_1b0);
              uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
              FUN_1400019a0(&dStack_2f8,uVar5);
              pdStack_1a8 = &dStack_2f8;
              uVar6 = CONCAT44(uVar23,uRam00000001420da620/*bool*/);
              uVar5 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar6,&pdStack_1a8);
              uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
              bVar2 = FUN_1416927d0(uVar5);
              FUN_1416a8cb0(plStack_a8);
              FUN_140017bd0(&dStack_b8,uVar4,1);
              uVar22 = FUN_141693b30(&dStack_b8);
              puVar19 = (undefined8 *)FUN_1416924a0(puVar13,uVar22);
              FUN_1416a8cb0(*puVar13);
              pdVar7 = (double *)FUN_1416924a0(puVar19,1);
              FUN_1416a8cb0(*puVar19);
              if ((0x46U >> (*(uint *)((longlong)pdVar7 + 0xc) & 0x1f) & 1) != 0) {
                FUN_140001b50(pdVar7);
              }
              *(undefined4 *)((longlong)pdVar7 + 0xc) = 0;
              *pdVar7 = (double)(bVar2 ^ 1);
              if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&dStack_b8);
              }
              func_0x0001416a8c00(3);
            }
            uStack_118 = 0xbb;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
            uVar5 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
            pdStack_1b8 = &dStack_1e8;
            pdStack_1b0 = &dStack_1d8;
            FUN_140017bd0(&dStack_b8,uVar4,1);
            uVar22 = FUN_141693b30(&dStack_b8);
            plVar14 = (longlong *)FUN_14002e450(uVar5,uVar22);
            if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 2) {
                uVar22 = func_0x0001416ba8f0(*plVar14);
                FUN_1416ab080(&UNK_141981ee8,1,uVar22);
                plVar14 = (longlong *)0x0;
              }
              else {
                plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
              }
            }
            else {
              FUN_1416ab080(&UNK_141981f1a);
            }
            FUN_1400019a0(&dStack_2f8,plVar14);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_1a8 = &dStack_2f8;
            uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
            FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
            uStack_118 = 0xbc;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_f0);
            }
            uStack_f0 = 0;
            uStack_e8 = 0x500000000;
            if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_138);
            }
            uStack_138 = 0;
            uStack_130 = 0x500000000;
            uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
            uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
            pdStack_1b8 = &dStack_1e8;
            pdStack_1b0 = &dStack_230;
            FUN_140017bd0(&dStack_b8,uVar4,1);
            uVar22 = FUN_141693b30(&dStack_b8);
            plVar14 = (longlong *)FUN_14002e450(uVar5,uVar22);
            if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 2) {
                uVar22 = func_0x0001416ba8f0(*plVar14);
                FUN_1416ab080(&UNK_141981ee8,1,uVar22);
                plVar14 = (longlong *)0x0;
              }
              else {
                plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
              }
            }
            else {
              FUN_1416ab080(&UNK_141981f1a);
            }
            FUN_1400019a0(&dStack_2f8,plVar14);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_1a8 = &dStack_2f8;
            uVar6 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar6,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
            FUN_1400019a0(&dStack_2e8,uVar4);
            pdStack_1a0 = &dStack_2e8;
            pdStack_198 = &dStack_1d8;
            uVar6 = CONCAT44(uVar23,uRam00000001420da230/*round*/);
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,1,uVar6,&pdStack_1a8);
            uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
            uStack_b0 = (double)(ulonglong)(uint)uStack_b0;
            dStack_b8 = 0.0;
            iVar3 = FUN_1416d9df0(uVar4,&dStack_b8,dRam00000001420f6b08,0);
            if (iVar3 == 0) {
              FUN_1416ac010(&dStack_b8,0x1420b99ff);
            }
            else {
              FUN_1416ac010(&dStack_b8,0x1420b9a06);
            }
            FUN_1400019a0(&dStack_2c8,&dStack_b8);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_190 = &dStack_2c8;
            uVar4 = CONCAT44(uVar23,uRam00000001420d9eb0/*draw_text*/);
            FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,3,uVar4,&pdStack_1a0);
            uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
            uStack_118 = 0xbd;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_f0);
            }
            uStack_f0 = 0;
            uStack_e8 = 0x500000000;
            if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_138);
            }
            uStack_138 = 0;
            uStack_130 = 0x500000000;
            if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_148);
            }
            uStack_148 = 0;
            uStack_140 = 0x500000000;
            pdStack_1b8 = &dStack_1d8;
            uStack_b0._4_4_ = uStack_1bc;
            if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
              dStack_b8 = dStack_1c8;
            }
            else {
              FUN_1407438b0(&dStack_b8,&dStack_1c8);
            }
            FUN_140003ca0(&dStack_b8,&uStack_358);
            FUN_1400019a0(&dStack_308,&dStack_b8);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_1b0 = &dStack_308;
            pdStack_1a8 = &dStack_1d8;
            uVar6 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,uVar6,&pdStack_1b8);
            uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
            FUN_1400019a0(&dStack_2e8,uVar4);
            pdStack_1a0 = &dStack_2e8;
            FUN_140002730(&dStack_2d8,0x142180a30);
            pdStack_198 = &dStack_2d8;
            pdStack_190 = &dStack_1e8;
            uVar6 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar6,&pdStack_1a8);
            uVar23 = (undefined4)((ulonglong)uVar6 >> 0x20);
            FUN_1400019a0(&dStack_2b8,uVar4);
            pdStack_188 = &dStack_2b8;
            FUN_140002730(&dStack_2a8,0x1420b9b00);
            pdStack_180 = &dStack_2a8;
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_148,0,
                                  CONCAT44(uVar23,uRam00000001420dadb0/*draw_get_colour*/),0);
            FUN_1400019a0(&dStack_298,uVar4);
            ppdVar16 = &pdStack_198;
            pdStack_178 = &dStack_298;
            FUN_1400d9120(plStack_a8,uStack_d0,&uStack_c8,5,ppdVar16);
            uVar23 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
            uStack_118 = 0xbf;
            if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_c8);
            }
            uStack_c8 = 0;
            uStack_c0 = 0x500000000;
            if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_f0);
            }
            uStack_f0 = 0;
            uStack_e8 = 0x500000000;
            if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_138);
            }
            uStack_138 = 0;
            uStack_130 = 0x500000000;
            if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_148);
            }
            uStack_148 = 0;
            uStack_140 = 0x500000000;
            uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
            pdStack_1b8 = &dStack_1d8;
            uStack_b0._4_4_ = uStack_1bc;
            if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
              dStack_b8 = dStack_1c8;
            }
            else {
              FUN_1407438b0(&dStack_b8,&dStack_1c8);
            }
            FUN_140003ca0(&dStack_b8,&uStack_358);
            FUN_1400019a0(&dStack_308,&dStack_b8);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_1b0 = &dStack_308;
            uStack_b0._0_4_ = uStack_1c0;
            uStack_b0._4_4_ = uStack_1bc;
            if ((0x46U >> (uStack_1bc & 0x1f) & 1) == 0) {
              dStack_b8 = dStack_1c8;
            }
            else {
              FUN_1407438b0(&dStack_b8,&dStack_1c8);
            }
            FUN_140003ca0(&dStack_b8,&uStack_358);
            FUN_1400019a0(&dStack_2f8,&dStack_b8);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_1a8 = &dStack_2f8;
            uVar8 = CONCAT44(uVar23,uRam00000001420da0c0/*mean*/);
            uVar6 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,uVar8,&pdStack_1b8);
            uVar22 = (undefined4)((ulonglong)uVar8 >> 0x20);
            FUN_1400019a0(&dStack_2e8,uVar6);
            pdStack_1a0 = &dStack_2e8;
            FUN_140017bd0(&dStack_b8,uVar4,1);
            uVar23 = FUN_141693b30(&dStack_b8);
            plVar14 = (longlong *)FUN_14002e450(uVar5,uVar23);
            if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
              func_0x0001416ba910();
              iVar3 = func_0x0001416ba8f0(*plVar14);
              if (iVar3 < 2) {
                uVar23 = func_0x0001416ba8f0(*plVar14);
                FUN_1416ab080(&UNK_141981ee8,1,uVar23);
                plVar14 = (longlong *)0x0;
              }
              else {
                plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
              }
            }
            else {
              FUN_1416ab080(&UNK_141981f1a);
            }
            FUN_1400019a0(&dStack_2d8,plVar14);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_198 = &dStack_2d8;
            pdStack_190 = &dStack_1e8;
            uVar5 = CONCAT44(uVar22,uRam00000001420da0c0/*mean*/);
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,2,uVar5,&pdStack_1a8);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            FUN_1400019a0(&dStack_2b8,uVar4);
            uVar5 = CONCAT44(uVar23,uRam00000001420da230/*round*/);
            pdStack_188 = &dStack_2b8;
            uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_148,1,uVar5,&pdStack_198);
            uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
            uStack_b0._4_4_ = 0;
            dStack_b8 = 0.0;
            iVar3 = FUN_1416d9df0(uVar4,&dStack_b8,dRam00000001420f6b08,0);
            if (iVar3 == 0) {
              FUN_1416ac010(&dStack_b8,0x1420b9a10);
            }
            else {
              FUN_1416ac010(&dStack_b8,0x1420b9a30);
            }
            FUN_1400019a0(&dStack_2a8,&dStack_b8);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            pdStack_180 = &dStack_2a8;
            FUN_140002730(&dStack_298,0x1420b9ab0);
            pdStack_178 = &dStack_298;
            FUN_140002730(&dStack_288,0x1420b9ab0);
            pdStack_170 = &dStack_288;
            FUN_140002730(&uStack_278,0x142180a30);
            puStack_168 = &uStack_278;
            uVar4 = CONCAT44(uVar23,uRam00000001420dad50/*draw_text_transformed*/);
            FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,6,uVar4,&pdStack_190);
            uVar23 = (undefined4)((ulonglong)uVar4 >> 0x20);
            uStack_118 = 0xc0;
          }
        }
      }
      else {
        iVar3 = FUN_1416d9df0(0x142180a54,&dStack_e0,dVar24,0);
        uVar17 = uRam0000000142180a60;
        if (iVar3 == 0) {
joined_r0x000140728fa0:
          uVar17 = uVar17 >> 0x20;
          goto joined_r0x00014072d4cf;
        }
        iVar3 = FUN_1416d9df0(0x142180a68,&dStack_e0,dVar24,0);
        uVar17 = uRam0000000142180a74;
        if ((iVar3 == 0) ||
           (iVar3 = FUN_1416d9df0(0x142180a7c,&dStack_e0,dVar24,0), uVar17 = uRam0000000142180a88,
           iVar3 == 0)) {
          uVar17 = uVar17 >> 0x20;
          goto joined_r0x00014072d4cf;
        }
        iVar3 = FUN_1416d9df0(0x142180a90,&dStack_e0,dVar24,0);
        if (iVar3 == 0) {
          lVar15 = 4;
          goto code_r0x00014072d4c3;
        }
        iVar3 = FUN_1416d9df0(0x142180aa4,&dStack_e0,dVar24,0);
        uVar17 = uRam0000000142180ab0;
        if (iVar3 == 0) goto joined_r0x000140728fa0;
      }
      if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_e0);
      }
    }
    uStack_118 = 0xc4;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    FUN_140002730(&dStack_318,0x1420b9b10);
    uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
    pdStack_1b8 = &dStack_318;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
    uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
    cVar1 = FUN_1416927d0(uVar4);
    if (cVar1 == '\0') {
      uStack_118 = 0xcf;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      FUN_140002730(&dStack_318,0x1420b9a60);
      uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
      pdStack_1b8 = &dStack_318;
      uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
      uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
      cVar1 = FUN_1416927d0(uVar4);
      if (cVar1 == '\0') {
        uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
        uStack_b0._4_4_ = 0;
        dStack_b8 = 0.0;
        iVar3 = FUN_1416d9df0(uVar4,&dStack_b8,dRam00000001420f6b08,0);
        if (iVar3 == 0) {
          if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
            FUN_140001b50(&uStack_c8);
          }
          uStack_c8 = 0;
          uStack_c0 = 0x500000000;
          FUN_140002730(&dStack_318,0x1420b9a50);
          uVar5 = CONCAT44(uVar23,uRam00000001420da6d0/*keyboard_check_pressed*/);
          pdStack_1b8 = &dStack_318;
          uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,uVar5,&pdStack_1b8);
          uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
          cVar1 = FUN_1416927d0(uVar4);
          if (cVar1 != '\0') {
            uStack_118 = 0xeb;
            uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
            pdVar7 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18df9/*var:ui_sel*/);
            uStack_b0._4_4_ = *(uint *)((longlong)pdVar7 + 0xc);
            uStack_b0._0_4_ = *(uint *)(pdVar7 + 1);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) == 0) {
              dStack_b8 = *pdVar7;
            }
            else {
              FUN_1407438b0(&dStack_b8,pdVar7);
            }
            FUN_140001c50(&dStack_b8,1);
            FUN_1416a8cb0(plStack_a8);
            FUN_1400019a0(uVar4,&dStack_b8);
            if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_b8);
            }
            func_0x0001416a8c00(1);
            uStack_118 = 0xec;
            puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b4a/*var:option_save*/);
            if ((0x46U >> (*(uint *)((longlong)puVar13 + 0xc) & 0x1f) & 1) != 0) {
              FUN_140001b50(puVar13);
            }
            *(undefined4 *)((longlong)puVar13 + 0xc) = 0;
            *puVar13 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
            uStack_118 = 0xed;
            plStack_1f0 = (longlong *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x1890a/*var:fade*/);
            if ((0x46U >> (*(uint *)((longlong)plStack_1f0 + 0xc) & 0x1f) & 1) != 0) {
              FUN_140001b50(plStack_1f0);
            }
            *(undefined4 *)((longlong)plStack_1f0 + 0xc) = 0;
            *plStack_1f0 = 0x3fe0000000000000/*0.5*/;
          }
        }
        goto code_r0x0001407343bd;
      }
      uStack_118 = 0xd0;
      if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_f0);
      }
      uStack_f0 = 0;
      uStack_e8 = 0x500000000;
      plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
      plVar18 = (longlong *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
      if ((0x46U >> (uStack_2fc & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_308);
      }
      FUN_1416ab000(&dStack_308,0x1420b9962);
      pdStack_1b0 = &dStack_308;
      if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar14);
        if (iVar3 < 1) {
          uVar23 = func_0x0001416ba8f0(*plVar14);
          plVar14 = (longlong *)0x0;
          FUN_1416ab080(&UNK_141981ee8,0,uVar23);
          goto code_r0x0001407310f7;
        }
        plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
        if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x000140731104;
code_r0x000140731130:
        FUN_1416ab080(&UNK_141981f1a);
      }
      else {
        FUN_1416ab080(&UNK_141981f1a);
code_r0x0001407310f7:
        if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) != 2) goto code_r0x000140731130;
code_r0x000140731104:
        if (*plVar14 == 0) goto code_r0x000140731130;
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar14);
        if (iVar3 < 1) {
          uVar23 = func_0x0001416ba8f0(*plVar14);
          plVar14 = (longlong *)0x0;
          FUN_1416ab080(&UNK_141981ee8,0,uVar23);
        }
        else {
          plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
        }
      }
      FUN_1400019a0(&dStack_2f8,plVar14);
      pdStack_1a8 = &dStack_2f8;
      if (((*(uint *)((longlong)plVar18 + 0xc) & 0xffffff) == 2) && (*plVar18 != 0)) {
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar18);
        if (iVar3 < 1) {
          uVar23 = func_0x0001416ba8f0(*plVar18);
          FUN_1416ab080(&UNK_141981ee8,0,uVar23);
          plVar14 = (longlong *)0x0;
          goto code_r0x0001407311af;
        }
        plVar14 = (longlong *)func_0x0001416ba8e0(*plVar18,0);
        if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x0001407311bc;
code_r0x0001407311ec:
        FUN_1416ab080(&UNK_141981f1a);
      }
      else {
        FUN_1416ab080(&UNK_141981f1a);
        plVar14 = plVar18;
code_r0x0001407311af:
        if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) != 2) goto code_r0x0001407311ec;
code_r0x0001407311bc:
        if (*plVar14 == 0) goto code_r0x0001407311ec;
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar14);
        if (iVar3 < 2) {
          uVar23 = func_0x0001416ba8f0(*plVar14);
          FUN_1416ab080(&UNK_141981ee8,1,uVar23);
          plVar14 = (longlong *)0x0;
        }
        else {
          plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
        }
      }
      FUN_1400019a0(&dStack_2e8,plVar14);
      pdStack_1a0 = &dStack_2e8;
      FUN_14011fce0(plStack_a8,uStack_d0,&uStack_f0,3,&pdStack_1b0);
      uStack_118 = 0xd1;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
      plVar20 = (longlong *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
      if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_318);
      }
      FUN_1416ab000(&dStack_318,0x1420b9962);
      pdStack_1b8 = &dStack_318;
      if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar14);
        if (iVar3 < 2) {
          uVar23 = func_0x0001416ba8f0(*plVar14);
          FUN_1416ab080(&UNK_141981ee8,1,uVar23);
          plVar14 = (longlong *)0x0;
          uVar28 = uRam000000000000000c;
          goto joined_r0x00014073134a;
        }
        plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
        if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x000140731350;
code_r0x00014073207d:
        FUN_1416ab080(&UNK_141981f1a);
      }
      else {
        FUN_1416ab080(&UNK_141981f1a);
        uVar28 = *(uint *)((longlong)plVar14 + 0xc);
joined_r0x00014073134a:
        if ((uVar28 & 0xffffff) != 2) goto code_r0x00014073207d;
code_r0x000140731350:
        if (*plVar14 == 0) goto code_r0x00014073207d;
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar14);
        if (iVar3 < 1) {
          uVar23 = func_0x0001416ba8f0(*plVar14);
          plVar14 = (longlong *)0x0;
          FUN_1416ab080(&UNK_141981ee8,0,uVar23);
        }
        else {
          plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
        }
      }
      FUN_1400019a0(&dStack_308,plVar14);
      pdStack_1b0 = &dStack_308;
      if (((*(uint *)((longlong)plVar20 + 0xc) & 0xffffff) == 2) && (*plVar20 != 0)) {
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar20);
        if (iVar3 < 2) {
          uVar23 = func_0x0001416ba8f0(*plVar20);
          FUN_1416ab080(&UNK_141981ee8,1,uVar23);
          plVar14 = (longlong *)0x0;
          uVar28 = uRam000000000000000c;
          goto joined_r0x000140732107;
        }
        plVar14 = (longlong *)func_0x0001416ba8e0(*plVar20,1);
        if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x000140732109;
code_r0x000140732161:
        FUN_1416ab080(&UNK_141981f1a);
      }
      else {
        FUN_1416ab080(&UNK_141981f1a);
        plVar14 = plVar20;
        uVar28 = *(uint *)((longlong)plVar20 + 0xc);
joined_r0x000140732107:
        if ((uVar28 & 0xffffff) != 2) goto code_r0x000140732161;
code_r0x000140732109:
        if (*plVar14 == 0) goto code_r0x000140732161;
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar14);
        if (iVar3 < 2) {
          uVar23 = func_0x0001416ba8f0(*plVar14);
          FUN_1416ab080(&UNK_141981ee8,1,uVar23);
          plVar14 = (longlong *)0x0;
        }
        else {
          plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
        }
      }
      FUN_1400019a0(&dStack_2f8,plVar14);
      pdStack_1a8 = &dStack_2f8;
      FUN_14011fce0(plStack_a8,uStack_d0,&uStack_c8,3,&pdStack_1b8);
      uStack_118 = 0xd2;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
      plVar21 = (longlong *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
      if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_318);
      }
      FUN_1416ab000(&dStack_318,0x1420b9962);
      pdStack_1b8 = &dStack_318;
      if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar14);
        if (iVar3 < 3) {
          uVar23 = func_0x0001416ba8f0(*plVar14);
          FUN_1416ab080(&UNK_141981ee8,2,uVar23);
          plVar14 = (longlong *)0x0;
          uVar28 = uRam000000000000000c;
          goto joined_r0x0001407322bf;
        }
        plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,2);
        if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x0001407322c1;
code_r0x000140732335:
        FUN_1416ab080(&UNK_141981f1a);
      }
      else {
        FUN_1416ab080(&UNK_141981f1a);
        uVar28 = *(uint *)((longlong)plVar14 + 0xc);
joined_r0x0001407322bf:
        if ((uVar28 & 0xffffff) != 2) goto code_r0x000140732335;
code_r0x0001407322c1:
        if (*plVar14 == 0) goto code_r0x000140732335;
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar14);
        if (iVar3 < 1) {
          uVar23 = func_0x0001416ba8f0(*plVar14);
          plVar14 = (longlong *)0x0;
          FUN_1416ab080(&UNK_141981ee8,0,uVar23);
        }
        else {
          plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
        }
      }
      FUN_1400019a0(&dStack_308,plVar14);
      pdStack_1b0 = &dStack_308;
      if (((*(uint *)((longlong)plVar21 + 0xc) & 0xffffff) == 2) && (*plVar21 != 0)) {
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar21);
        if (iVar3 < 3) {
          uVar23 = func_0x0001416ba8f0(*plVar21);
          FUN_1416ab080(&UNK_141981ee8,2,uVar23);
          plVar21 = (longlong *)0x0;
          uVar28 = uRam000000000000000c;
          goto joined_r0x0001407323bb;
        }
        plVar21 = (longlong *)func_0x0001416ba8e0(*plVar21,2);
        if ((*(uint *)((longlong)plVar21 + 0xc) & 0xffffff) == 2) goto code_r0x0001407323bd;
code_r0x000140732415:
        FUN_1416ab080(&UNK_141981f1a);
      }
      else {
        FUN_1416ab080(&UNK_141981f1a);
        uVar28 = *(uint *)((longlong)plVar21 + 0xc);
joined_r0x0001407323bb:
        if ((uVar28 & 0xffffff) != 2) goto code_r0x000140732415;
code_r0x0001407323bd:
        if (*plVar21 == 0) goto code_r0x000140732415;
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar21);
        if (iVar3 < 2) {
          uVar23 = func_0x0001416ba8f0(*plVar21);
          FUN_1416ab080(&UNK_141981ee8,1,uVar23);
          plVar21 = (longlong *)0x0;
        }
        else {
          plVar21 = (longlong *)func_0x0001416ba8e0(*plVar21,1);
        }
      }
      FUN_1400019a0(&dStack_2f8,plVar21);
      pdStack_1a8 = &dStack_2f8;
      FUN_14011fce0(plStack_a8,uStack_d0,&uStack_c8,3,&pdStack_1b8);
      uStack_118 = 0xd3;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
      plVar21 = (longlong *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
      if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_318);
      }
      FUN_1416ab000(&dStack_318,0x1420b9962);
      pdStack_1b8 = &dStack_318;
      if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar14);
        if (iVar3 < 4) {
          uVar23 = func_0x0001416ba8f0(*plVar14);
          FUN_1416ab080(&UNK_141981ee8,3,uVar23);
          plVar14 = (longlong *)0x0;
          uVar28 = uRam000000000000000c;
          goto joined_r0x000140732573;
        }
        plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,3);
        if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x000140732575;
code_r0x0001407325e9:
        FUN_1416ab080(&UNK_141981f1a);
      }
      else {
        FUN_1416ab080(&UNK_141981f1a);
        uVar28 = *(uint *)((longlong)plVar14 + 0xc);
joined_r0x000140732573:
        if ((uVar28 & 0xffffff) != 2) goto code_r0x0001407325e9;
code_r0x000140732575:
        if (*plVar14 == 0) goto code_r0x0001407325e9;
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar14);
        if (iVar3 < 1) {
          uVar23 = func_0x0001416ba8f0(*plVar14);
          plVar14 = (longlong *)0x0;
          FUN_1416ab080(&UNK_141981ee8,0,uVar23);
        }
        else {
          plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
        }
      }
      FUN_1400019a0(&dStack_308,plVar14);
      pdStack_1b0 = &dStack_308;
      if (((*(uint *)((longlong)plVar21 + 0xc) & 0xffffff) == 2) && (*plVar21 != 0)) {
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar21);
        if (iVar3 < 4) {
          uVar23 = func_0x0001416ba8f0(*plVar21);
          FUN_1416ab080(&UNK_141981ee8,3,uVar23);
          plVar21 = (longlong *)0x0;
          uVar28 = uRam000000000000000c;
          goto joined_r0x00014073266f;
        }
        plVar21 = (longlong *)func_0x0001416ba8e0(*plVar21,3);
        if ((*(uint *)((longlong)plVar21 + 0xc) & 0xffffff) == 2) goto code_r0x000140732671;
code_r0x0001407326c9:
        FUN_1416ab080(&UNK_141981f1a);
      }
      else {
        FUN_1416ab080(&UNK_141981f1a);
        uVar28 = *(uint *)((longlong)plVar21 + 0xc);
joined_r0x00014073266f:
        if ((uVar28 & 0xffffff) != 2) goto code_r0x0001407326c9;
code_r0x000140732671:
        if (*plVar21 == 0) goto code_r0x0001407326c9;
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar21);
        if (iVar3 < 2) {
          uVar23 = func_0x0001416ba8f0(*plVar21);
          FUN_1416ab080(&UNK_141981ee8,1,uVar23);
          plVar21 = (longlong *)0x0;
        }
        else {
          plVar21 = (longlong *)func_0x0001416ba8e0(*plVar21,1);
        }
      }
      FUN_1400019a0(&dStack_2f8,plVar21);
      pdStack_1a8 = &dStack_2f8;
      FUN_14011fce0(plStack_a8,uStack_d0,&uStack_c8,3,&pdStack_1b8);
      uStack_118 = 0xd4;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
      plVar21 = (longlong *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
      if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_318);
      }
      FUN_1416ab000(&dStack_318,0x1420b9962);
      pdStack_1b8 = &dStack_318;
      if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar14);
        if (iVar3 < 5) {
          uVar23 = func_0x0001416ba8f0(*plVar14);
          FUN_1416ab080(&UNK_141981ee8,4,uVar23);
          plVar14 = (longlong *)0x0;
          uVar28 = uRam000000000000000c;
          goto joined_r0x000140732827;
        }
        plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,4);
        if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x000140732829;
code_r0x00014073289d:
        FUN_1416ab080(&UNK_141981f1a);
      }
      else {
        FUN_1416ab080(&UNK_141981f1a);
        uVar28 = *(uint *)((longlong)plVar14 + 0xc);
joined_r0x000140732827:
        if ((uVar28 & 0xffffff) != 2) goto code_r0x00014073289d;
code_r0x000140732829:
        if (*plVar14 == 0) goto code_r0x00014073289d;
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar14);
        if (iVar3 < 1) {
          uVar23 = func_0x0001416ba8f0(*plVar14);
          plVar14 = (longlong *)0x0;
          FUN_1416ab080(&UNK_141981ee8,0,uVar23);
        }
        else {
          plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
        }
      }
      FUN_1400019a0(&dStack_308,plVar14);
      pdStack_1b0 = &dStack_308;
      if (((*(uint *)((longlong)plVar21 + 0xc) & 0xffffff) == 2) && (*plVar21 != 0)) {
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar21);
        if (iVar3 < 5) {
          uVar23 = func_0x0001416ba8f0(*plVar21);
          FUN_1416ab080(&UNK_141981ee8,4,uVar23);
          plVar21 = (longlong *)0x0;
          uVar28 = uRam000000000000000c;
          goto joined_r0x000140732923;
        }
        plVar21 = (longlong *)func_0x0001416ba8e0(*plVar21,4);
        if ((*(uint *)((longlong)plVar21 + 0xc) & 0xffffff) == 2) goto code_r0x000140732925;
code_r0x00014073297d:
        FUN_1416ab080(&UNK_141981f1a);
      }
      else {
        FUN_1416ab080(&UNK_141981f1a);
        uVar28 = *(uint *)((longlong)plVar21 + 0xc);
joined_r0x000140732923:
        if ((uVar28 & 0xffffff) != 2) goto code_r0x00014073297d;
code_r0x000140732925:
        if (*plVar21 == 0) goto code_r0x00014073297d;
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar21);
        if (iVar3 < 2) {
          uVar23 = func_0x0001416ba8f0(*plVar21);
          FUN_1416ab080(&UNK_141981ee8,1,uVar23);
          plVar21 = (longlong *)0x0;
        }
        else {
          plVar21 = (longlong *)func_0x0001416ba8e0(*plVar21,1);
        }
      }
      FUN_1400019a0(&dStack_2f8,plVar21);
      pdStack_1a8 = &dStack_2f8;
      FUN_14011fce0(plStack_a8,uStack_d0,&uStack_c8,3,&pdStack_1b8);
      uStack_118 = 0xd5;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
      plVar21 = (longlong *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
      if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_318);
      }
      FUN_1416ab000(&dStack_318,0x1420b9962);
      pdStack_1b8 = &dStack_318;
      if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar14);
        if (iVar3 < 6) {
          uVar23 = func_0x0001416ba8f0(*plVar14);
          FUN_1416ab080(&UNK_141981ee8,5,uVar23);
          plVar14 = (longlong *)0x0;
          uVar28 = uRam000000000000000c;
          goto joined_r0x000140732adb;
        }
        plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,5);
        if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x000140732add;
code_r0x000140732b51:
        FUN_1416ab080(&UNK_141981f1a);
      }
      else {
        FUN_1416ab080(&UNK_141981f1a);
        uVar28 = *(uint *)((longlong)plVar14 + 0xc);
joined_r0x000140732adb:
        if ((uVar28 & 0xffffff) != 2) goto code_r0x000140732b51;
code_r0x000140732add:
        if (*plVar14 == 0) goto code_r0x000140732b51;
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar14);
        if (iVar3 < 1) {
          uVar23 = func_0x0001416ba8f0(*plVar14);
          plVar14 = (longlong *)0x0;
          FUN_1416ab080(&UNK_141981ee8,0,uVar23);
        }
        else {
          plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
        }
      }
      FUN_1400019a0(&dStack_308,plVar14);
      pdStack_1b0 = &dStack_308;
      if (((*(uint *)((longlong)plVar21 + 0xc) & 0xffffff) == 2) && (*plVar21 != 0)) {
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar21);
        if (iVar3 < 6) {
          uVar23 = func_0x0001416ba8f0(*plVar21);
          FUN_1416ab080(&UNK_141981ee8,5,uVar23);
          plVar14 = (longlong *)0x0;
          uVar28 = uRam000000000000000c;
          goto joined_r0x000140732bda;
        }
        plVar14 = (longlong *)func_0x0001416ba8e0(*plVar21,5);
        if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x000140732bdc;
code_r0x000140732c34:
        FUN_1416ab080(&UNK_141981f1a);
      }
      else {
        FUN_1416ab080(&UNK_141981f1a);
        plVar14 = plVar21;
        uVar28 = *(uint *)((longlong)plVar21 + 0xc);
joined_r0x000140732bda:
        if ((uVar28 & 0xffffff) != 2) goto code_r0x000140732c34;
code_r0x000140732bdc:
        if (*plVar14 == 0) goto code_r0x000140732c34;
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar14);
        if (iVar3 < 2) {
          uVar23 = func_0x0001416ba8f0(*plVar14);
          FUN_1416ab080(&UNK_141981ee8,1,uVar23);
          plVar14 = (longlong *)0x0;
        }
        else {
          plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
        }
      }
      FUN_1400019a0(&dStack_2f8,plVar14);
      pdStack_1a8 = &dStack_2f8;
      ppdVar16 = &pdStack_1b8;
      FUN_14011fce0(plStack_a8,uStack_d0,&uStack_c8,3,ppdVar16);
      uVar23 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
      uStack_118 = 0xd7;
      if (((*(uint *)((longlong)plVar18 + 0xc) & 0xffffff) == 2) && (*plVar18 != 0)) {
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar18);
        if (iVar3 < 1) {
          uVar22 = func_0x0001416ba8f0(*plVar18);
          plVar18 = (longlong *)0x0;
          FUN_1416ab080(&UNK_141981ee8,0,uVar22);
          goto code_r0x000140732ce7;
        }
        plVar18 = (longlong *)func_0x0001416ba8e0(*plVar18,0);
        if ((*(uint *)((longlong)plVar18 + 0xc) & 0xffffff) == 2) goto code_r0x000140732cf5;
code_r0x000140732d25:
        FUN_1416ab080(&UNK_141981f1a);
      }
      else {
        FUN_1416ab080(&UNK_141981f1a);
code_r0x000140732ce7:
        if ((*(uint *)((longlong)plVar18 + 0xc) & 0xffffff) != 2) goto code_r0x000140732d25;
code_r0x000140732cf5:
        if (*plVar18 == 0) goto code_r0x000140732d25;
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar18);
        if (iVar3 < 2) {
          uVar22 = func_0x0001416ba8f0(*plVar18);
          FUN_1416ab080(&UNK_141981ee8,1,uVar22);
          plVar18 = (longlong *)0x0;
        }
        else {
          plVar18 = (longlong *)func_0x0001416ba8e0(*plVar18,1);
        }
      }
      FUN_140004520(&dStack_b8,plVar18,0x4059000000000000/*100 (obj:oDoor_Flat_WhiteFrom)*/);
      FUN_1416a8cb0(plRam000000014218ecf8);
      FUN_1400019a0(uVar9,&dStack_b8);
      if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_b8);
      }
      func_0x0001416a8c00(1);
      uStack_118 = 0xd8;
      if (((*(uint *)((longlong)plVar20 + 0xc) & 0xffffff) == 2) && (*plVar20 != 0)) {
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar20);
        if (iVar3 < 2) {
          uVar22 = func_0x0001416ba8f0(*plVar20);
          FUN_1416ab080(&UNK_141981ee8,1,uVar22);
          plVar20 = (longlong *)0x0;
          uVar28 = uRam000000000000000c;
          goto joined_r0x000140732dfb;
        }
        plVar20 = (longlong *)func_0x0001416ba8e0(*plVar20,1);
        if ((*(uint *)((longlong)plVar20 + 0xc) & 0xffffff) == 2) goto code_r0x000140732e01;
code_r0x000140732ea4:
        FUN_1416ab080(&UNK_141981f1a);
      }
      else {
        FUN_1416ab080(&UNK_141981f1a);
        uVar28 = *(uint *)((longlong)plVar20 + 0xc);
joined_r0x000140732dfb:
        if ((uVar28 & 0xffffff) != 2) goto code_r0x000140732ea4;
code_r0x000140732e01:
        if (*plVar20 == 0) goto code_r0x000140732ea4;
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar20);
        if (iVar3 < 2) {
          uVar22 = func_0x0001416ba8f0(*plVar20);
          FUN_1416ab080(&UNK_141981ee8,1,uVar22);
          plVar20 = (longlong *)0x0;
        }
        else {
          plVar20 = (longlong *)func_0x0001416ba8e0(*plVar20,1);
        }
      }
      FUN_140004520(&dStack_b8,plVar20,0x4059000000000000/*100 (obj:oDoor_Flat_WhiteFrom)*/);
      FUN_1416a8cb0(plRam000000014218ecf8);
      FUN_1400019a0(uVar10,&dStack_b8);
      if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_b8);
      }
      func_0x0001416a8c00(1);
      uStack_118 = 0xd9;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_f0);
      }
      uStack_f0 = 0;
      uStack_e8 = 0x500000000;
      if (((*(uint *)((longlong)plVar21 + 0xc) & 0xffffff) == 2) && (*plVar21 != 0)) {
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar21);
        if (iVar3 < 6) {
          uVar22 = func_0x0001416ba8f0(*plVar21);
          FUN_1416ab080(&UNK_141981ee8,5,uVar22);
          plVar21 = (longlong *)0x0;
          uVar28 = uRam000000000000000c;
          goto joined_r0x000140732fe2;
        }
        plVar21 = (longlong *)func_0x0001416ba8e0(*plVar21,5);
        if ((*(uint *)((longlong)plVar21 + 0xc) & 0xffffff) == 2) goto code_r0x000140732fe4;
code_r0x00014073305d:
        FUN_1416ab080(&UNK_141981f1a);
      }
      else {
        FUN_1416ab080(&UNK_141981f1a);
        uVar28 = *(uint *)((longlong)plVar21 + 0xc);
joined_r0x000140732fe2:
        if ((uVar28 & 0xffffff) != 2) goto code_r0x00014073305d;
code_r0x000140732fe4:
        if (*plVar21 == 0) goto code_r0x00014073305d;
        func_0x0001416ba910();
        iVar3 = func_0x0001416ba8f0(*plVar21);
        if (iVar3 < 2) {
          uVar22 = func_0x0001416ba8f0(*plVar21);
          FUN_1416ab080(&UNK_141981ee8,1,uVar22);
          plVar21 = (longlong *)0x0;
        }
        else {
          plVar21 = (longlong *)func_0x0001416ba8e0(*plVar21,1);
        }
      }
      FUN_1400019a0(&dStack_318,plVar21);
      uVar5 = CONCAT44(uVar23,uRam00000001420da340/*real*/);
      pdStack_1b8 = &dStack_318;
      uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_f0,1,uVar5,&pdStack_1b8);
      uVar23 = (undefined4)((ulonglong)uVar5 >> 0x20);
      FUN_1400019a0(&dStack_308,uVar4);
      pdStack_1b0 = &dStack_308;
      uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,CONCAT44(uVar23,uRam00000001420da230/*round*/),
                            &pdStack_1b0);
      FUN_1416a8cb0(plRam000000014218ecf8);
      FUN_1400019a0(uVar11,uVar4);
      func_0x0001416a8c00(1);
      uStack_118 = 0xdb;
      if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_c8);
      }
      uStack_c8 = 0;
      uStack_c0 = 0x500000000;
      if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_f0);
      }
      uStack_f0 = 0;
      uStack_e8 = 0x500000000;
      if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_138);
      }
      uStack_138 = 0;
      uStack_130 = 0x500000000;
      FUN_140002730(&dStack_318,0x1420b9aa0);
      pdStack_1b8 = &dStack_318;
      dVar24 = (double)FUN_1416cdc60(0xcccccccd,0x3ff199999999999a/*1.1*/);
      if ((0x46U >> (uStack_2fc & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_308);
      }
      uStack_2fc = 0;
      pdStack_1b0 = &dStack_308;
      uVar23 = 0;
      dStack_308 = dVar24;
      uVar4 = FUN_1400dadf0(plStack_a8,uStack_d0,&uStack_f0,0,0);
      FUN_1400019a0(&dStack_2f8,uVar4);
      pdStack_1a8 = &dStack_2f8;
      FUN_140002730(&dStack_2e8,0x1420b9a90);
      pdStack_1a0 = &dStack_2e8;
      FUN_140002730(&dStack_2d8,0x142180a30);
      pdStack_198 = &dStack_2d8;
      uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,CONCAT44(uVar23,uRam00000001420da0c0/*mean*/)
                            ,&pdStack_1b8);
      FUN_1400019a0(&dStack_2c8,uVar4);
      pdStack_190 = &dStack_2c8;
      FUN_140002730(&dStack_2b8,0x1420b9ab0);
      pdStack_188 = &dStack_2b8;
      FUN_140002730(&dStack_2a8,0x142180a30);
      pdStack_180 = &dStack_2a8;
      ppdVar16 = &pdStack_1a8;
      FUN_1400d2410(plStack_a8,uStack_d0,&uStack_c8,6,ppdVar16);
      uVar23 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
      uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
      uStack_b0 = (double)(ulonglong)(uint)uStack_b0;
      dStack_b8 = 4.0;
      iVar3 = FUN_1416d9df0(uVar4,&dStack_b8,dRam00000001420f6b08,0);
      if (iVar3 == 0) {
        uStack_118 = 0xde;
        (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
        (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
        (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
        FUN_1416f8030(plStack_a8,uStack_d0,0x4f);
        uStack_118 = 0xdf;
        FUN_1416f8030(plStack_a8,uStack_d0,0x4e);
        uStack_118 = 0xe0;
        FUN_1416f8030(plStack_a8,uStack_d0,0x40);
        uStack_118 = 0xe1;
        plRam0000000142182d90 = (longlong *)0x109fa;
        if ((0x46U >> (uStack_41c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_428);
        }
        uStack_41c = 0;
        uStack_428 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
        FUN_1416cfae0(plStack_a8,uRam00000001420d5a48/*alarm*/,0,&uStack_428);
      }
      uStack_118 = 0xe4;
      uVar4 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
      uStack_b0._4_4_ = 0;
      dStack_b8 = 0.0;
      iVar3 = FUN_1416d9df0(uVar4,&dStack_b8,dRam00000001420f6b08,0);
      if (iVar3 == 0) {
        uStack_118 = 0xe5;
        plStack_1f0 = (longlong *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x1890a/*var:fade*/);
        if ((0x46U >> (*(uint *)((longlong)plStack_1f0 + 0xc) & 0x1f) & 1) != 0) {
          FUN_140001b50(plStack_1f0);
        }
        *(undefined4 *)((longlong)plStack_1f0 + 0xc) = 0;
        *plStack_1f0 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
        uStack_118 = 0xe6;
        plVar14 = (longlong *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18de4/*var:ui*/);
        uVar28 = 0;
        if ((0x46U >> (*(uint *)((longlong)plVar14 + 0xc) & 0x1f) & 1) != 0) {
          FUN_140001b50(plVar14);
        }
      }
      else {
        uStack_118 = 0xe7;
        plVar14 = (longlong *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x1890a/*var:fade*/);
        uVar28 = 0x3fe00000;
        if ((0x46U >> (*(uint *)((longlong)plVar14 + 0xc) & 0x1f) & 1) == 0) {
          plStack_1f0 = plVar14;
        }
        else {
          FUN_140001b50(plVar14);
          plStack_1f0 = plVar14;
        }
      }
      *(undefined4 *)((longlong)plVar14 + 0xc) = 0;
      *plVar14 = (ulonglong)uVar28 << 0x20;
      uStack_118 = 0xe8;
      puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18dfe/*var:ui_sel2*/);
      if ((0x46U >> (*(uint *)((longlong)puVar13 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar13);
      }
      goto code_r0x000140727c83;
    }
    uStack_118 = 0xc5;
    plStack_1f0 = (longlong *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x1890a/*var:fade*/);
    if ((0x46U >> (*(uint *)((longlong)plStack_1f0 + 0xc) & 0x1f) & 1) != 0) {
      FUN_140001b50(plStack_1f0);
    }
    *(undefined4 *)((longlong)plStack_1f0 + 0xc) = 0;
    *plStack_1f0 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
    uStack_118 = 0xc6;
    puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18de4/*var:ui*/);
    if ((0x46U >> (*(uint *)((longlong)puVar13 + 0xc) & 0x1f) & 1) != 0) {
      FUN_140001b50(puVar13);
    }
    *(undefined4 *)((longlong)puVar13 + 0xc) = 0;
    *puVar13 = 0;
    uStack_118 = 199;
    plRam0000000142182d90 = (longlong *)0x28d30;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
    puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
    if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_318);
    }
    FUN_1416ab000(&dStack_318,0x1420b9962);
    pdStack_1b8 = &dStack_318;
    if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
      func_0x0001416ba910();
      iVar3 = func_0x0001416ba8f0(*plVar14);
      if (iVar3 < 1) {
        uVar23 = func_0x0001416ba8f0(*plVar14);
        plVar14 = (longlong *)0x0;
        FUN_1416ab080(&UNK_141981ee8,0,uVar23);
        goto code_r0x000140730d60;
      }
      plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
      if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x000140730d6d;
code_r0x000140730d99:
      FUN_1416ab080(&UNK_141981f1a);
    }
    else {
      FUN_1416ab080(&UNK_141981f1a);
code_r0x000140730d60:
      if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) != 2) goto code_r0x000140730d99;
code_r0x000140730d6d:
      if (*plVar14 == 0) goto code_r0x000140730d99;
      func_0x0001416ba910();
      iVar3 = func_0x0001416ba8f0(*plVar14);
      if (iVar3 < 1) {
        uVar23 = func_0x0001416ba8f0(*plVar14);
        plVar14 = (longlong *)0x0;
        FUN_1416ab080(&UNK_141981ee8,0,uVar23);
      }
      else {
        plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
      }
    }
    FUN_1400019a0(&dStack_308,plVar14);
    pdStack_1b0 = &dStack_308;
    FUN_140002730(&dStack_2f8,0x1420b9aa0);
    pdStack_1a8 = &dStack_2f8;
    uVar4 = FUN_140120200(plStack_a8,uStack_d0,&uStack_c8,3,&pdStack_1b8);
    FUN_1416a8cb0(plStack_a8);
    puVar19 = (undefined8 *)FUN_1416924a0(puVar13,0);
    FUN_1416a8cb0(*puVar13);
    uVar5 = FUN_1416924a0(puVar19,1);
    FUN_1416a8cb0(*puVar19);
    FUN_1400019a0(uVar5,uVar4);
    func_0x0001416a8c00(3);
    uStack_118 = 200;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
    puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
    if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_318);
    }
    FUN_1416ab000(&dStack_318,0x1420b9962);
    pdStack_1b8 = &dStack_318;
    if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
      func_0x0001416ba910();
      iVar3 = func_0x0001416ba8f0(*plVar14);
      if (iVar3 < 2) {
        uVar23 = func_0x0001416ba8f0(*plVar14);
        FUN_1416ab080(&UNK_141981ee8,1,uVar23);
        plVar14 = (longlong *)0x0;
        uVar28 = uRam000000000000000c;
        goto joined_r0x000140730f69;
      }
      plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,1);
      if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x000140730f6f;
code_r0x0001407313af:
      FUN_1416ab080(&UNK_141981f1a);
    }
    else {
      FUN_1416ab080(&UNK_141981f1a);
      uVar28 = *(uint *)((longlong)plVar14 + 0xc);
joined_r0x000140730f69:
      if ((uVar28 & 0xffffff) != 2) goto code_r0x0001407313af;
code_r0x000140730f6f:
      if (*plVar14 == 0) goto code_r0x0001407313af;
      func_0x0001416ba910();
      iVar3 = func_0x0001416ba8f0(*plVar14);
      if (iVar3 < 1) {
        uVar23 = func_0x0001416ba8f0(*plVar14);
        plVar14 = (longlong *)0x0;
        FUN_1416ab080(&UNK_141981ee8,0,uVar23);
      }
      else {
        plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
      }
    }
    FUN_1400019a0(&dStack_308,plVar14);
    pdStack_1b0 = &dStack_308;
    FUN_140002730(&dStack_2f8,0x1420b9aa0);
    pdStack_1a8 = &dStack_2f8;
    uVar4 = FUN_140120200(plStack_a8,uStack_d0,&uStack_c8,3,&pdStack_1b8);
    FUN_1416a8cb0(plStack_a8);
    puVar19 = (undefined8 *)FUN_1416924a0(puVar13,1);
    FUN_1416a8cb0(*puVar13);
    uVar5 = FUN_1416924a0(puVar19,1);
    FUN_1416a8cb0(*puVar19);
    FUN_1400019a0(uVar5,uVar4);
    func_0x0001416a8c00(3);
    uStack_118 = 0xc9;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
    puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
    if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_318);
    }
    FUN_1416ab000(&dStack_318,0x1420b9962);
    pdStack_1b8 = &dStack_318;
    if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
      func_0x0001416ba910();
      iVar3 = func_0x0001416ba8f0(*plVar14);
      if (iVar3 < 3) {
        uVar23 = func_0x0001416ba8f0(*plVar14);
        FUN_1416ab080(&UNK_141981ee8,2,uVar23);
        plVar14 = (longlong *)0x0;
        uVar28 = uRam000000000000000c;
        goto joined_r0x00014073157b;
      }
      plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,2);
      if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x00014073157d;
code_r0x0001407315d1:
      FUN_1416ab080(&UNK_141981f1a);
    }
    else {
      FUN_1416ab080(&UNK_141981f1a);
      uVar28 = *(uint *)((longlong)plVar14 + 0xc);
joined_r0x00014073157b:
      if ((uVar28 & 0xffffff) != 2) goto code_r0x0001407315d1;
code_r0x00014073157d:
      if (*plVar14 == 0) goto code_r0x0001407315d1;
      func_0x0001416ba910();
      iVar3 = func_0x0001416ba8f0(*plVar14);
      if (iVar3 < 1) {
        uVar23 = func_0x0001416ba8f0(*plVar14);
        plVar14 = (longlong *)0x0;
        FUN_1416ab080(&UNK_141981ee8,0,uVar23);
      }
      else {
        plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
      }
    }
    FUN_1400019a0(&dStack_308,plVar14);
    pdStack_1b0 = &dStack_308;
    FUN_140002730(&dStack_2f8,0x142180a30);
    pdStack_1a8 = &dStack_2f8;
    uVar4 = FUN_140120200(plStack_a8,uStack_d0,&uStack_c8,3,&pdStack_1b8);
    FUN_1416a8cb0(plStack_a8);
    puVar19 = (undefined8 *)FUN_1416924a0(puVar13,2);
    FUN_1416a8cb0(*puVar13);
    uVar5 = FUN_1416924a0(puVar19,1);
    FUN_1416a8cb0(*puVar19);
    FUN_1400019a0(uVar5,uVar4);
    func_0x0001416a8c00(3);
    uStack_118 = 0xca;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
    puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
    if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_318);
    }
    FUN_1416ab000(&dStack_318,0x1420b9962);
    pdStack_1b8 = &dStack_318;
    if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
      func_0x0001416ba910();
      iVar3 = func_0x0001416ba8f0(*plVar14);
      if (iVar3 < 4) {
        uVar23 = func_0x0001416ba8f0(*plVar14);
        FUN_1416ab080(&UNK_141981ee8,3,uVar23);
        plVar14 = (longlong *)0x0;
        uVar28 = uRam000000000000000c;
        goto joined_r0x00014073179d;
      }
      plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,3);
      if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x00014073179f;
code_r0x0001407317f3:
      FUN_1416ab080(&UNK_141981f1a);
    }
    else {
      FUN_1416ab080(&UNK_141981f1a);
      uVar28 = *(uint *)((longlong)plVar14 + 0xc);
joined_r0x00014073179d:
      if ((uVar28 & 0xffffff) != 2) goto code_r0x0001407317f3;
code_r0x00014073179f:
      if (*plVar14 == 0) goto code_r0x0001407317f3;
      func_0x0001416ba910();
      iVar3 = func_0x0001416ba8f0(*plVar14);
      if (iVar3 < 1) {
        uVar23 = func_0x0001416ba8f0(*plVar14);
        plVar14 = (longlong *)0x0;
        FUN_1416ab080(&UNK_141981ee8,0,uVar23);
      }
      else {
        plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
      }
    }
    FUN_1400019a0(&dStack_308,plVar14);
    pdStack_1b0 = &dStack_308;
    FUN_140002730(&dStack_2f8,0x1420b9aa0);
    pdStack_1a8 = &dStack_2f8;
    uVar4 = FUN_140120200(plStack_a8,uStack_d0,&uStack_c8,3,&pdStack_1b8);
    FUN_1416a8cb0(plStack_a8);
    puVar19 = (undefined8 *)FUN_1416924a0(puVar13,3);
    FUN_1416a8cb0(*puVar13);
    uVar5 = FUN_1416924a0(puVar19,1);
    FUN_1416a8cb0(*puVar19);
    FUN_1400019a0(uVar5,uVar4);
    func_0x0001416a8c00(3);
    uStack_118 = 0xcb;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
    puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
    if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_318);
    }
    FUN_1416ab000(&dStack_318,0x1420b9962);
    pdStack_1b8 = &dStack_318;
    if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
      func_0x0001416ba910();
      iVar3 = func_0x0001416ba8f0(*plVar14);
      if (iVar3 < 5) {
        uVar23 = func_0x0001416ba8f0(*plVar14);
        FUN_1416ab080(&UNK_141981ee8,4,uVar23);
        plVar14 = (longlong *)0x0;
        uVar28 = uRam000000000000000c;
        goto joined_r0x0001407319bf;
      }
      plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,4);
      if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x0001407319c1;
code_r0x000140731a15:
      FUN_1416ab080(&UNK_141981f1a);
    }
    else {
      FUN_1416ab080(&UNK_141981f1a);
      uVar28 = *(uint *)((longlong)plVar14 + 0xc);
joined_r0x0001407319bf:
      if ((uVar28 & 0xffffff) != 2) goto code_r0x000140731a15;
code_r0x0001407319c1:
      if (*plVar14 == 0) goto code_r0x000140731a15;
      func_0x0001416ba910();
      iVar3 = func_0x0001416ba8f0(*plVar14);
      if (iVar3 < 1) {
        uVar23 = func_0x0001416ba8f0(*plVar14);
        plVar14 = (longlong *)0x0;
        FUN_1416ab080(&UNK_141981ee8,0,uVar23);
      }
      else {
        plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
      }
    }
    FUN_1400019a0(&dStack_308,plVar14);
    pdStack_1b0 = &dStack_308;
    FUN_140002730(&dStack_2f8,0x1420b9aa0);
    pdStack_1a8 = &dStack_2f8;
    uVar4 = FUN_140120200(plStack_a8,uStack_d0,&uStack_c8,3,&pdStack_1b8);
    FUN_1416a8cb0(plStack_a8);
    puVar19 = (undefined8 *)FUN_1416924a0(puVar13,4);
    FUN_1416a8cb0(*puVar13);
    uVar5 = FUN_1416924a0(puVar19,1);
    FUN_1416a8cb0(*puVar19);
    FUN_1400019a0(uVar5,uVar4);
    func_0x0001416a8c00(3);
    uStack_118 = 0xcc;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    plVar14 = (longlong *)(**(code **)(*plStack_a8 + 8))(plStack_a8,0x18b44/*var:op*/);
    puVar13 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b44/*var:op*/);
    if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_318);
    }
    FUN_1416ab000(&dStack_318,0x1420b9962);
    pdStack_1b8 = &dStack_318;
    if (((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) && (*plVar14 != 0)) {
      func_0x0001416ba910();
      iVar3 = func_0x0001416ba8f0(*plVar14);
      if (iVar3 < 6) {
        uVar23 = func_0x0001416ba8f0(*plVar14);
        FUN_1416ab080(&UNK_141981ee8,5,uVar23);
        plVar14 = (longlong *)0x0;
        uVar28 = uRam000000000000000c;
        goto joined_r0x000140731be1;
      }
      plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,5);
      if ((*(uint *)((longlong)plVar14 + 0xc) & 0xffffff) == 2) goto code_r0x000140731be3;
code_r0x000140731c37:
      FUN_1416ab080(&UNK_141981f1a);
    }
    else {
      FUN_1416ab080(&UNK_141981f1a);
      uVar28 = *(uint *)((longlong)plVar14 + 0xc);
joined_r0x000140731be1:
      if ((uVar28 & 0xffffff) != 2) goto code_r0x000140731c37;
code_r0x000140731be3:
      if (*plVar14 == 0) goto code_r0x000140731c37;
      func_0x0001416ba910();
      iVar3 = func_0x0001416ba8f0(*plVar14);
      if (iVar3 < 1) {
        uVar23 = func_0x0001416ba8f0(*plVar14);
        plVar14 = (longlong *)0x0;
        FUN_1416ab080(&UNK_141981ee8,0,uVar23);
      }
      else {
        plVar14 = (longlong *)func_0x0001416ba8e0(*plVar14,0);
      }
    }
    FUN_1400019a0(&dStack_308,plVar14);
    pdStack_1b0 = &dStack_308;
    FUN_140002730(&dStack_2f8,0x1420b9aa0);
    pdStack_1a8 = &dStack_2f8;
    uVar4 = FUN_140120200(plStack_a8,uStack_d0,&uStack_c8,3,&pdStack_1b8);
    FUN_1416a8cb0(plStack_a8);
    puVar19 = (undefined8 *)FUN_1416924a0(puVar13,5);
    FUN_1416a8cb0(*puVar13);
    uVar5 = FUN_1416924a0(puVar19,1);
    FUN_1416a8cb0(*puVar19);
    FUN_1400019a0(uVar5,uVar4);
    func_0x0001416a8c00(3);
    uStack_118 = 0xcd;
    if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_c8 = 0;
    uStack_c0 = 0x500000000;
    if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f0);
    }
    uStack_f0 = 0;
    uStack_e8 = 0x500000000;
    if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_138);
    }
    uStack_138 = 0;
    uStack_130 = 0x500000000;
    FUN_140002730(&dStack_318,0x1420b9aa0);
    pdStack_1b8 = &dStack_318;
    dVar24 = (double)FUN_1416cdc60(0xcccccccd,0x3ff199999999999a/*1.1*/);
    if ((0x46U >> (uStack_2fc & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_308);
    }
    uStack_2fc = 0;
    pdStack_1b0 = &dStack_308;
    uVar23 = 0;
    dStack_308 = dVar24;
    uVar4 = FUN_1400db280(plStack_a8,uStack_d0,&uStack_f0,0,0);
    FUN_1400019a0(&dStack_2f8,uVar4);
    pdStack_1a8 = &dStack_2f8;
    FUN_140002730(&dStack_2e8,0x1420b9a90);
    pdStack_1a0 = &dStack_2e8;
    FUN_140002730(&dStack_2d8,0x142180a30);
    pdStack_198 = &dStack_2d8;
    uVar4 = FUN_1416ab210(plStack_a8,uStack_d0,&uStack_138,2,CONCAT44(uVar23,uRam00000001420da0c0/*mean*/),
                          &pdStack_1b8);
    FUN_1400019a0(&dStack_2c8,uVar4);
    pdStack_190 = &dStack_2c8;
    FUN_140002730(&dStack_2b8,0x1420b9ab0);
    pdStack_188 = &dStack_2b8;
    FUN_140002730(&dStack_2a8,0x142180a30);
    pdStack_180 = &dStack_2a8;
    ppdVar16 = &pdStack_1a8;
    FUN_1400d2410(plStack_a8,uStack_d0,&uStack_c8,6,ppdVar16);
    uVar23 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
  }
code_r0x0001407343bd:
  uStack_118 = 0x14d;
  uStack_b0 = (double)(ulonglong)(uint)uStack_b0;
  dStack_b8 = 0.7777777;
  FUN_140001fe0(plStack_1f0,&dStack_b8);
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_b8);
  }
  uStack_118 = 0x14e;
  uStack_b0._4_4_ = 0;
  dStack_b8 = 0.7777777;
  FUN_140001fe0(uStack_4a0,&dStack_b8);
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_b8);
  }
  uStack_118 = 0x14f;
  if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  uStack_c8 = 0;
  uStack_c0 = 0x500000000;
  FUN_140002730(&dStack_318,0x142180a30);
  pdStack_1b8 = &dStack_318;
  FUN_1416ab210(plStack_a8,uStack_d0,&uStack_c8,1,CONCAT44(uVar23,uRam00000001420da090/*gpu_set_blendmode*/),&pdStack_1b8
               );
joined_r0x0001407344f9:
  if ((0x46U >> (uStack_4a4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_4b0);
  }
  if ((0x46U >> (uStack_4b4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_4c0);
  }
  if ((0x46U >> (uStack_4c4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_4d0);
  }
  if ((0x46U >> (uStack_4d4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_4e0);
  }
  if ((0x46U >> (uStack_4e4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_4f0);
  }
  if ((0x46U >> (uStack_4f4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_500);
  }
  if ((0x46U >> (uStack_504 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_510);
  }
  if ((0x46U >> (uStack_514 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_520);
  }
  if ((0x46U >> (uStack_524 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_530);
  }
  if ((0x46U >> (uStack_534 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_540);
  }
  if ((0x46U >> (uStack_3d0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_3d8);
  }
  if ((0x46U >> (uStack_3e0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_3e8);
  }
  if ((0x46U >> (uStack_3f0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_3f8);
  }
  if ((0x46U >> (uStack_400._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_408);
  }
  if ((0x46U >> (uStack_360._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_368);
  }
  if ((0x46U >> (uStack_140._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_148);
  }
  if ((0x46U >> (uStack_130._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_138);
  }
  if ((0x46U >> (uStack_e8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_f0);
  }
  if ((0x46U >> (uStack_c0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  if ((0x46U >> (uStack_43c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_448);
  }
  if ((0x46U >> (uStack_44c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_458);
  }
  if ((0x46U >> (uStack_40c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_418);
  }
  if ((0x46U >> (uStack_36c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_378);
  }
  if ((0x46U >> (uStack_37c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_388);
  }
  if ((0x46U >> (uStack_31c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_328);
  }
  if ((0x46U >> (uStack_41c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_428);
  }
  if ((0x46U >> (uStack_1f4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_200);
  }
  if ((0x46U >> (uStack_42c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_438);
  }
  if ((0x46U >> (uStack_45c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_468);
  }
  if ((0x46U >> (uStack_46c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_478);
  }
  if ((0x46U >> (uStack_47c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_488);
  }
  if ((0x46U >> (uStack_48c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_498);
  }
  if ((0x46U >> (uStack_1cc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_1d8);
  }
  if ((0x46U >> (uStack_1dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_1e8);
  }
  if ((0x46U >> (uStack_34c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_358);
  }
  if ((0x46U >> (uStack_39c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_3a8);
  }
  if ((0x46U >> (uStack_1bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_1c8);
  }
  if ((0x46U >> (uStack_224 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_230);
  }
  if ((0x46U >> (uStack_3bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_3c8);
  }
  if ((0x46U >> (uStack_23c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_248);
  }
  if ((0x46U >> (uStack_24c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_258);
  }
  if ((0x46U >> (uStack_25c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_268);
  }
  if ((0x46U >> (uStack_26c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_278);
  }
  if ((0x46U >> (uStack_27c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_288);
  }
  if ((0x46U >> (uStack_28c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_298);
  }
  if ((0x46U >> (uStack_29c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_2a8);
  }
  if ((0x46U >> (uStack_2ac & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_2b8);
  }
  if ((0x46U >> (uStack_2bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_2c8);
  }
  if ((0x46U >> (uStack_2cc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_2d8);
  }
  if ((0x46U >> (uStack_2dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_2e8);
  }
  if ((0x46U >> (uStack_2ec & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_2f8);
  }
  if ((0x46U >> (uStack_2fc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_308);
  }
  if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_318);
  }
  puRam0000000142182d78 = (undefined8 *)uStack_128;
  return;
}


