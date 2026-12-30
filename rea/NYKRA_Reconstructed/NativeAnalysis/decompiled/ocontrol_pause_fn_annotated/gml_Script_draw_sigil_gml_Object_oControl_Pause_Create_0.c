// Function: gml_Script_draw_sigil_gml_Object_oControl_Pause_Create_0 @ 0x1407136b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
gml_Script_draw_sigil_gml_Object_oControl_Pause_Create_0
          (longlong *param_1,undefined8 param_2,undefined8 *param_3,ulonglong param_4,
          longlong param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined *puVar12;
  undefined *puVar13;
  double *pdVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong unaff_GS_OFFSET;
  undefined4 uVar19;
  undefined8 in_stack_fffffffffffffc18;
  undefined4 uVar20;
  double **ppdVar21;
  undefined8 uStack_3c8;
  uint uStack_3bc;
  undefined8 uStack_3b8;
  uint uStack_3ac;
  undefined8 uStack_3a8;
  uint uStack_39c;
  double dStack_398;
  uint uStack_38c;
  undefined8 uStack_388;
  uint uStack_37c;
  double dStack_378;
  undefined4 uStack_370;
  uint uStack_36c;
  undefined8 uStack_368;
  uint uStack_35c;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  double dStack_338;
  uint uStack_32c;
  undefined8 uStack_328;
  uint uStack_31c;
  undefined8 uStack_318;
  uint uStack_30c;
  double dStack_308;
  undefined4 uStack_300;
  uint uStack_2fc;
  double dStack_2f8;
  undefined4 uStack_2f0;
  uint uStack_2ec;
  undefined8 uStack_2e8;
  uint uStack_2dc;
  undefined8 uStack_2d8;
  uint uStack_2cc;
  double dStack_2c8;
  uint uStack_2bc;
  undefined8 uStack_2b8;
  uint uStack_2ac;
  double dStack_2a8;
  uint uStack_29c;
  undefined8 uStack_298;
  uint uStack_28c;
  undefined8 uStack_288;
  uint uStack_27c;
  double dStack_278;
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
  double dStack_218;
  uint uStack_20c;
  double dStack_208;
  undefined4 uStack_200;
  uint uStack_1fc;
  double dStack_1f8;
  undefined4 uStack_1f0;
  uint uStack_1ec;
  double dStack_1e8;
  undefined4 uStack_1e0;
  uint uStack_1dc;
  undefined8 uStack_1d8;
  uint uStack_1cc;
  undefined8 uStack_1c8;
  uint uStack_1bc;
  double dStack_1b8;
  uint uStack_1ac;
  double dStack_1a8;
  uint uStack_19c;
  double dStack_198;
  uint uStack_18c;
  undefined8 uStack_188;
  uint uStack_17c;
  double *pdStack_178;
  undefined8 *puStack_170;
  double *pdStack_168;
  double *pdStack_160;
  double *pdStack_158;
  undefined8 *puStack_150;
  undefined8 *puStack_148;
  undefined8 *puStack_140;
  undefined8 *puStack_138;
  double *apdStack_130 [2];
  double dStack_120;
  undefined4 uStack_118;
  uint uStack_114;
  undefined8 uStack_110;
  double dStack_108;
  uint uStack_fc;
  double dStack_f8;
  undefined4 uStack_f0;
  uint uStack_ec;
  undefined8 uStack_e8;
  undefined *puStack_e0;
  undefined4 uStack_d8;
  ulonglong uStack_d0;
  undefined8 uStack_c8;
  double dStack_c0;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined8 *puStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  longlong *plStack_98;
  double dStack_90;
  undefined4 uStack_88;
  uint uStack_84;
  undefined8 uStack_80;
  
  uStack_80 = 0xfffffffffffffffe;
  puStack_e0 = &UNK_141987f6b;
  uStack_d8 = 0;
  uStack_e8 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_e8;
  uVar16 = 5;
  if (4 < (int)param_4) {
    uVar16 = param_4 & 0xffffffff;
  }
  uVar11 = (uint)uVar16;
  plRam0000000142182d90 = param_1;
  uStack_110 = param_4;
  uStack_c8 = param_2;
  plStack_98 = param_1;
  puVar7 = (undefined8 *)func_0x0001416959b0(uVar11 * 0x18);
  uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffc18 >> 0x20);
  uStack_d0 = uVar16;
  puStack_b0 = puVar7;
  if ((int)uStack_110 < 1) {
    uVar15 = 0;
    uVar18 = 0;
    if (0 < (int)uVar11) goto code_r0x000140713829;
  }
  else {
    uVar18 = uStack_110 & 0xffffffff;
    uVar15 = 0;
    do {
      puVar2 = *(undefined8 **)(param_5 + uVar15 * 8);
      puVar1 = puVar7 + uVar16 + uVar15 * 2;
      uVar11 = *(uint *)((longlong)puVar2 + 0xc);
      *(uint *)((longlong)puVar7 + uVar15 * 0x10 + uVar16 * 8 + 0xc) = uVar11;
      *(undefined4 *)(puVar7 + uVar16 + uVar15 * 2 + 1) = *(undefined4 *)(puVar2 + 1);
      if ((0x46U >> (uVar11 & 0x1f) & 1) == 0) {
        *puVar1 = *puVar2;
      }
      else {
        FUN_14071f3c0(puVar1);
      }
      uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffc18 >> 0x20);
      puStack_b0[uVar15] = puVar1;
      uVar15 = uVar15 + 1;
    } while (uVar15 != uVar18);
    uVar11 = (int)uStack_d0 - (int)uStack_110;
    uVar15 = uStack_110;
    if (uVar11 != 0 && (int)uStack_110 <= (int)uStack_d0) {
code_r0x000140713829:
      puVar7 = puVar7 + uVar16 + uVar18 * 2;
      uVar16 = uVar15 & 0xffffffff;
      if ((uVar11 & 3) != 0) {
        lVar17 = 0;
        do {
          *puVar7 = 0;
          puVar7[1] = 0x500000000;
          puStack_b0[uVar16 + lVar17] = puVar7;
          puVar7 = puVar7 + 2;
          lVar17 = lVar17 + 1;
        } while (((byte)((char)uStack_d0 - (char)uVar15) & 3) != (uint)lVar17);
        uVar16 = uVar16 + lVar17;
      }
      if (2 < ~(uint)uVar15 + (int)uStack_d0) {
        do {
          *puVar7 = 0;
          puVar7[1] = 0x500000000;
          puStack_b0[uVar16] = puVar7;
          puVar7[2] = 0;
          puVar7[3] = 0x500000000;
          puStack_b0[uVar16 + 1] = puVar7 + 2;
          puVar7[4] = 0;
          puVar7[5] = 0x500000000;
          puStack_b0[uVar16 + 2] = puVar7 + 4;
          puVar7[6] = 0;
          puVar7[7] = 0x500000000;
          puStack_b0[uVar16 + 3] = puVar7 + 6;
          uVar16 = uVar16 + 4;
          puVar7 = puVar7 + 8;
        } while ((int)uVar16 < (int)uStack_d0);
      }
    }
  }
  uStack_29c = 0xffffff;
  dStack_2a8 = 0.0;
  uStack_28c = 0xffffff;
  uStack_298 = 0;
  uStack_27c = 0xffffff;
  uStack_288 = 0;
  uStack_26c = 0xffffff;
  dStack_278 = 0.0;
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
  dStack_218 = 0.0;
  uStack_114 = 0xffffff;
  dStack_120 = 0.0;
  uStack_17c = 0xffffff;
  uStack_188 = 0;
  uStack_1bc = 0xffffff;
  uStack_1c8 = 0;
  uStack_38c = 0xffffff;
  dStack_398 = 0.0;
  uStack_fc = 0xffffff;
  dStack_108 = 0.0;
  uStack_2cc = 0xffffff;
  uStack_2d8 = 0;
  uStack_1dc = 0xffffff;
  dStack_1e8 = 0.0;
  uStack_2bc = 0xffffff;
  dStack_2c8 = 0.0;
  uStack_2ac = 0xffffff;
  uStack_2b8 = 0;
  uStack_32c = 0xffffff;
  dStack_338 = 0.0;
  uStack_31c = 0xffffff;
  uStack_328 = 0;
  uStack_1ac = 0xffffff;
  dStack_1b8 = 0.0;
  uStack_19c = 0xffffff;
  dStack_1a8 = 0.0;
  uStack_1cc = 0xffffff;
  uStack_1d8 = 0;
  uStack_1fc = 0xffffff;
  dStack_208 = 0.0;
  uStack_1ec = 0xffffff;
  dStack_1f8 = 0.0;
  uStack_30c = 0xffffff;
  uStack_318 = 0;
  uStack_18c = 0xffffff;
  dStack_198 = 0.0;
  uStack_2fc = 0xffffff;
  dStack_308 = 0.0;
  uStack_2ec = 0xffffff;
  dStack_2f8 = 0.0;
  uStack_3bc = 0xffffff;
  uStack_3c8 = 0;
  uStack_37c = 0xffffff;
  uStack_388 = 0;
  uStack_ec = 0xffffff;
  dStack_f8 = 0.0;
  uStack_36c = 0xffffff;
  dStack_378 = 0.0;
  uStack_2dc = 0xffffff;
  uStack_2e8 = 0;
  uStack_35c = 0xffffff;
  uStack_368 = 0;
  uStack_3ac = 0xffffff;
  uStack_3b8 = 0;
  uStack_39c = 0xffffff;
  uStack_3a8 = 0;
  uStack_a0 = (ulonglong)(uint)uStack_a0;
  uStack_a8 = 0;
  uStack_350 = (ulonglong)(uint)uStack_350;
  uStack_358 = 0;
  uStack_340 = (ulonglong)(uint)uStack_340;
  uStack_348 = 0;
  *(undefined4 *)((longlong)param_3 + 0xc) = 5;
  *param_3 = 0;
  FUN_1416ab750(uRam00000001420df050/*gml_Script_draw_sigil_gml_Object_oControl_Pause_Create_0*/);
  uStack_d8 = 0x5c;
  if ((int)uStack_d0 < 4) {
    puVar13 = &DAT_1420b1000;
  }
  else {
    puVar13 = (undefined *)puStack_b0[3];
  }
  FUN_140004520(&dStack_90,puVar13,0x401c000000000000/*7 (obj:oKS_Praedim_Enter_Iiem)*/);
  FUN_1400019a0(&dStack_120,&dStack_90);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_90);
  }
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  uStack_a8 = 0;
  uStack_a0 = 0x500000000;
  uVar8 = (**(code **)(*plStack_98 + 8))(plStack_98,0x18c95/*var:sigils*/);
  FUN_1400019a0(&uStack_258,uVar8);
  if ((int)uStack_d0 < 1) {
    puVar13 = &DAT_1420b1000;
  }
  else {
    puVar13 = (undefined *)*puStack_b0;
  }
  puStack_150 = &uStack_258;
  FUN_1400019a0(&uStack_248,puVar13);
  uVar9 = CONCAT44(uVar6,uRam00000001420d9ee0/*ds_list_find_value*/);
  puStack_148 = &uStack_248;
  uVar8 = FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,2,uVar9,&puStack_150);
  uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
  FUN_1400019a0(&uStack_188,uVar8);
  if ((int)uStack_d0 < 4) {
    puVar13 = &DAT_1420b1000;
  }
  else {
    puVar13 = (undefined *)puStack_b0[3];
  }
  FUN_140009980(&dStack_90,puVar13,0x3fe0000000000000/*0.5*/);
  FUN_1400019a0(&uStack_1c8,&dStack_90);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_90);
  }
  if ((0x46U >> (uStack_350._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_358);
  }
  uStack_358 = 0;
  uStack_350 = 0x500000000;
  if ((0x46U >> (uStack_340._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_348);
  }
  uStack_348 = 0;
  uStack_340 = 0x500000000;
  FUN_140002730(&uStack_238,0x1420b98a0);
  if ((int)uStack_d0 < 4) {
    puVar13 = &DAT_1420b1000;
  }
  else {
    puVar13 = (undefined *)puStack_b0[3];
  }
  puStack_140 = &uStack_238;
  FUN_140004520(&dStack_90,puVar13,0x400921f9f01b866e/*3.14159*/);
  FUN_1400019a0(&uStack_228,&dStack_90);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_90);
  }
  uVar9 = CONCAT44(uVar6,uRam00000001420da0c0/*mean*/);
  puStack_138 = &uStack_228;
  uVar8 = FUN_1416ab210(plStack_98,uStack_c8,&uStack_348,2,uVar9,&puStack_140);
  uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
  FUN_1400019a0(&dStack_218,uVar8);
  ppdVar21 = apdStack_130;
  uVar16 = CONCAT44(uVar6,uRam00000001420da140/*ceil*/);
  apdStack_130[0] = &dStack_218;
  uVar8 = FUN_1416ab210(plStack_98,uStack_c8,&uStack_358,1,uVar16,ppdVar21);
  FUN_1400019a0(&dStack_398,uVar8);
  uStack_d8 = 0x5d;
  if ((int)uStack_d0 < 2) {
    puVar13 = &DAT_1420b1000;
  }
  else {
    puVar13 = (undefined *)puStack_b0[1];
  }
  FUN_140003e00(puVar13,&uStack_1c8);
  uStack_d8 = 0x5e;
  if ((int)uStack_d0 < 4) {
    puVar13 = &DAT_1420b1000;
    if ((int)uStack_d0 == 3) goto code_r0x000140713f9d;
    uStack_110 = (ulonglong)uStack_110._4_4_ << 0x20;
    puVar12 = &DAT_1420b1000;
  }
  else {
    puVar13 = (undefined *)puStack_b0[3];
code_r0x000140713f9d:
    puVar12 = (undefined *)puStack_b0[2];
    uStack_110 = CONCAT44(uStack_110._4_4_,(int)CONCAT71((int7)((ulonglong)puStack_b0 >> 8),1));
  }
  FUN_140003e00(puVar12,puVar13);
  uStack_d8 = 0x60;
  if ((int)uStack_d0 < 5) {
    cVar3 = FUN_1416927d0(&DAT_1420b1000);
  }
  else {
    cVar3 = FUN_1416927d0(puStack_b0[4]);
  }
  if (cVar3 == '\0') {
    uStack_d8 = 0x62;
    if ((0x46U >> (uStack_fc & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_108);
    }
    uStack_fc = 0;
    dStack_108 = 0.0;
    while( true ) {
      uStack_84 = 0;
      dStack_90 = 9.0;
      iVar5 = FUN_1416d9df0(&dStack_108,&dStack_90,uRam00000001420f6b08,1);
      if ((iVar5 == -2) || (-1 < iVar5)) break;
      uStack_d8 = 100;
      uVar6 = FUN_141693b30(&dStack_108);
      ppdVar21 = (double **)((ulonglong)ppdVar21 & 0xffffffffffffff00);
      uVar16 = uVar16 & 0xffffffffffffff00;
      FUN_1416cfeb0(&uStack_188,0x18bcd/*var:points*/,uVar6,&uStack_2d8,uVar16,ppdVar21);
      FUN_1400019a0(&dStack_1e8,&uStack_2d8);
      uStack_d8 = 0x66;
      uStack_84 = uStack_1dc;
      uStack_88 = uStack_1e0;
      if ((0x46U >> (uStack_1dc & 0x1f) & 1) == 0) {
        dStack_90 = dStack_1e8;
      }
      else {
        FUN_14071f3c0(&dStack_90,&dStack_1e8);
      }
      FUN_140001c50(&dStack_90,1);
      cVar3 = FUN_1416927d0(&dStack_90);
      if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_90);
      }
      if ((cVar3 != '\0') &&
         (iVar5 = FUN_1416d9df0(&dStack_108,&dStack_1e8,uRam00000001420f6b08,0), iVar5 != 0)) {
        uStack_d8 = 0x68;
        if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_a8);
        }
        uStack_a8 = 0;
        uStack_a0 = 0x500000000;
        uVar8 = (**(code **)(*plStack_98 + 8))(plStack_98,0x186a1/*var:__draw_sigil_calcposx*/);
        puVar13 = &DAT_1420b1000;
        if (1 < (int)uStack_d0) {
          puVar13 = (undefined *)puStack_b0[1];
        }
        pdStack_178 = &dStack_108;
        FUN_1400019a0(&uStack_298,puVar13);
        puStack_170 = &uStack_298;
        puVar13 = &DAT_1420b1000;
        if (3 < (int)uStack_d0) {
          puVar13 = (undefined *)puStack_b0[3];
        }
        FUN_1400019a0(&uStack_288,puVar13);
        pdStack_168 = (double *)&uStack_288;
        uVar9 = FUN_1416ab340(plStack_98,uStack_c8,&uStack_a8,3,uVar8,&pdStack_178);
        FUN_1400019a0(&dStack_2c8,uVar9);
        uStack_d8 = 0x69;
        if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_a8);
        }
        uStack_a8 = 0;
        uStack_a0 = 0x500000000;
        uVar9 = (**(code **)(*plStack_98 + 8))(plStack_98,0x186a2/*var:__draw_sigil_calcposy*/);
        puVar13 = &DAT_1420b1000;
        if ((char)uStack_110 != '\0') {
          puVar13 = (undefined *)puStack_b0[2];
        }
        pdStack_178 = &dStack_108;
        FUN_1400019a0(&uStack_298,puVar13);
        puStack_170 = &uStack_298;
        puVar13 = &DAT_1420b1000;
        if (3 < (int)uStack_d0) {
          puVar13 = (undefined *)puStack_b0[3];
        }
        FUN_1400019a0(&uStack_288,puVar13);
        pdStack_168 = (double *)&uStack_288;
        uVar10 = FUN_1416ab340(plStack_98,uStack_c8,&uStack_a8,3,uVar9,&pdStack_178);
        FUN_1400019a0(&uStack_2b8,uVar10);
        uStack_d8 = 0x6a;
        if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_a8);
        }
        uStack_a8 = 0;
        uStack_a0 = 0x500000000;
        pdStack_178 = &dStack_1e8;
        puVar13 = &DAT_1420b1000;
        if (1 < (int)uStack_d0) {
          puVar13 = (undefined *)puStack_b0[1];
        }
        FUN_1400019a0(&uStack_298,puVar13);
        puStack_170 = &uStack_298;
        puVar13 = &DAT_1420b1000;
        if (3 < (int)uStack_d0) {
          puVar13 = (undefined *)puStack_b0[3];
        }
        FUN_1400019a0(&uStack_288,puVar13);
        pdStack_168 = (double *)&uStack_288;
        uVar8 = FUN_1416ab340(plStack_98,uStack_c8,&uStack_a8,3,uVar8,&pdStack_178);
        FUN_1400019a0(&dStack_338,uVar8);
        uStack_d8 = 0x6b;
        if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_a8);
        }
        uStack_a8 = 0;
        uStack_a0 = 0x500000000;
        pdStack_178 = &dStack_1e8;
        puVar13 = &DAT_1420b1000;
        if ((char)uStack_110 != '\0') {
          puVar13 = (undefined *)puStack_b0[2];
        }
        FUN_1400019a0(&uStack_298,puVar13);
        puStack_170 = &uStack_298;
        puVar13 = &DAT_1420b1000;
        if (3 < (int)uStack_d0) {
          puVar13 = (undefined *)puStack_b0[3];
        }
        FUN_1400019a0(&uStack_288,puVar13);
        pdStack_168 = (double *)&uStack_288;
        uVar8 = FUN_1416ab340(plStack_98,uStack_c8,&uStack_a8,3,uVar9,&pdStack_178);
        uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
        FUN_1400019a0(&uStack_328,uVar8);
        uStack_d8 = 0x6d;
        if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_a8);
        }
        uStack_a8 = 0;
        uStack_a0 = 0x500000000;
        pdStack_178 = &dStack_2c8;
        puStack_170 = &uStack_2b8;
        FUN_140009980(&dStack_90,&dStack_120,0x3fe0000000000000/*0.5*/);
        FUN_1400019a0(&uStack_288,&dStack_90);
        if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_90);
        }
        pdStack_168 = (double *)&uStack_288;
        FUN_140002730(&dStack_278,0x142180948);
        pdStack_160 = &dStack_278;
        uVar8 = CONCAT44(uVar6,uRam00000001420dadc0/*draw_circle*/);
        FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,4,uVar8,&pdStack_178);
        uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uStack_d8 = 0x6e;
        if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_a8);
        }
        uStack_a8 = 0;
        uStack_a0 = 0x500000000;
        pdStack_178 = &dStack_2c8;
        puStack_170 = &uStack_2b8;
        pdStack_168 = &dStack_338;
        pdStack_160 = (double *)&uStack_328;
        pdStack_158 = &dStack_120;
        uVar8 = CONCAT44(uVar6,uRam00000001420dad40/*draw_line_width*/);
        FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,5,uVar8,&pdStack_178);
        uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uStack_d8 = 0x6f;
        if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_a8);
        }
        uStack_a8 = 0;
        uStack_a0 = 0x500000000;
        pdStack_178 = &dStack_338;
        puStack_170 = &uStack_328;
        FUN_140009980(&dStack_90,&dStack_120,0x3fe0000000000000/*0.5*/);
        FUN_1400019a0(&uStack_288,&dStack_90);
        if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_90);
        }
        pdStack_168 = (double *)&uStack_288;
        FUN_140002730(&dStack_278,0x142180948);
        pdStack_160 = &dStack_278;
        ppdVar21 = &pdStack_178;
        uVar16 = CONCAT44(uVar6,uRam00000001420dadc0/*draw_circle*/);
        FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,4,uVar16,ppdVar21);
      }
      switch(uStack_fc & 0xffffff) {
      case 1:
        dStack_108 = (double)FUN_1416940c0(&dStack_108);
        dStack_108 = dStack_108 + 1.0;
        uStack_fc = 0;
        break;
      default:
        FUN_140001d70(&UNK_141981e6a,&dStack_108,&dStack_108);
        break;
      case 7:
        dStack_108 = (double)CONCAT44(dStack_108._4_4_,dStack_108._0_4_ + 1);
        break;
      case 10:
        dStack_108 = (double)((longlong)dStack_108 + 1);
        break;
      case 0xd:
        uStack_fc = 0;
      case 0:
        dStack_108 = dStack_108 + 1.0;
      }
    }
    ppdVar21 = (double **)((ulonglong)ppdVar21 & 0xffffffffffffff00);
    uVar16 = uVar16 & 0xffffffffffffff00;
    FUN_1416cfeb0(&uStack_188,0x18808/*var:circle_top*/,0x80000000,&dStack_1b8,uVar16,ppdVar21);
    cVar3 = FUN_1416927d0(&dStack_1b8);
    if (cVar3 != '\0') {
      uStack_d8 = 0x73;
      if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_a8);
      }
      uStack_a8 = 0;
      uStack_a0 = 0x500000000;
      uVar16 = (**(code **)(*plStack_98 + 8))(plStack_98,0x188c1/*var:draw_circle_width*/);
      if ((int)uStack_d0 < 2) {
        pdVar14 = (double *)&DAT_1420b1000;
      }
      else {
        pdVar14 = (double *)puStack_b0[1];
      }
      uStack_84 = *(uint *)((longlong)pdVar14 + 0xc);
      uStack_88 = *(undefined4 *)(pdVar14 + 1);
      if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
        dStack_90 = *pdVar14;
      }
      else {
        FUN_14071f3c0(&dStack_90);
      }
      FUN_140003ca0(&dStack_90,&uStack_1c8);
      FUN_1400019a0(&dStack_2a8,&dStack_90);
      if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_90);
      }
      if ((char)uStack_110 == '\0') {
        pdVar14 = (double *)&DAT_1420b1000;
      }
      else {
        pdVar14 = (double *)puStack_b0[2];
      }
      uStack_84 = *(uint *)((longlong)pdVar14 + 0xc);
      uStack_88 = *(undefined4 *)(pdVar14 + 1);
      pdStack_178 = &dStack_2a8;
      if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
        dStack_90 = *pdVar14;
      }
      else {
        FUN_14071f3c0(&dStack_90);
      }
      FUN_140003ca0(&dStack_90,&uStack_1c8);
      FUN_1400019a0(&uStack_298,&dStack_90);
      if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_90);
      }
      puStack_170 = &uStack_298;
      pdStack_160 = &dStack_120;
      pdStack_158 = &dStack_398;
      ppdVar21 = &pdStack_178;
      pdStack_168 = (double *)&uStack_1c8;
      FUN_1416ab340(plStack_98,uStack_c8,&uStack_a8,5,uVar16,ppdVar21);
    }
    FUN_1416cfeb0(&uStack_188,0x18806/*var:circle_bottom*/,0x80000000,&dStack_1a8,uVar16 & 0xffffffffffffff00,
                  (ulonglong)ppdVar21 & 0xffffffffffffff00);
    cVar3 = FUN_1416927d0(&dStack_1a8);
    if (cVar3 != '\0') {
      uStack_d8 = 0x75;
      if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_a8);
      }
      uStack_a8 = 0;
      uStack_a0 = 0x500000000;
      uVar8 = (**(code **)(*plStack_98 + 8))(plStack_98,0x188c1/*var:draw_circle_width*/);
      if ((int)uStack_d0 < 2) {
        pdVar14 = (double *)&DAT_1420b1000;
      }
      else {
        pdVar14 = (double *)puStack_b0[1];
      }
      uStack_84 = *(uint *)((longlong)pdVar14 + 0xc);
      uStack_88 = *(undefined4 *)(pdVar14 + 1);
      if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
        dStack_90 = *pdVar14;
      }
      else {
        FUN_14071f3c0(&dStack_90);
      }
      FUN_140003ca0(&dStack_90,&uStack_1c8);
      FUN_1400019a0(&dStack_2a8,&dStack_90);
      if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_90);
      }
      pdVar14 = (double *)&DAT_1420b1000;
      puVar13 = &DAT_1420b1000;
      if (3 < (int)uStack_d0) {
        puVar13 = (undefined *)puStack_b0[3];
      }
      if ((char)uStack_110 != '\0') {
        pdVar14 = (double *)puStack_b0[2];
      }
      uStack_b4 = *(uint *)((longlong)pdVar14 + 0xc);
      uStack_b8 = *(undefined4 *)(pdVar14 + 1);
      pdStack_178 = &dStack_2a8;
      if ((0x46U >> (uStack_b4 & 0x1f) & 1) == 0) {
        dStack_c0 = *pdVar14;
      }
      else {
        FUN_14071f3c0(&dStack_c0);
      }
      FUN_140003ca0(&dStack_c0,puVar13);
      uStack_84 = uStack_b4;
      uStack_88 = uStack_b8;
      if ((0x46U >> (uStack_b4 & 0x1f) & 1) == 0) {
        dStack_90 = dStack_c0;
      }
      else {
        FUN_14071f3c0(&dStack_90,&dStack_c0);
      }
      FUN_140003ca0(&dStack_90,&uStack_1c8);
      FUN_1400019a0(&uStack_298,&dStack_90);
      if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_90);
      }
      if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_c0);
      }
      puStack_170 = &uStack_298;
      pdStack_160 = &dStack_120;
      pdStack_158 = &dStack_398;
      pdStack_168 = (double *)&uStack_1c8;
      FUN_1416ab340(plStack_98,uStack_c8,&uStack_a8,5,uVar8,&pdStack_178);
    }
    uStack_d8 = 0x76;
    goto joined_r0x00014071884c;
  }
  uStack_d8 = 0x7a;
  if ((0x46U >> (uStack_1cc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1d8);
  }
  uStack_1cc = 0;
  uStack_1d8 = 0xbff0000000000000/*-1*/;
  uStack_d8 = 0x7b;
  if ((0x46U >> (uStack_fc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_108);
  }
  uStack_fc = 0;
  dStack_108 = 0.0;
  while( true ) {
    uStack_84 = 0;
    dStack_90 = 9.0;
    iVar5 = FUN_1416d9df0(&dStack_108,&dStack_90,uRam00000001420f6b08,1);
    if ((iVar5 == -2) || (-1 < iVar5)) break;
    uStack_d8 = 0x7d;
    uVar6 = FUN_141693b30(&dStack_108);
    FUN_1416cfeb0(&uStack_188,0x18bcd/*var:points*/,uVar6,&uStack_2d8,uVar16 & 0xffffffffffffff00,
                  (ulonglong)ppdVar21 & 0xffffffffffffff00);
    FUN_1400019a0(&dStack_1e8,&uStack_2d8);
    uStack_d8 = 0x7f;
    if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_a8);
    }
    uStack_a8 = 0;
    uStack_a0 = 0x500000000;
    uVar8 = (**(code **)(*plStack_98 + 8))(plStack_98,0x186a1/*var:__draw_sigil_calcposx*/);
    puVar13 = &DAT_1420b1000;
    if (1 < (int)uStack_d0) {
      puVar13 = (undefined *)puStack_b0[1];
    }
    pdStack_178 = &dStack_108;
    FUN_1400019a0(&uStack_298,puVar13);
    puStack_170 = &uStack_298;
    puVar13 = &DAT_1420b1000;
    if (3 < (int)uStack_d0) {
      puVar13 = (undefined *)puStack_b0[3];
    }
    FUN_1400019a0(&uStack_288,puVar13);
    pdStack_168 = (double *)&uStack_288;
    uVar8 = FUN_1416ab340(plStack_98,uStack_c8,&uStack_a8,3,uVar8,&pdStack_178);
    FUN_1400019a0(&dStack_2c8,uVar8);
    uStack_d8 = 0x80;
    if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_a8);
    }
    uStack_a8 = 0;
    uStack_a0 = 0x500000000;
    uVar8 = (**(code **)(*plStack_98 + 8))(plStack_98,0x186a2/*var:__draw_sigil_calcposy*/);
    puVar13 = &DAT_1420b1000;
    if ((char)uStack_110 != '\0') {
      puVar13 = (undefined *)puStack_b0[2];
    }
    pdStack_178 = &dStack_108;
    FUN_1400019a0(&uStack_298,puVar13);
    puStack_170 = &uStack_298;
    puVar13 = &DAT_1420b1000;
    if (3 < (int)uStack_d0) {
      puVar13 = (undefined *)puStack_b0[3];
    }
    FUN_1400019a0(&uStack_288,puVar13);
    pdStack_168 = (double *)&uStack_288;
    uVar9 = FUN_1416ab340(plStack_98,uStack_c8,&uStack_a8,3,uVar8,&pdStack_178);
    uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
    FUN_1400019a0(&uStack_2b8,uVar9);
    uStack_d8 = 0x81;
    if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_a8);
    }
    uStack_a8 = 0;
    uStack_a0 = 0x500000000;
    func_0x0001416ce870(plStack_98,uRam00000001420d5908/*mouse_x*/,0x80000000,&dStack_208);
    func_0x0001416ce870(plStack_98,uRam00000001420d5918/*mouse_y*/,0x80000000,&dStack_1f8);
    pdStack_178 = &dStack_2c8;
    puStack_170 = &uStack_2b8;
    FUN_1400019a0(&uStack_288,&dStack_208);
    pdStack_168 = (double *)&uStack_288;
    FUN_1400019a0(&dStack_278,&dStack_1f8);
    pdStack_160 = &dStack_278;
    uVar9 = CONCAT44(uVar6,uRam00000001420da150/*point_distance*/);
    uVar8 = FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,4,uVar9,&pdStack_178);
    uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
    FUN_1400019a0(&uStack_318,uVar8);
    uStack_d8 = 0x82;
    FUN_140009980(&dStack_90,&dStack_120,0x3fe54fdf3b645a1d/*0.666*/);
    iVar5 = FUN_1416d9df0(&uStack_318,&dStack_90,uRam00000001420f6b08,1);
    if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_198);
    }
    dStack_198 = (double)(iVar5 != -2 && iVar5 < 0);
    uStack_18c = 0;
    if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_90);
    }
    uStack_d8 = 0x84;
    if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_a8);
    }
    uStack_a8 = 0;
    uStack_a0 = 0x500000000;
    pdStack_178 = &dStack_2c8;
    puStack_170 = &uStack_2b8;
    cVar3 = FUN_1416927d0(&dStack_198);
    uStack_b4 = 0;
    dStack_c0 = 0.666;
    if (cVar3 == '\0') {
      dStack_c0 = 0.5;
    }
    uStack_84 = uStack_114;
    uStack_88 = uStack_118;
    if ((0x46U >> (uStack_114 & 0x1f) & 1) == 0) {
      dStack_90 = dStack_120;
    }
    else {
      FUN_14071f3c0(&dStack_90,&dStack_120);
    }
    FUN_140001fe0(&dStack_90,&dStack_c0);
    FUN_1400019a0(&uStack_288,&dStack_90);
    if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_90);
    }
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_c0);
    }
    pdStack_168 = (double *)&uStack_288;
    FUN_140002730(&dStack_278,0x1420b98b0);
    pdStack_160 = &dStack_278;
    ppdVar21 = &pdStack_178;
    uVar16 = CONCAT44(uVar6,uRam00000001420dadc0/*draw_circle*/);
    FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,4,uVar16,ppdVar21);
    uStack_d8 = 0x86;
    cVar3 = FUN_1416927d0(&dStack_198);
    if (cVar3 != '\0') {
      uStack_d8 = 0x88;
      FUN_1400019a0(&uStack_1d8,&dStack_108);
      uStack_d8 = 0x89;
      FUN_1400019a0(&dStack_308,&dStack_2c8);
      uStack_d8 = 0x8a;
      FUN_1400019a0(&dStack_2f8,&uStack_2b8);
    }
    uStack_d8 = 0x8d;
    uStack_84 = uStack_1dc;
    uStack_88 = uStack_1e0;
    if ((0x46U >> (uStack_1dc & 0x1f) & 1) == 0) {
      dStack_90 = dStack_1e8;
    }
    else {
      FUN_14071f3c0(&dStack_90,&dStack_1e8);
    }
    FUN_140001c50(&dStack_90,1);
    cVar3 = FUN_1416927d0(&dStack_90);
    if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_90);
    }
    if ((cVar3 != '\0') &&
       (iVar5 = FUN_1416d9df0(&dStack_108,&dStack_1e8,uRam00000001420f6b08,0), iVar5 != 0)) {
      uStack_d8 = 0x8f;
      if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_a8);
      }
      uStack_a8 = 0;
      uStack_a0 = 0x500000000;
      uVar8 = (**(code **)(*plStack_98 + 8))(plStack_98,0x186a1/*var:__draw_sigil_calcposx*/);
      puVar13 = &DAT_1420b1000;
      if (1 < (int)uStack_d0) {
        puVar13 = (undefined *)puStack_b0[1];
      }
      pdStack_178 = &dStack_1e8;
      FUN_1400019a0(&uStack_298,puVar13);
      puStack_170 = &uStack_298;
      puVar13 = &DAT_1420b1000;
      if (3 < (int)uStack_d0) {
        puVar13 = (undefined *)puStack_b0[3];
      }
      FUN_1400019a0(&uStack_288,puVar13);
      pdStack_168 = (double *)&uStack_288;
      uVar8 = FUN_1416ab340(plStack_98,uStack_c8,&uStack_a8,3,uVar8,&pdStack_178);
      FUN_1400019a0(&dStack_338,uVar8);
      uStack_d8 = 0x90;
      if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_a8);
      }
      uStack_a8 = 0;
      uStack_a0 = 0x500000000;
      uVar8 = (**(code **)(*plStack_98 + 8))(plStack_98,0x186a2/*var:__draw_sigil_calcposy*/);
      puVar13 = &DAT_1420b1000;
      if ((char)uStack_110 != '\0') {
        puVar13 = (undefined *)puStack_b0[2];
      }
      pdStack_178 = &dStack_1e8;
      FUN_1400019a0(&uStack_298,puVar13);
      puStack_170 = &uStack_298;
      puVar13 = &DAT_1420b1000;
      if (3 < (int)uStack_d0) {
        puVar13 = (undefined *)puStack_b0[3];
      }
      FUN_1400019a0(&uStack_288,puVar13);
      pdStack_168 = (double *)&uStack_288;
      uVar9 = FUN_1416ab340(plStack_98,uStack_c8,&uStack_a8,3,uVar8,&pdStack_178);
      uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
      FUN_1400019a0(&uStack_328,uVar9);
      uStack_d8 = 0x92;
      if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_a8);
      }
      uStack_a8 = 0;
      uStack_a0 = 0x500000000;
      pdStack_178 = &dStack_2c8;
      puStack_170 = &uStack_2b8;
      FUN_140009980(&dStack_90,&dStack_120,0x3fe0000000000000/*0.5*/);
      FUN_1400019a0(&uStack_288,&dStack_90);
      if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_90);
      }
      pdStack_168 = (double *)&uStack_288;
      FUN_140002730(&dStack_278,0x142180948);
      pdStack_160 = &dStack_278;
      uVar8 = CONCAT44(uVar6,uRam00000001420dadc0/*draw_circle*/);
      FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,4,uVar8,&pdStack_178);
      uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uStack_d8 = 0x93;
      if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_a8);
      }
      uStack_a8 = 0;
      uStack_a0 = 0x500000000;
      pdStack_178 = &dStack_2c8;
      puStack_170 = &uStack_2b8;
      pdStack_168 = &dStack_338;
      pdStack_160 = (double *)&uStack_328;
      pdStack_158 = &dStack_120;
      uVar8 = CONCAT44(uVar6,uRam00000001420dad40/*draw_line_width*/);
      FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,5,uVar8,&pdStack_178);
      uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uStack_d8 = 0x94;
      if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_a8);
      }
      uStack_a8 = 0;
      uStack_a0 = 0x500000000;
      pdStack_178 = &dStack_338;
      puStack_170 = &uStack_328;
      FUN_140009980(&dStack_90,&dStack_120,0x3fe0000000000000/*0.5*/);
      FUN_1400019a0(&uStack_288,&dStack_90);
      if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_90);
      }
      pdStack_168 = (double *)&uStack_288;
      FUN_140002730(&dStack_278,0x142180948);
      pdStack_160 = &dStack_278;
      ppdVar21 = &pdStack_178;
      uVar16 = CONCAT44(uVar6,uRam00000001420dadc0/*draw_circle*/);
      FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,4,uVar16,ppdVar21);
    }
    switch(uStack_fc & 0xffffff) {
    case 1:
      dStack_108 = (double)FUN_1416940c0(&dStack_108);
      dStack_108 = dStack_108 + 1.0;
      uStack_fc = 0;
      break;
    default:
      FUN_140001d70(&UNK_141981e6a,&dStack_108,&dStack_108);
      break;
    case 7:
      dStack_108 = (double)CONCAT44(dStack_108._4_4_,dStack_108._0_4_ + 1);
      break;
    case 10:
      dStack_108 = (double)((longlong)dStack_108 + 1);
      break;
    case 0xd:
      uStack_fc = 0;
    case 0:
      dStack_108 = dStack_108 + 1.0;
    }
  }
  uStack_d8 = 0x98;
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  uVar6 = (undefined4)(uVar16 >> 0x20);
  uStack_a8 = 0;
  uStack_a0 = 0x500000000;
  FUN_140002730(&dStack_2a8,0x1420b98b0);
  uVar16 = CONCAT44(uVar6,uRam00000001420db0e0/*mouse_check_button_pressed*/);
  pdStack_178 = &dStack_2a8;
  uVar8 = FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,1,uVar16,&pdStack_178);
  cVar3 = FUN_1416927d0(uVar8);
  uVar6 = (undefined4)(uVar16 >> 0x20);
  if (cVar3 == '\0') {
    uStack_d8 = 0xb3;
    if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_a8);
    }
    uStack_a8 = 0;
    uStack_a0 = 0x500000000;
    FUN_140002730(&dStack_2a8,0x1420b98c0);
    ppdVar21 = &pdStack_178;
    uVar16 = CONCAT44(uVar6,uRam00000001420db0e0/*mouse_check_button_pressed*/);
    pdStack_178 = &dStack_2a8;
    uVar8 = FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,1,uVar16,ppdVar21);
    cVar3 = FUN_1416927d0(uVar8);
    if (cVar3 != '\0') {
      uStack_84 = 0;
      dStack_90 = -1.0;
      iVar5 = FUN_1416d9df0(&uStack_1d8,&dStack_90,uRam00000001420f6b08,0);
      if (iVar5 != 0) {
        uStack_d8 = 0xb5;
        plRam0000000142182d90 = (longlong *)0x1c38d32;
        if ((0x46U >> (uStack_37c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_388);
        }
        uStack_37c = 0;
        uStack_388 = 0xbff0000000000000/*-1*/;
        uVar6 = FUN_141693b30(&uStack_1d8);
        FUN_1416d0720(&uStack_188,0x18bcd/*var:points*/,uVar6,&uStack_388);
        uStack_d8 = 0xb6;
        if ((0x46U >> (uStack_fc & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_108);
        }
        uStack_fc = 0;
        dStack_108 = 0.0;
        while( true ) {
          uStack_84 = 0;
          dStack_90 = 9.0;
          iVar5 = FUN_1416d9df0(&dStack_108,&dStack_90,uRam00000001420f6b08,1);
          if ((iVar5 == -2) || (-1 < iVar5)) break;
          uStack_d8 = 0xb8;
          uVar6 = FUN_141693b30(&dStack_108);
          ppdVar21 = (double **)((ulonglong)ppdVar21 & 0xffffffffffffff00);
          uVar16 = uVar16 & 0xffffffffffffff00;
          FUN_1416cfeb0(&uStack_188,0x18bcd/*var:points*/,uVar6,&uStack_2d8,uVar16,ppdVar21);
          iVar5 = FUN_1416d9df0(&uStack_2d8,&uStack_1d8,uRam00000001420f6b08,0);
          if (iVar5 == 0) {
            uStack_d8 = 0xba;
            if ((0x46U >> (uStack_2cc & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_2d8);
            }
            uStack_2cc = 0;
            uStack_2d8 = 0xbff0000000000000/*-1*/;
            uVar6 = FUN_141693b30(&dStack_108);
            FUN_1416d0720(&uStack_188,0x18bcd/*var:points*/,uVar6,&uStack_2d8);
          }
          switch(uStack_fc & 0xffffff) {
          case 1:
            dStack_108 = (double)FUN_1416940c0(&dStack_108);
            dStack_108 = dStack_108 + 1.0;
            uStack_fc = 0;
            break;
          default:
            FUN_140001d70(&UNK_141981e6a,&dStack_108,&dStack_108);
            break;
          case 7:
            dStack_108 = (double)CONCAT44(dStack_108._4_4_,dStack_108._0_4_ + 1);
            break;
          case 10:
            dStack_108 = (double)((longlong)dStack_108 + 1);
            break;
          case 0xd:
            uStack_fc = 0;
          case 0:
            dStack_108 = dStack_108 + 1.0;
          }
        }
      }
    }
  }
  else {
    uStack_d8 = 0x9a;
    uStack_84 = 0;
    dStack_90 = -1.0;
    iVar5 = FUN_1416d9df0(&uStack_1d8,&dStack_90,uRam00000001420f6b08,0);
    if (iVar5 == 0) {
      uStack_d8 = 0x9c;
      puVar7 = (undefined8 *)(**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8d/*var:sigil_edit_p*/);
      if ((0x46U >> (*(uint *)((longlong)puVar7 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar7);
      }
      *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
      *puVar7 = 0xbff0000000000000/*-1*/;
      uStack_d8 = 0x9d;
      puVar7 = (undefined8 *)(**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8e/*var:sigil_edit_px*/);
      if ((0x46U >> (*(uint *)((longlong)puVar7 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar7);
      }
      *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
      *puVar7 = 0xbff0000000000000/*-1*/;
      uStack_d8 = 0x9e;
      puVar7 = (undefined8 *)(**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8f/*var:sigil_edit_py*/);
      if ((0x46U >> (*(uint *)((longlong)puVar7 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar7);
      }
    }
    else {
      uStack_d8 = 0xa2;
      uVar8 = (**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8d/*var:sigil_edit_p*/);
      uStack_84 = 0;
      dStack_90 = -1.0;
      iVar5 = FUN_1416d9df0(uVar8,&dStack_90,uRam00000001420f6b08,0);
      if (iVar5 == 0) {
        uStack_d8 = 0xa4;
        uVar8 = (**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8d/*var:sigil_edit_p*/);
        FUN_1416a8cb0(plStack_98);
        FUN_1400019a0(uVar8,&uStack_1d8);
        func_0x0001416a8c00(1);
        uStack_d8 = 0xa5;
        uVar8 = (**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8e/*var:sigil_edit_px*/);
        FUN_1416a8cb0(plStack_98);
        FUN_1400019a0(uVar8,&dStack_308);
        func_0x0001416a8c00(1);
        uStack_d8 = 0xa6;
        uVar8 = (**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8f/*var:sigil_edit_py*/);
        FUN_1416a8cb0(plStack_98);
        FUN_1400019a0(uVar8,&dStack_2f8);
        func_0x0001416a8c00(1);
        goto code_r0x000140716131;
      }
      uStack_d8 = 0xaa;
      plRam0000000142182d90 = (longlong *)0x1c38d32;
      uVar8 = (**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8d/*var:sigil_edit_p*/);
      FUN_1400019a0(&uStack_3c8,&uStack_1d8);
      uVar6 = FUN_141693b30(uVar8);
      FUN_1416d0720(&uStack_188,0x18bcd/*var:points*/,uVar6,&uStack_3c8);
      uStack_d8 = 0xac;
      puVar7 = (undefined8 *)(**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8d/*var:sigil_edit_p*/);
      if ((0x46U >> (*(uint *)((longlong)puVar7 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar7);
      }
      *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
      *puVar7 = 0xbff0000000000000/*-1*/;
      uStack_d8 = 0xad;
      puVar7 = (undefined8 *)(**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8e/*var:sigil_edit_px*/);
      if ((0x46U >> (*(uint *)((longlong)puVar7 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar7);
      }
      *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
      *puVar7 = 0xbff0000000000000/*-1*/;
      uStack_d8 = 0xae;
      puVar7 = (undefined8 *)(**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8f/*var:sigil_edit_py*/);
      if ((0x46U >> (*(uint *)((longlong)puVar7 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar7);
      }
    }
    *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
    *puVar7 = 0xbff0000000000000/*-1*/;
  }
code_r0x000140716131:
  uVar6 = (undefined4)(uVar16 >> 0x20);
  uStack_d8 = 0xbf;
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  uStack_a8 = 0;
  uStack_a0 = 0x500000000;
  FUN_140002730(&dStack_2a8,0x1420b98d0);
  ppdVar21 = &pdStack_178;
  uVar16 = CONCAT44(uVar6,uRam00000001420daa10/*keyboard_check_released*/);
  pdStack_178 = &dStack_2a8;
  uVar8 = FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,1,uVar16,ppdVar21);
  cVar3 = FUN_1416927d0(uVar8);
  if (cVar3 == '\0') {
    if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_a8);
    }
    uVar6 = (undefined4)(uVar16 >> 0x20);
    uStack_a8 = 0;
    uStack_a0 = 0x500000000;
    FUN_140002730(&dStack_2a8,0x1420b98b0);
    ppdVar21 = &pdStack_178;
    uVar16 = CONCAT44(uVar6,uRam00000001420da6d0/*keyboard_check_pressed*/);
    pdStack_178 = &dStack_2a8;
    uVar8 = FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,1,uVar16,ppdVar21);
    cVar3 = FUN_1416927d0(uVar8);
    if (cVar3 != '\0') {
      uStack_d8 = 200;
      if ((0x46U >> (uStack_ec & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_f8);
      }
      uStack_ec = 0;
      dStack_f8 = -1.0;
      uStack_d8 = 0xca;
      func_0x0001416ce870(plStack_98,uRam00000001420d5d68/*keyboard_lastkey*/,0x80000000,&dStack_378);
      uStack_b4 = uStack_36c;
      uStack_b8 = uStack_370;
      if ((0x46U >> (uStack_36c & 0x1f) & 1) == 0) {
        dStack_c0 = dStack_378;
      }
      else {
        FUN_14071f3c0(&dStack_c0,&dStack_378);
      }
      if ((*(int *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 4) <
           iRam0000000142180a14) && (FUN_14193dcf0(0x142180a14), iRam0000000142180a14 == -1)) {
        uRam000000014218096c = 0;
        uRam0000000142180960 = 0x4059c00000000000/*103 (obj:oDlg_Iinenea_l)*/;
        uRam0000000142180980 = 0x100000000;
        uRam0000000142180974 = 0x405a000000000000/*104 (obj:oLIGHTING_moonglow)*/;
        uRam0000000142180994 = 0x200000000;
        uRam0000000142180988 = 0x405a400000000000/*105 (obj:oLIGHTING_lighter)*/;
        uRam00000001421809a8 = 0x300000000;
        uRam000000014218099c = 0x4059000000000000/*100 (obj:oDoor_Flat_WhiteFrom)*/;
        uRam00000001421809bc = 0x400000000;
        uRam00000001421809b0 = 0x4059400000000000/*101 (obj:oDoor_Flat_5halfWide)*/;
        uRam00000001421809d0 = 0x500000000;
        uRam00000001421809c4 = 0x4059800000000000/*102 (obj:LIGHTING)*/;
        uRam00000001421809e4 = 0x600000000;
        uRam00000001421809d8 = 0x4058400000000000/*97 (obj:oDoor_Flat)*/;
        uRam00000001421809f8 = 0x700000000;
        uRam00000001421809ec = 0x4058800000000000/*98 (obj:oDoor_Flat_t)*/;
        uRam0000000142180a0c = 0;
        uRam0000000142180a00 = 0x4058c00000000000/*99 (obj:oDoor_Flat_White)*/;
        uRam0000000142180a10 = 8;
        FUN_14193e038(FUN_14071c970);
        FUN_14193dc90(0x142180a14);
      }
      uVar8 = uRam00000001420f6b08;
      lVar17 = 0;
      iVar5 = FUN_1416d9df0(0x142180960,&dStack_c0,uRam00000001420f6b08,0);
      if (iVar5 == 0) {
code_r0x000140716607:
        uVar15 = (ulonglong)*(uint *)(lVar17 * 0x14 + 0x142180970);
joined_r0x00014071659b:
        if (uVar15 < 9) {
code_r0x000140716619:
          switch(uVar15) {
          case 0:
            uStack_d8 = 0xcc;
            if ((0x46U >> (uStack_ec & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_f8);
            }
            uStack_ec = 0;
            dStack_f8 = 0.0;
            uStack_d8 = 0xcd;
            break;
          case 1:
            uStack_d8 = 0xd0;
            if ((0x46U >> (uStack_ec & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_f8);
            }
            uStack_ec = 0;
            dStack_f8 = 1.0;
            uStack_d8 = 0xd1;
            break;
          case 2:
            uStack_d8 = 0xd4;
            if ((0x46U >> (uStack_ec & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_f8);
            }
            uStack_ec = 0;
            dStack_f8 = 2.0;
            uStack_d8 = 0xd5;
            break;
          case 3:
            uStack_d8 = 0xd8;
            if ((0x46U >> (uStack_ec & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_f8);
            }
            uStack_ec = 0;
            dStack_f8 = 3.0;
            uStack_d8 = 0xd9;
            break;
          case 4:
            uStack_d8 = 0xdc;
            if ((0x46U >> (uStack_ec & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_f8);
            }
            uStack_ec = 0;
            dStack_f8 = 4.0;
            uStack_d8 = 0xdd;
            break;
          case 5:
            uStack_d8 = 0xe0;
            if ((0x46U >> (uStack_ec & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_f8);
            }
            uStack_ec = 0;
            dStack_f8 = 5.0;
            uStack_d8 = 0xe1;
            break;
          case 6:
            uStack_d8 = 0xe4;
            if ((0x46U >> (uStack_ec & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_f8);
            }
            uStack_ec = 0;
            dStack_f8 = 6.0;
            uStack_d8 = 0xe5;
            break;
          case 7:
            uStack_d8 = 0xe8;
            if ((0x46U >> (uStack_ec & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_f8);
            }
            uStack_ec = 0;
            dStack_f8 = 7.0;
            uStack_d8 = 0xe9;
            break;
          case 8:
            uStack_d8 = 0xec;
            if ((0x46U >> (uStack_ec & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_f8);
            }
            uStack_ec = 0;
            dStack_f8 = 8.0;
            uStack_d8 = 0xed;
          }
        }
      }
      else {
        iVar5 = FUN_1416d9df0(0x142180974,&dStack_c0,uVar8,0);
        if (iVar5 == 0) {
          uVar15 = uRam0000000142180980 >> 0x20;
          goto joined_r0x00014071659b;
        }
        iVar5 = FUN_1416d9df0(0x142180988,&dStack_c0,uVar8,0);
        if (iVar5 == 0) {
          uVar15 = uRam0000000142180994 >> 0x20;
          goto joined_r0x00014071659b;
        }
        iVar5 = FUN_1416d9df0(0x14218099c,&dStack_c0,uVar8,0);
        uVar15 = uRam00000001421809a8;
        if (iVar5 == 0) {
joined_r0x0001407165b3:
          uVar15 = uVar15 >> 0x20;
          if (8 < uVar15) goto code_r0x0001407168eb;
          goto code_r0x000140716619;
        }
        iVar5 = FUN_1416d9df0(0x1421809b0,&dStack_c0,uVar8,0);
        uVar15 = uRam00000001421809bc;
        if (iVar5 == 0) goto joined_r0x0001407165b3;
        iVar5 = FUN_1416d9df0(0x1421809c4,&dStack_c0,uVar8,0);
        uVar15 = uRam00000001421809d0;
        if (iVar5 == 0) goto joined_r0x0001407165b3;
        iVar5 = FUN_1416d9df0(0x1421809d8,&dStack_c0,uVar8,0);
        uVar15 = uRam00000001421809e4;
        if (iVar5 == 0) goto joined_r0x0001407165b3;
        iVar5 = FUN_1416d9df0(0x1421809ec,&dStack_c0,uVar8,0);
        if (iVar5 == 0) {
          lVar17 = 7;
          goto code_r0x000140716607;
        }
        iVar5 = FUN_1416d9df0(0x142180a00,&dStack_c0,uVar8,0);
        if (iVar5 == 0) {
          uVar15 = (ulonglong)uRam0000000142180a10;
          goto joined_r0x00014071659b;
        }
      }
code_r0x0001407168eb:
      uStack_84 = 0;
      dStack_90 = -1.0;
      iVar5 = FUN_1416d9df0(&dStack_f8,&dStack_90,uRam00000001420f6b08,0);
      if (iVar5 != 0) {
        uStack_d8 = 0xf1;
        uVar8 = (**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8d/*var:sigil_edit_p*/);
        uStack_84 = 0;
        dStack_90 = -1.0;
        iVar5 = FUN_1416d9df0(uVar8,&dStack_90,uRam00000001420f6b08,0);
        if (iVar5 == 0) {
          uStack_d8 = 0xf3;
          uVar8 = (**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8d/*var:sigil_edit_p*/);
          FUN_1416a8cb0(plStack_98);
          FUN_1400019a0(uVar8,&dStack_f8);
          func_0x0001416a8c00(1);
          uStack_d8 = 0xf4;
          puVar7 = (undefined8 *)(**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8e/*var:sigil_edit_px*/);
          if ((0x46U >> (*(uint *)((longlong)puVar7 + 0xc) & 0x1f) & 1) != 0) {
            FUN_140001b50(puVar7);
          }
          *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
          *puVar7 = 0xbff0000000000000/*-1*/;
          uStack_d8 = 0xf5;
          puVar7 = (undefined8 *)(**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8f/*var:sigil_edit_py*/);
          if ((0x46U >> (*(uint *)((longlong)puVar7 + 0xc) & 0x1f) & 1) != 0) {
            FUN_140001b50(puVar7);
          }
        }
        else {
          uStack_d8 = 0xf9;
          uVar8 = (**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8d/*var:sigil_edit_p*/);
          uVar6 = FUN_141693b30(&dStack_f8);
          ppdVar21 = (double **)((ulonglong)ppdVar21 & 0xffffffffffffff00);
          uVar16 = uVar16 & 0xffffffffffffff00;
          FUN_1416cfeb0(&uStack_188,0x18bcd/*var:points*/,uVar6,&uStack_2e8,uVar16,ppdVar21);
          iVar5 = FUN_1416d9df0(&uStack_2e8,uVar8,uRam00000001420f6b08,0);
          if (iVar5 == 0) {
            uStack_d8 = 0xfa;
            plRam0000000142182d90 = (longlong *)0x1c38d32;
            uVar8 = (**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8d/*var:sigil_edit_p*/);
            if ((0x46U >> (uStack_35c & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_368);
            }
            uStack_35c = 0;
            uStack_368 = 0xbff0000000000000/*-1*/;
            uVar6 = FUN_141693b30(uVar8);
            FUN_1416d0720(&uStack_188,0x18bcd/*var:points*/,uVar6,&uStack_368);
            uStack_d8 = 0xfb;
            if ((0x46U >> (uStack_2dc & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_2e8);
            }
            uStack_2dc = 0;
            uStack_2e8 = 0xbff0000000000000/*-1*/;
            uVar6 = FUN_141693b30(&dStack_f8);
            FUN_1416d0720(&uStack_188,0x18bcd/*var:points*/,uVar6,&uStack_2e8);
          }
          else {
            uStack_d8 = 0xfd;
            plRam0000000142182d90 = (longlong *)0x1c38d32;
            uVar8 = (**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8d/*var:sigil_edit_p*/);
            uVar6 = FUN_141693b30(uVar8);
            ppdVar21 = (double **)((ulonglong)ppdVar21 & 0xffffffffffffff00);
            uVar16 = uVar16 & 0xffffffffffffff00;
            FUN_1416cfeb0(&uStack_188,0x18bcd/*var:points*/,uVar6,&uStack_3b8,uVar16,ppdVar21);
            iVar5 = FUN_1416d9df0(&uStack_3b8,&dStack_f8,uRam00000001420f6b08,0);
            if (iVar5 == 0) {
              uStack_84 = 0;
              dStack_90 = -1.0;
            }
            else {
              uStack_84 = uStack_ec;
              uStack_88 = uStack_f0;
              if ((0x46U >> (uStack_ec & 0x1f) & 1) == 0) {
                dStack_90 = dStack_f8;
              }
              else {
                FUN_14071f3c0(&dStack_90,&dStack_f8);
              }
            }
            FUN_1400019a0(&uStack_3a8,&dStack_90);
            if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
              FUN_140001b50(&dStack_90);
            }
            uVar6 = FUN_141693b30(uVar8);
            FUN_1416d0720(&uStack_188,0x18bcd/*var:points*/,uVar6,&uStack_3a8);
          }
          uStack_d8 = 0xff;
          cVar3 = FUN_1417099d0(0x60);
          if (cVar3 != '\0') {
            uStack_d8 = 0x103;
            uVar8 = (**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8d/*var:sigil_edit_p*/);
            FUN_1416a8cb0(plStack_98);
            FUN_1400019a0(uVar8,&dStack_f8);
            func_0x0001416a8c00(1);
            goto joined_r0x000140716e1f;
          }
          uStack_d8 = 0x100;
          puVar7 = (undefined8 *)(**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8d/*var:sigil_edit_p*/);
          if ((0x46U >> (*(uint *)((longlong)puVar7 + 0xc) & 0x1f) & 1) != 0) {
            FUN_140001b50(puVar7);
          }
          *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
          *puVar7 = 0xbff0000000000000/*-1*/;
          uStack_d8 = 0x101;
          puVar7 = (undefined8 *)(**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8e/*var:sigil_edit_px*/);
          if ((0x46U >> (*(uint *)((longlong)puVar7 + 0xc) & 0x1f) & 1) != 0) {
            FUN_140001b50(puVar7);
          }
          *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
          *puVar7 = 0xbff0000000000000/*-1*/;
          uStack_d8 = 0x102;
          puVar7 = (undefined8 *)(**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8f/*var:sigil_edit_py*/);
          if ((0x46U >> (*(uint *)((longlong)puVar7 + 0xc) & 0x1f) & 1) != 0) {
            FUN_140001b50(puVar7);
          }
        }
        *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
        *puVar7 = 0xbff0000000000000/*-1*/;
      }
joined_r0x000140716e1f:
      if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_c0);
      }
    }
  }
  else {
    uStack_d8 = 0xc1;
    puVar7 = (undefined8 *)(**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8d/*var:sigil_edit_p*/);
    if ((0x46U >> (*(uint *)((longlong)puVar7 + 0xc) & 0x1f) & 1) != 0) {
      FUN_140001b50(puVar7);
    }
    *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
    *puVar7 = 0xbff0000000000000/*-1*/;
    uStack_d8 = 0xc2;
    puVar7 = (undefined8 *)(**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8e/*var:sigil_edit_px*/);
    if ((0x46U >> (*(uint *)((longlong)puVar7 + 0xc) & 0x1f) & 1) != 0) {
      FUN_140001b50(puVar7);
    }
    *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
    *puVar7 = 0xbff0000000000000/*-1*/;
    uStack_d8 = 0xc3;
    puVar7 = (undefined8 *)(**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8f/*var:sigil_edit_py*/);
    if ((0x46U >> (*(uint *)((longlong)puVar7 + 0xc) & 0x1f) & 1) != 0) {
      FUN_140001b50(puVar7);
    }
    *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
    *puVar7 = 0xbff0000000000000/*-1*/;
  }
  uStack_d8 = 0x108;
  pdVar14 = (double *)(**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8d/*var:sigil_edit_p*/);
  uStack_84 = *(uint *)((longlong)pdVar14 + 0xc);
  uStack_88 = *(undefined4 *)(pdVar14 + 1);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
    dStack_90 = *pdVar14;
  }
  else {
    FUN_14071f3c0(&dStack_90,pdVar14);
  }
  FUN_140001c50(&dStack_90,1);
  cVar3 = FUN_1416927d0(&dStack_90);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_90);
  }
  if (cVar3 != '\0') {
    uVar8 = (**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8e/*var:sigil_edit_px*/);
    uStack_84 = 0;
    dStack_90 = -1.0;
    iVar5 = FUN_1416d9df0(uVar8,&dStack_90,uRam00000001420f6b08,0);
    if (iVar5 != 0) {
      uVar8 = (**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8f/*var:sigil_edit_py*/);
      uStack_84 = 0;
      dStack_90 = -1.0;
      iVar5 = FUN_1416d9df0(uVar8,&dStack_90,uRam00000001420f6b08,0);
      if (iVar5 != 0) {
        uStack_d8 = 0x10a;
        if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_a8);
        }
        uVar6 = (undefined4)(uVar16 >> 0x20);
        uStack_a8 = 0;
        uStack_a0 = 0x500000000;
        uVar8 = (**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8e/*var:sigil_edit_px*/);
        uVar9 = (**(code **)(*plStack_98 + 0x10))(plStack_98,0x18c8f/*var:sigil_edit_py*/);
        FUN_1400019a0(&dStack_2a8,uVar8);
        pdStack_178 = &dStack_2a8;
        FUN_1400019a0(&uStack_298,uVar9);
        puStack_170 = &uStack_298;
        uStack_84 = 0;
        dStack_90 = -1.0;
        iVar5 = FUN_1416d9df0(&uStack_1d8,&dStack_90,uRam00000001420f6b08,0);
        if (iVar5 == 0) {
          func_0x0001416ce870(plStack_98,uRam00000001420d5908/*mouse_x*/,0x80000000,&dStack_208);
          uStack_84 = uStack_1fc;
          uStack_88 = uStack_200;
          if ((0x46U >> (uStack_1fc & 0x1f) & 1) == 0) {
            dStack_90 = dStack_208;
          }
          else {
            FUN_14071f3c0(&dStack_90,&dStack_208);
          }
        }
        else {
          uStack_84 = uStack_2fc;
          uStack_88 = uStack_300;
          if ((0x46U >> (uStack_2fc & 0x1f) & 1) == 0) {
            dStack_90 = dStack_308;
          }
          else {
            FUN_14071f3c0(&dStack_90,&dStack_308);
          }
        }
        FUN_1400019a0(&uStack_288,&dStack_90);
        if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_90);
        }
        pdStack_168 = (double *)&uStack_288;
        uStack_84 = 0;
        dStack_90 = -1.0;
        iVar5 = FUN_1416d9df0(&uStack_1d8,&dStack_90,uRam00000001420f6b08,0);
        if (iVar5 == 0) {
          func_0x0001416ce870(plStack_98,uRam00000001420d5918/*mouse_y*/,0x80000000,&dStack_1f8);
          uStack_84 = uStack_1ec;
          uStack_88 = uStack_1f0;
          if ((0x46U >> (uStack_1ec & 0x1f) & 1) == 0) {
            dStack_90 = dStack_1f8;
          }
          else {
            FUN_14071f3c0(&dStack_90,&dStack_1f8);
          }
        }
        else {
          uStack_84 = uStack_2ec;
          uStack_88 = uStack_2f0;
          if ((0x46U >> (uStack_2ec & 0x1f) & 1) == 0) {
            dStack_90 = dStack_2f8;
          }
          else {
            FUN_14071f3c0(&dStack_90,&dStack_2f8);
          }
        }
        FUN_1400019a0(&dStack_278,&dStack_90);
        if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_90);
        }
        pdStack_160 = &dStack_278;
        ppdVar21 = &pdStack_178;
        uVar16 = CONCAT44(uVar6,uRam00000001420dae80/*draw_line*/);
        FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,4,uVar16,ppdVar21);
      }
    }
  }
  uVar16 = uVar16 & 0xffffffffffffff00;
  FUN_1416cfeb0(&uStack_188,0x18808/*var:circle_top*/,0x80000000,&dStack_1b8,uVar16,
                (ulonglong)ppdVar21 & 0xffffffffffffff00);
  uVar6 = (undefined4)(uVar16 >> 0x20);
  cVar3 = FUN_1416927d0(&dStack_1b8);
  if (cVar3 != '\0') {
    uStack_d8 = 0x10d;
    if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_a8);
    }
    uStack_a8 = 0;
    uStack_a0 = 0x500000000;
    uVar8 = (**(code **)(*plStack_98 + 8))(plStack_98,0x188c1/*var:draw_circle_width*/);
    if ((int)uStack_d0 < 2) {
      pdVar14 = (double *)&DAT_1420b1000;
    }
    else {
      pdVar14 = (double *)puStack_b0[1];
    }
    uStack_84 = *(uint *)((longlong)pdVar14 + 0xc);
    uStack_88 = *(undefined4 *)(pdVar14 + 1);
    if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
      dStack_90 = *pdVar14;
    }
    else {
      FUN_14071f3c0(&dStack_90);
    }
    FUN_140003ca0(&dStack_90,&uStack_1c8);
    FUN_1400019a0(&dStack_2a8,&dStack_90);
    if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_90);
    }
    if ((char)uStack_110 == '\0') {
      pdVar14 = (double *)&DAT_1420b1000;
    }
    else {
      pdVar14 = (double *)puStack_b0[2];
    }
    uStack_84 = *(uint *)((longlong)pdVar14 + 0xc);
    uStack_88 = *(undefined4 *)(pdVar14 + 1);
    pdStack_178 = &dStack_2a8;
    if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
      dStack_90 = *pdVar14;
    }
    else {
      FUN_14071f3c0(&dStack_90);
    }
    FUN_140003ca0(&dStack_90,&uStack_1c8);
    FUN_1400019a0(&uStack_298,&dStack_90);
    if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_90);
    }
    puStack_170 = &uStack_298;
    pdStack_160 = &dStack_120;
    pdStack_158 = &dStack_398;
    pdStack_168 = (double *)&uStack_1c8;
    FUN_1416ab340(plStack_98,uStack_c8,&uStack_a8,5,uVar8,&pdStack_178);
    uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  }
  uStack_d8 = 0x10e;
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  uStack_a8 = 0;
  uStack_a0 = 0x500000000;
  func_0x0001416ce870(plStack_98,uRam00000001420d5908/*mouse_x*/,0x80000000,&dStack_208);
  func_0x0001416ce870(plStack_98,uRam00000001420d5918/*mouse_y*/,0x80000000,&dStack_1f8);
  if ((int)uStack_d0 < 2) {
    pdVar14 = (double *)&DAT_1420b1000;
  }
  else {
    pdVar14 = (double *)puStack_b0[1];
  }
  uStack_84 = *(uint *)((longlong)pdVar14 + 0xc);
  uStack_88 = *(undefined4 *)(pdVar14 + 1);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
    dStack_90 = *pdVar14;
  }
  else {
    FUN_14071f3c0(&dStack_90);
  }
  FUN_140003ca0(&dStack_90,&uStack_1c8);
  FUN_1400019a0(&dStack_2a8,&dStack_90);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_90);
  }
  if ((char)uStack_110 == '\0') {
    pdVar14 = (double *)&DAT_1420b1000;
  }
  else {
    pdVar14 = (double *)puStack_b0[2];
  }
  uStack_84 = *(uint *)((longlong)pdVar14 + 0xc);
  uStack_88 = *(undefined4 *)(pdVar14 + 1);
  pdStack_178 = &dStack_2a8;
  if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
    dStack_90 = *pdVar14;
  }
  else {
    FUN_14071f3c0(&dStack_90);
  }
  FUN_140003ca0(&dStack_90,&uStack_1c8);
  FUN_1400019a0(&uStack_298,&dStack_90);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_90);
  }
  puStack_170 = &uStack_298;
  FUN_1400019a0(&uStack_288,&dStack_208);
  pdStack_168 = (double *)&uStack_288;
  FUN_1400019a0(&dStack_278,&dStack_1f8);
  pdStack_160 = &dStack_278;
  uVar9 = CONCAT44(uVar6,uRam00000001420da150/*point_distance*/);
  uVar8 = FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,4,uVar9,&pdStack_178);
  uVar20 = (undefined4)((ulonglong)uVar9 >> 0x20);
  FUN_1400019a0(&uStack_318,uVar8);
  uStack_d8 = 0x10f;
  uVar6 = 0x3b645a1d;
  uVar19 = 0x3fe54fdf;
  FUN_140009980(&dStack_90,&dStack_120,0x3fe54fdf3b645a1d/*0.666*/);
  iVar5 = FUN_1416d9df0(&uStack_318,&dStack_90,uRam00000001420f6b08,1);
  if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_198);
  }
  dStack_198 = (double)(iVar5 != -2 && iVar5 < 0);
  uStack_18c = 0;
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_90);
  }
  uStack_d8 = 0x110;
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  uStack_a8 = 0;
  uStack_a0 = 0x500000000;
  if ((int)uStack_d0 < 2) {
    pdVar14 = (double *)&DAT_1420b1000;
  }
  else {
    pdVar14 = (double *)puStack_b0[1];
  }
  uStack_84 = *(uint *)((longlong)pdVar14 + 0xc);
  uStack_88 = *(undefined4 *)(pdVar14 + 1);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
    dStack_90 = *pdVar14;
  }
  else {
    FUN_14071f3c0(&dStack_90);
  }
  FUN_140003ca0(&dStack_90,&uStack_1c8);
  FUN_1400019a0(&dStack_2a8,&dStack_90);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_90);
  }
  if ((char)uStack_110 == '\0') {
    pdVar14 = (double *)&DAT_1420b1000;
  }
  else {
    pdVar14 = (double *)puStack_b0[2];
  }
  uStack_84 = *(uint *)((longlong)pdVar14 + 0xc);
  uStack_88 = *(undefined4 *)(pdVar14 + 1);
  pdStack_178 = &dStack_2a8;
  if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
    dStack_90 = *pdVar14;
  }
  else {
    FUN_14071f3c0(&dStack_90);
  }
  FUN_140003ca0(&dStack_90,&uStack_1c8);
  FUN_1400019a0(&uStack_298,&dStack_90);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_90);
  }
  puStack_170 = &uStack_298;
  cVar3 = FUN_1416927d0(&dStack_198);
  uStack_b4 = 0;
  if (cVar3 == '\0') {
    uVar6 = 0;
    uVar19 = 0x3fe00000;
  }
  dStack_c0 = (double)CONCAT44(uVar19,uVar6);
  uStack_84 = uStack_114;
  uStack_88 = uStack_118;
  if ((0x46U >> (uStack_114 & 0x1f) & 1) == 0) {
    dStack_90 = dStack_120;
  }
  else {
    FUN_14071f3c0(&dStack_90,&dStack_120);
  }
  FUN_140001fe0(&dStack_90,&dStack_c0);
  FUN_1400019a0(&uStack_288,&dStack_90);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_90);
  }
  if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_c0);
  }
  pdStack_168 = (double *)&uStack_288;
  FUN_140002730(&dStack_278,0x1420b98b0);
  pdStack_160 = &dStack_278;
  uVar8 = CONCAT44(uVar20,uRam00000001420dadc0/*draw_circle*/);
  FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,4,uVar8,&pdStack_178);
  uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  uStack_a8 = 0;
  uStack_a0 = 0x500000000;
  FUN_140002730(&dStack_2a8,0x1420b98b0);
  ppdVar21 = &pdStack_178;
  uVar16 = CONCAT44(uVar6,uRam00000001420db0e0/*mouse_check_button_pressed*/);
  pdStack_178 = &dStack_2a8;
  uVar8 = FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,1,uVar16,ppdVar21);
  cVar3 = FUN_1416927d0(uVar8);
  if ((cVar3 != '\0') && (cVar3 = FUN_1416927d0(&dStack_198), cVar3 != '\0')) {
    uStack_d8 = 0x111;
    uVar16 = uVar16 & 0xffffffffffffff00;
    FUN_1416cfeb0(&uStack_188,0x18808/*var:circle_top*/,0x80000000,&dStack_1b8,uVar16,
                  (ulonglong)ppdVar21 & 0xffffffffffffff00);
    bVar4 = FUN_1416927d0(&dStack_1b8);
    if ((0x46U >> (uStack_1ac & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_1b8);
    }
    uStack_1ac = 0;
    dStack_1b8 = (double)(bVar4 ^ 1);
    FUN_1416d0720(&uStack_188,0x18808/*var:circle_top*/,0x80000000,&dStack_1b8);
  }
  uVar6 = (undefined4)(uVar16 >> 0x20);
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  uStack_a8 = 0;
  uStack_a0 = 0x500000000;
  FUN_140002730(&dStack_2a8,0x1420b98e0);
  ppdVar21 = &pdStack_178;
  uVar16 = CONCAT44(uVar6,uRam00000001420da6d0/*keyboard_check_pressed*/);
  pdStack_178 = &dStack_2a8;
  uVar8 = FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,1,uVar16,ppdVar21);
  cVar3 = FUN_1416927d0(uVar8);
  if (cVar3 != '\0') {
    uStack_d8 = 0x112;
    ppdVar21 = (double **)((ulonglong)ppdVar21 & 0xffffffffffffff00);
    uVar16 = uVar16 & 0xffffffffffffff00;
    FUN_1416cfeb0(&uStack_188,0x18808/*var:circle_top*/,0x80000000,&dStack_1b8,uVar16,ppdVar21);
    bVar4 = FUN_1416927d0(&dStack_1b8);
    if ((0x46U >> (uStack_1ac & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_1b8);
    }
    uStack_1ac = 0;
    dStack_1b8 = (double)(bVar4 ^ 1);
    FUN_1416d0720(&uStack_188,0x18808/*var:circle_top*/,0x80000000,&dStack_1b8);
  }
  uVar16 = uVar16 & 0xffffffffffffff00;
  FUN_1416cfeb0(&uStack_188,0x18806/*var:circle_bottom*/,0x80000000,&dStack_1a8,uVar16,
                (ulonglong)ppdVar21 & 0xffffffffffffff00);
  uVar6 = (undefined4)(uVar16 >> 0x20);
  cVar3 = FUN_1416927d0(&dStack_1a8);
  if (cVar3 != '\0') {
    uStack_d8 = 0x114;
    if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_a8);
    }
    uStack_a8 = 0;
    uStack_a0 = 0x500000000;
    uVar8 = (**(code **)(*plStack_98 + 8))(plStack_98,0x188c1/*var:draw_circle_width*/);
    if ((int)uStack_d0 < 2) {
      pdVar14 = (double *)&DAT_1420b1000;
    }
    else {
      pdVar14 = (double *)puStack_b0[1];
    }
    uStack_84 = *(uint *)((longlong)pdVar14 + 0xc);
    uStack_88 = *(undefined4 *)(pdVar14 + 1);
    if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
      dStack_90 = *pdVar14;
    }
    else {
      FUN_14071f3c0(&dStack_90);
    }
    FUN_140003ca0(&dStack_90,&uStack_1c8);
    FUN_1400019a0(&dStack_2a8,&dStack_90);
    if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_90);
    }
    pdVar14 = (double *)&DAT_1420b1000;
    puVar13 = &DAT_1420b1000;
    if (3 < (int)uStack_d0) {
      puVar13 = (undefined *)puStack_b0[3];
    }
    if ((char)uStack_110 != '\0') {
      pdVar14 = (double *)puStack_b0[2];
    }
    uStack_b4 = *(uint *)((longlong)pdVar14 + 0xc);
    uStack_b8 = *(undefined4 *)(pdVar14 + 1);
    pdStack_178 = &dStack_2a8;
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) == 0) {
      dStack_c0 = *pdVar14;
    }
    else {
      FUN_14071f3c0(&dStack_c0);
    }
    FUN_140003ca0(&dStack_c0,puVar13);
    uStack_84 = uStack_b4;
    uStack_88 = uStack_b8;
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) == 0) {
      dStack_90 = dStack_c0;
    }
    else {
      FUN_14071f3c0(&dStack_90,&dStack_c0);
    }
    FUN_140003ca0(&dStack_90,&uStack_1c8);
    FUN_1400019a0(&uStack_298,&dStack_90);
    if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_90);
    }
    if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_c0);
    }
    puStack_170 = &uStack_298;
    pdStack_158 = &dStack_398;
    pdStack_168 = (double *)&uStack_1c8;
    pdStack_160 = &dStack_120;
    FUN_1416ab340(plStack_98,uStack_c8,&uStack_a8,5,uVar8,&pdStack_178);
    uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  }
  uStack_d8 = 0x115;
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  uStack_a8 = 0;
  uStack_a0 = 0x500000000;
  func_0x0001416ce870(plStack_98,uRam00000001420d5908/*mouse_x*/,0x80000000,&dStack_208);
  func_0x0001416ce870(plStack_98,uRam00000001420d5918/*mouse_y*/,0x80000000,&dStack_1f8);
  if ((int)uStack_d0 < 2) {
    pdVar14 = (double *)&DAT_1420b1000;
  }
  else {
    pdVar14 = (double *)puStack_b0[1];
  }
  uStack_84 = *(uint *)((longlong)pdVar14 + 0xc);
  uStack_88 = *(undefined4 *)(pdVar14 + 1);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
    dStack_90 = *pdVar14;
  }
  else {
    FUN_14071f3c0(&dStack_90);
  }
  FUN_140003ca0(&dStack_90,&uStack_1c8);
  FUN_1400019a0(&dStack_2a8,&dStack_90);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_90);
  }
  pdVar14 = (double *)&DAT_1420b1000;
  puVar13 = &DAT_1420b1000;
  if (3 < (int)uStack_d0) {
    puVar13 = (undefined *)puStack_b0[3];
  }
  if ((char)uStack_110 != '\0') {
    pdVar14 = (double *)puStack_b0[2];
  }
  uStack_b4 = *(uint *)((longlong)pdVar14 + 0xc);
  uStack_b8 = *(undefined4 *)(pdVar14 + 1);
  pdStack_178 = &dStack_2a8;
  if ((0x46U >> (uStack_b4 & 0x1f) & 1) == 0) {
    dStack_c0 = *pdVar14;
  }
  else {
    FUN_14071f3c0(&dStack_c0);
  }
  FUN_140003ca0(&dStack_c0,puVar13);
  uStack_84 = uStack_b4;
  uStack_88 = uStack_b8;
  if ((0x46U >> (uStack_b4 & 0x1f) & 1) == 0) {
    dStack_90 = dStack_c0;
  }
  else {
    FUN_14071f3c0(&dStack_90,&dStack_c0);
  }
  FUN_140003ca0(&dStack_90,&uStack_1c8);
  FUN_1400019a0(&uStack_298,&dStack_90);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_90);
  }
  if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_c0);
  }
  puStack_170 = &uStack_298;
  FUN_1400019a0(&uStack_288,&dStack_208);
  pdStack_168 = (double *)&uStack_288;
  FUN_1400019a0(&dStack_278,&dStack_1f8);
  pdStack_160 = &dStack_278;
  uVar9 = CONCAT44(uVar6,uRam00000001420da150/*point_distance*/);
  uVar8 = FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,4,uVar9,&pdStack_178);
  uVar20 = (undefined4)((ulonglong)uVar9 >> 0x20);
  FUN_1400019a0(&uStack_318,uVar8);
  uStack_d8 = 0x116;
  uVar6 = 0x3b645a1d;
  uVar19 = 0x3fe54fdf;
  FUN_140009980(&dStack_90,&dStack_120,0x3fe54fdf3b645a1d/*0.666*/);
  iVar5 = FUN_1416d9df0(&uStack_318,&dStack_90,uRam00000001420f6b08,1);
  if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_198);
  }
  dStack_198 = (double)(iVar5 != -2 && iVar5 < 0);
  uStack_18c = 0;
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_90);
  }
  uStack_d8 = 0x117;
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  uStack_a8 = 0;
  uStack_a0 = 0x500000000;
  if ((int)uStack_d0 < 2) {
    pdVar14 = (double *)&DAT_1420b1000;
  }
  else {
    pdVar14 = (double *)puStack_b0[1];
  }
  uStack_84 = *(uint *)((longlong)pdVar14 + 0xc);
  uStack_88 = *(undefined4 *)(pdVar14 + 1);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
    dStack_90 = *pdVar14;
  }
  else {
    FUN_14071f3c0(&dStack_90);
  }
  FUN_140003ca0(&dStack_90,&uStack_1c8);
  FUN_1400019a0(&dStack_2a8,&dStack_90);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_90);
  }
  pdVar14 = (double *)&DAT_1420b1000;
  puVar13 = &DAT_1420b1000;
  if (3 < (int)uStack_d0) {
    puVar13 = (undefined *)puStack_b0[3];
  }
  if ((char)uStack_110 != '\0') {
    pdVar14 = (double *)puStack_b0[2];
  }
  uStack_b4 = *(uint *)((longlong)pdVar14 + 0xc);
  uStack_b8 = *(undefined4 *)(pdVar14 + 1);
  pdStack_178 = &dStack_2a8;
  if ((0x46U >> (uStack_b4 & 0x1f) & 1) == 0) {
    dStack_c0 = *pdVar14;
  }
  else {
    FUN_14071f3c0(&dStack_c0);
  }
  FUN_140003ca0(&dStack_c0,puVar13);
  uStack_84 = uStack_b4;
  uStack_88 = uStack_b8;
  if ((0x46U >> (uStack_b4 & 0x1f) & 1) == 0) {
    dStack_90 = dStack_c0;
  }
  else {
    FUN_14071f3c0(&dStack_90,&dStack_c0);
  }
  FUN_140003ca0(&dStack_90,&uStack_1c8);
  FUN_1400019a0(&uStack_298,&dStack_90);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_90);
  }
  if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_c0);
  }
  puStack_170 = &uStack_298;
  cVar3 = FUN_1416927d0(&dStack_198);
  uStack_b4 = 0;
  if (cVar3 == '\0') {
    uVar6 = 0;
    uVar19 = 0x3fe00000;
  }
  dStack_c0 = (double)CONCAT44(uVar19,uVar6);
  uStack_84 = uStack_114;
  uStack_88 = uStack_118;
  if ((0x46U >> (uStack_114 & 0x1f) & 1) == 0) {
    dStack_90 = dStack_120;
  }
  else {
    FUN_14071f3c0(&dStack_90,&dStack_120);
  }
  FUN_140001fe0(&dStack_90,&dStack_c0);
  FUN_1400019a0(&uStack_288,&dStack_90);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_90);
  }
  if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_c0);
  }
  pdStack_168 = (double *)&uStack_288;
  FUN_140002730(&dStack_278,0x1420b98b0);
  pdStack_160 = &dStack_278;
  uVar8 = CONCAT44(uVar20,uRam00000001420dadc0/*draw_circle*/);
  FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,4,uVar8,&pdStack_178);
  uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  uStack_a8 = 0;
  uStack_a0 = 0x500000000;
  FUN_140002730(&dStack_2a8,0x1420b98b0);
  ppdVar21 = &pdStack_178;
  uVar16 = CONCAT44(uVar6,uRam00000001420db0e0/*mouse_check_button_pressed*/);
  pdStack_178 = &dStack_2a8;
  uVar8 = FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,1,uVar16,ppdVar21);
  cVar3 = FUN_1416927d0(uVar8);
  if ((cVar3 != '\0') && (cVar3 = FUN_1416927d0(&dStack_198), cVar3 != '\0')) {
    uStack_d8 = 0x118;
    uVar16 = uVar16 & 0xffffffffffffff00;
    FUN_1416cfeb0(&uStack_188,0x18806/*var:circle_bottom*/,0x80000000,&dStack_1a8,uVar16,
                  (ulonglong)ppdVar21 & 0xffffffffffffff00);
    bVar4 = FUN_1416927d0(&dStack_1a8);
    if ((0x46U >> (uStack_19c & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_1a8);
    }
    uStack_19c = 0;
    dStack_1a8 = (double)(bVar4 ^ 1);
    FUN_1416d0720(&uStack_188,0x18806/*var:circle_bottom*/,0x80000000,&dStack_1a8);
  }
  uVar6 = (undefined4)(uVar16 >> 0x20);
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  uStack_a8 = 0;
  uStack_a0 = 0x500000000;
  FUN_140002730(&dStack_2a8,0x1420b98f0);
  ppdVar21 = &pdStack_178;
  uVar16 = CONCAT44(uVar6,uRam00000001420da6d0/*keyboard_check_pressed*/);
  pdStack_178 = &dStack_2a8;
  uVar8 = FUN_1416ab210(plStack_98,uStack_c8,&uStack_a8,1,uVar16,ppdVar21);
  cVar3 = FUN_1416927d0(uVar8);
  if (cVar3 != '\0') {
    uStack_d8 = 0x119;
    FUN_1416cfeb0(&uStack_188,0x18806/*var:circle_bottom*/,0x80000000,&dStack_1a8,uVar16 & 0xffffffffffffff00,
                  (ulonglong)ppdVar21 & 0xffffffffffffff00);
    bVar4 = FUN_1416927d0(&dStack_1a8);
    if ((0x46U >> (uStack_19c & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_1a8);
    }
    uStack_19c = 0;
    dStack_1a8 = (double)(bVar4 ^ 1);
    FUN_1416d0720(&uStack_188,0x18806/*var:circle_bottom*/,0x80000000,&dStack_1a8);
  }
joined_r0x00014071884c:
  if ((0x46U >> (uStack_340._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_348);
  }
  if ((0x46U >> (uStack_350._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_358);
  }
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  if ((0x46U >> (uStack_39c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_3a8);
  }
  if ((0x46U >> (uStack_3ac & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_3b8);
  }
  if ((0x46U >> (uStack_35c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_368);
  }
  if ((0x46U >> (uStack_2dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2e8);
  }
  if ((0x46U >> (uStack_36c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_378);
  }
  if ((0x46U >> (uStack_ec & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_f8);
  }
  if ((0x46U >> (uStack_37c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_388);
  }
  if ((0x46U >> (uStack_3bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_3c8);
  }
  if ((0x46U >> (uStack_2ec & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_2f8);
  }
  if ((0x46U >> (uStack_2fc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_308);
  }
  if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_198);
  }
  if ((0x46U >> (uStack_30c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_318);
  }
  if ((0x46U >> (uStack_1ec & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_1f8);
  }
  if ((0x46U >> (uStack_1fc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_208);
  }
  if ((0x46U >> (uStack_1cc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1d8);
  }
  if ((0x46U >> (uStack_19c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_1a8);
  }
  if ((0x46U >> (uStack_1ac & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_1b8);
  }
  if ((0x46U >> (uStack_31c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_328);
  }
  if ((0x46U >> (uStack_32c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_338);
  }
  if ((0x46U >> (uStack_2ac & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2b8);
  }
  if ((0x46U >> (uStack_2bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_2c8);
  }
  if ((0x46U >> (uStack_1dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_1e8);
  }
  if ((0x46U >> (uStack_2cc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2d8);
  }
  if ((0x46U >> (uStack_fc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_108);
  }
  if ((0x46U >> (uStack_38c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_398);
  }
  if ((0x46U >> (uStack_1bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1c8);
  }
  if ((0x46U >> (uStack_17c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  if ((0x46U >> (uStack_114 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_120);
  }
  if ((0x46U >> (uStack_20c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_218);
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
    FUN_140001b50(&dStack_278);
  }
  if ((0x46U >> (uStack_27c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_288);
  }
  if ((0x46U >> (uStack_28c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_298);
  }
  if ((0x46U >> (uStack_29c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_2a8);
  }
  uVar11 = 0;
  if (0 < (int)uStack_d0) {
    do {
      puVar7 = (undefined8 *)puStack_b0[uVar11];
      if ((0x46U >> (*(uint *)((longlong)puVar7 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar7);
      }
      *puVar7 = 0;
      puVar7[1] = 0x500000000;
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < (int)uStack_d0);
  }
  func_0x000141695b90();
  puRam0000000142182d78 = (undefined8 *)uStack_e8;
  return param_3;
}


