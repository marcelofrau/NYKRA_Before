// Function: gml_Script_draw_circle_width_gml_Object_oControl_Pause_Create_0 @ 0x140711dd0

undefined8 *
gml_Script_draw_circle_width_gml_Object_oControl_Pause_Create_0
          (undefined8 param_1,undefined8 param_2,undefined8 *param_3,ulonglong param_4,
          longlong param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined *puVar7;
  double *pdVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined4 uVar17;
  double dVar16;
  double in_XMM1_Qa;
  undefined8 *puStack_178;
  undefined8 *puStack_170;
  undefined8 *puStack_148;
  ulonglong uStack_140;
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
  undefined *puStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  uint uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  double dStack_90;
  undefined4 uStack_88;
  uint uStack_84;
  ulonglong uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  uint uStack_64;
  undefined8 uStack_60;
  
  uStack_60 = 0xfffffffffffffffe;
  puStack_d0 = &UNK_141987f2b;
  uStack_c8 = 0;
  uStack_d8 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_d8;
  uStack_80 = 5;
  if (4 < (int)param_4) {
    uStack_80 = param_4 & 0xffffffff;
  }
  uRam0000000142182d90 = param_1;
  puStack_148 = param_3;
  uStack_140 = param_4;
  uStack_c0 = param_2;
  uStack_b8 = param_1;
  puVar4 = (undefined8 *)func_0x0001416959b0((int)uStack_80 * 0x18);
  uVar5 = uStack_80 & 0xffffffff;
  puStack_78 = puVar4;
  if ((int)uStack_140 < 1) {
    uVar9 = 0;
    uVar11 = 0;
    uVar6 = (uint)uStack_80;
    if ((int)(uint)uStack_80 < 1) goto code_r0x000140711ffa;
  }
  else {
    uVar11 = uStack_140 & 0xffffffff;
    uVar9 = 0;
    do {
      puVar2 = *(undefined8 **)(param_5 + uVar9 * 8);
      puVar1 = puVar4 + uVar5 + uVar9 * 2;
      uVar6 = *(uint *)((longlong)puVar2 + 0xc);
      *(uint *)((longlong)puVar4 + uVar9 * 0x10 + uVar5 * 8 + 0xc) = uVar6;
      *(undefined4 *)(puVar4 + uVar5 + uVar9 * 2 + 1) = *(undefined4 *)(puVar2 + 1);
      if ((0x46U >> (uVar6 & 0x1f) & 1) == 0) {
        *puVar1 = *puVar2;
      }
      else {
        FUN_14071f3c0(puVar1);
      }
      puStack_78[uVar9] = puVar1;
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar11);
    uVar6 = (uint)uStack_80 - (int)uStack_140;
    uVar9 = uStack_140;
    if (uVar6 == 0 || (int)(uint)uStack_80 < (int)uStack_140) goto code_r0x000140711ffa;
  }
  puVar4 = puVar4 + uVar5 + uVar11 * 2;
  uVar5 = uVar9 & 0xffffffff;
  if ((uVar6 & 3) != 0) {
    lVar10 = 0;
    do {
      *puVar4 = 0;
      puVar4[1] = 0x500000000;
      puStack_78[uVar5 + lVar10] = puVar4;
      puVar4 = puVar4 + 2;
      lVar10 = lVar10 + 1;
    } while (((byte)((char)(uint)uStack_80 - (char)uVar9) & 3) != (uint)lVar10);
    uVar5 = uVar5 + lVar10;
  }
  if (2 < ~(uint)uVar9 + (uint)uStack_80) {
    do {
      *puVar4 = 0;
      puVar4[1] = 0x500000000;
      puStack_78[uVar5] = puVar4;
      puVar4[2] = 0;
      puVar4[3] = 0x500000000;
      puStack_78[uVar5 + 1] = puVar4 + 2;
      puVar4[4] = 0;
      puVar4[5] = 0x500000000;
      puStack_78[uVar5 + 2] = puVar4 + 4;
      puVar4[6] = 0;
      puVar4[7] = 0x500000000;
      puStack_78[uVar5 + 3] = puVar4 + 6;
      uVar5 = uVar5 + 4;
      puVar4 = puVar4 + 8;
    } while ((int)uVar5 < (int)uStack_80);
  }
code_r0x000140711ffa:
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
  uStack_12c = 0xffffff;
  uStack_138 = 0;
  uStack_a4 = 0xffffff;
  uStack_b0 = 0;
  uStack_98 = (ulonglong)(uint)uStack_98;
  uStack_a0 = 0;
  *(undefined4 *)((longlong)puStack_148 + 0xc) = 5;
  *puStack_148 = 0;
  FUN_1416ab750(uRam00000001420df040/*gml_Script_draw_circle_width_gml_Object_oControl_Pause_Create_0*/);
  uStack_c8 = 0x4a;
  if ((int)(uint)uStack_80 < 5) {
    puVar7 = &DAT_1420b1000;
  }
  else {
    puVar7 = (undefined *)puStack_78[4];
  }
  uStack_64 = 0;
  uStack_70 = 0x4076800000000000/*360 (obj:oOosasma_glow)*/;
  FUN_140004620(&uStack_70,puVar7);
  FUN_1400019a0(&uStack_138,&uStack_70);
  if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_70);
  }
  uStack_c8 = 0x4c;
  if ((int)(uint)uStack_80 < 1) {
    puVar7 = &DAT_1420b1000;
  }
  else {
    puVar7 = (undefined *)*puStack_78;
  }
  FUN_140001c50(puVar7,1);
  uStack_c8 = 0x4d;
  if ((int)(uint)uStack_80 < 2) {
    puVar7 = &DAT_1420b1000;
  }
  else {
    puVar7 = (undefined *)puStack_78[1];
  }
  FUN_140001c50(puVar7,1);
  uStack_c8 = 0x4e;
  uStack_64 = 0;
  uStack_70 = 0x3fe0000000000000/*0.5*/;
  if ((int)(uint)uStack_80 < 4) {
    puVar7 = &DAT_1420b1000;
  }
  else {
    puVar7 = (undefined *)puStack_78[3];
  }
  FUN_140001fe0(puVar7,&uStack_70);
  if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_70);
  }
  uStack_c8 = 0x50;
  if ((0x46U >> (uStack_98._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a0);
  }
  uStack_a0 = 0;
  uStack_98 = 0x500000000;
  FUN_140002730(&uStack_128,0x1420b9890);
  puStack_178 = &uStack_128;
  FUN_1416ab210(uStack_b8,uStack_c0,&uStack_a0,1,uRam00000001420da570/*draw_primitive_begin*/,&puStack_178);
  uStack_c8 = 0x52;
  if ((0x46U >> (uStack_a4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b0);
  }
  uStack_a4 = 0;
  uStack_b0 = 0;
  while( true ) {
    uVar14 = (undefined4)((ulonglong)in_XMM1_Qa >> 0x20);
    uStack_64 = 0;
    uStack_70 = 0x4076800000000000/*360 (obj:oOosasma_glow)*/;
    iVar3 = FUN_1416d9df0(&uStack_b0,&uStack_70,uRam00000001420f6b08,1);
    if ((iVar3 == -2) || (0 < iVar3)) break;
    uStack_c8 = 0x54;
    if ((0x46U >> (uStack_98._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_a0);
    }
    uStack_a0 = 0;
    uStack_98 = 0x500000000;
    if ((uStack_a4 & 0xffffff) == 0) {
      uVar12 = (undefined4)uStack_b0;
      uVar17 = (undefined4)((ulonglong)uStack_b0 >> 0x20);
    }
    else {
      uVar15 = FUN_1416940c0(&uStack_b0);
      uVar12 = (undefined4)uVar15;
      uVar17 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
    puVar7 = &DAT_1420b1000;
    if (3 < (int)(uint)uStack_80) {
      puVar7 = (undefined *)puStack_78[3];
    }
    pdVar8 = (double *)&DAT_1420b1000;
    if (2 < (int)(uint)uStack_80) {
      pdVar8 = (double *)puStack_78[2];
    }
    uStack_84 = *(uint *)((longlong)pdVar8 + 0xc);
    uStack_88 = *(undefined4 *)(pdVar8 + 1);
    if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
      dStack_90 = *pdVar8;
    }
    else {
      FUN_14071f3c0(&dStack_90);
    }
    FUN_140003e00(&dStack_90,puVar7);
    if ((uStack_84 & 0xffffff) == 0) {
      dVar16 = dStack_90;
    }
    else {
      dVar16 = (double)FUN_1416940c0(&dStack_90);
    }
    fVar13 = (float)FUN_1416cd800((float)dVar16,
                                  CONCAT44(uVar14,(float)(double)CONCAT44(uVar17,uVar12)));
    puVar4 = (undefined8 *)&DAT_1420b1000;
    if (0 < (int)(uint)uStack_80) {
      puVar4 = (undefined8 *)*puStack_78;
    }
    uStack_64 = *(uint *)((longlong)puVar4 + 0xc);
    uStack_68 = *(undefined4 *)(puVar4 + 1);
    if ((0x46U >> (uStack_64 & 0x1f) & 1) == 0) {
      uStack_70 = *puVar4;
    }
    else {
      FUN_14071f3c0(&uStack_70);
    }
    FUN_140003f30(&uStack_70,(double)fVar13);
    FUN_1400019a0(&uStack_128,&uStack_70);
    if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_70);
    }
    if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_90);
    }
    if ((uStack_a4 & 0xffffff) == 0) {
      uVar14 = (undefined4)uStack_b0;
      uVar12 = (undefined4)((ulonglong)uStack_b0 >> 0x20);
      puStack_178 = &uStack_128;
    }
    else {
      puStack_178 = &uStack_128;
      uVar15 = FUN_1416940c0(&uStack_b0);
      uVar14 = (undefined4)uVar15;
      uVar12 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
    puVar7 = &DAT_1420b1000;
    if (3 < (int)(uint)uStack_80) {
      puVar7 = (undefined *)puStack_78[3];
    }
    pdVar8 = (double *)&DAT_1420b1000;
    if (2 < (int)(uint)uStack_80) {
      pdVar8 = (double *)puStack_78[2];
    }
    uStack_84 = *(uint *)((longlong)pdVar8 + 0xc);
    uStack_88 = *(undefined4 *)(pdVar8 + 1);
    if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
      dStack_90 = *pdVar8;
    }
    else {
      FUN_14071f3c0(&dStack_90);
    }
    FUN_140003e00(&dStack_90,puVar7);
    if ((uStack_84 & 0xffffff) == 0) {
      dVar16 = dStack_90;
    }
    else {
      dVar16 = (double)FUN_1416940c0(&dStack_90);
    }
    fVar13 = (float)FUN_1416cd880((float)dVar16,(float)(double)CONCAT44(uVar12,uVar14));
    puVar4 = (undefined8 *)&DAT_1420b1000;
    if (1 < (int)(uint)uStack_80) {
      puVar4 = (undefined8 *)puStack_78[1];
    }
    uStack_64 = *(uint *)((longlong)puVar4 + 0xc);
    uStack_68 = *(undefined4 *)(puVar4 + 1);
    if ((0x46U >> (uStack_64 & 0x1f) & 1) == 0) {
      uStack_70 = *puVar4;
    }
    else {
      FUN_14071f3c0(&uStack_70);
    }
    FUN_140003f30(&uStack_70,(double)fVar13);
    FUN_1400019a0(&uStack_118,&uStack_70);
    if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_70);
    }
    if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_90);
    }
    puStack_170 = &uStack_118;
    FUN_1416ab210(uStack_b8,uStack_c0,&uStack_a0,2,uRam00000001420da5b0/*draw_vertex*/,&puStack_178);
    uStack_c8 = 0x55;
    if ((0x46U >> (uStack_98._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_a0);
    }
    uStack_a0 = 0;
    uStack_98 = 0x500000000;
    if ((uStack_a4 & 0xffffff) == 0) {
      uVar14 = (undefined4)uStack_b0;
      uVar12 = (undefined4)((ulonglong)uStack_b0 >> 0x20);
    }
    else {
      uVar15 = FUN_1416940c0(&uStack_b0);
      uVar14 = (undefined4)uVar15;
      uVar12 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
    puVar7 = &DAT_1420b1000;
    if (3 < (int)(uint)uStack_80) {
      puVar7 = (undefined *)puStack_78[3];
    }
    pdVar8 = (double *)&DAT_1420b1000;
    if (2 < (int)(uint)uStack_80) {
      pdVar8 = (double *)puStack_78[2];
    }
    uStack_84 = *(uint *)((longlong)pdVar8 + 0xc);
    uStack_88 = *(undefined4 *)(pdVar8 + 1);
    if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
      dStack_90 = *pdVar8;
    }
    else {
      FUN_14071f3c0(&dStack_90);
    }
    FUN_140003ca0(&dStack_90,puVar7);
    if ((uStack_84 & 0xffffff) == 0) {
      dVar16 = dStack_90;
    }
    else {
      dVar16 = (double)FUN_1416940c0(&dStack_90);
    }
    fVar13 = (float)FUN_1416cd800((float)dVar16,(float)(double)CONCAT44(uVar12,uVar14));
    puVar4 = (undefined8 *)&DAT_1420b1000;
    if (0 < (int)(uint)uStack_80) {
      puVar4 = (undefined8 *)*puStack_78;
    }
    uStack_64 = *(uint *)((longlong)puVar4 + 0xc);
    uStack_68 = *(undefined4 *)(puVar4 + 1);
    if ((0x46U >> (uStack_64 & 0x1f) & 1) == 0) {
      uStack_70 = *puVar4;
    }
    else {
      FUN_14071f3c0(&uStack_70);
    }
    FUN_140003f30(&uStack_70,(double)fVar13);
    FUN_1400019a0(&uStack_128,&uStack_70);
    if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_70);
    }
    if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_90);
    }
    if ((uStack_a4 & 0xffffff) == 0) {
      uVar14 = (undefined4)uStack_b0;
      uVar12 = (undefined4)((ulonglong)uStack_b0 >> 0x20);
      puStack_178 = &uStack_128;
    }
    else {
      puStack_178 = &uStack_128;
      uVar15 = FUN_1416940c0(&uStack_b0);
      uVar14 = (undefined4)uVar15;
      uVar12 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
    puVar7 = &DAT_1420b1000;
    if (3 < (int)(uint)uStack_80) {
      puVar7 = (undefined *)puStack_78[3];
    }
    pdVar8 = (double *)&DAT_1420b1000;
    if (2 < (int)(uint)uStack_80) {
      pdVar8 = (double *)puStack_78[2];
    }
    uStack_84 = *(uint *)((longlong)pdVar8 + 0xc);
    uStack_88 = *(undefined4 *)(pdVar8 + 1);
    if ((0x46U >> (uStack_84 & 0x1f) & 1) == 0) {
      dStack_90 = *pdVar8;
    }
    else {
      FUN_14071f3c0(&dStack_90);
    }
    FUN_140003ca0(&dStack_90,puVar7);
    if ((uStack_84 & 0xffffff) == 0) {
      dVar16 = dStack_90;
    }
    else {
      dVar16 = (double)FUN_1416940c0(&dStack_90);
    }
    fVar13 = (float)FUN_1416cd880((float)dVar16,(float)(double)CONCAT44(uVar12,uVar14));
    puVar4 = (undefined8 *)&DAT_1420b1000;
    if (1 < (int)(uint)uStack_80) {
      puVar4 = (undefined8 *)puStack_78[1];
    }
    uStack_64 = *(uint *)((longlong)puVar4 + 0xc);
    uStack_68 = *(undefined4 *)(puVar4 + 1);
    if ((0x46U >> (uStack_64 & 0x1f) & 1) == 0) {
      uStack_70 = *puVar4;
    }
    else {
      FUN_14071f3c0(&uStack_70);
    }
    in_XMM1_Qa = (double)fVar13;
    FUN_140003f30(&uStack_70,in_XMM1_Qa);
    FUN_1400019a0(&uStack_118,&uStack_70);
    if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_70);
    }
    if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_90);
    }
    puStack_170 = &uStack_118;
    FUN_1416ab210(uStack_b8,uStack_c0,&uStack_a0,2,uRam00000001420da5b0/*draw_vertex*/,&puStack_178);
    FUN_140003ca0(&uStack_b0,&uStack_138);
  }
  uStack_c8 = 0x58;
  if ((0x46U >> (uStack_98._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a0);
  }
  uStack_a0 = 0;
  uStack_98 = 0x500000000;
  FUN_1416ab210(uStack_b8,uStack_c0,&uStack_a0,0,uRam00000001420da5a0/*draw_primitive_end*/,0);
  if ((0x46U >> (uStack_98._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a0);
  }
  if ((0x46U >> (uStack_a4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b0);
  }
  if ((0x46U >> (uStack_12c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_138);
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
  uVar6 = 0;
  if (0 < (int)(uint)uStack_80) {
    do {
      puVar4 = (undefined8 *)puStack_78[uVar6];
      if ((0x46U >> (*(uint *)((longlong)puVar4 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar4);
      }
      *puVar4 = 0;
      puVar4[1] = 0x500000000;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < (int)(uint)uStack_80);
  }
  func_0x000141695b90(puStack_78);
  puRam0000000142182d78 = (undefined8 *)uStack_d8;
  return puStack_148;
}


