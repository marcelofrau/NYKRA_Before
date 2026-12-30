// Function: gml_Object_oMainMenu_Create_0 @ 0x1415cb5a0

/* WARNING: Removing unreachable block (ram,0x0001415d922f) */
/* WARNING: Switch with 1 destination removed at 0x0001415d6e7e */

void gml_Object_oMainMenu_Create_0(longlong *param_1,undefined8 param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  double *pdVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  bool bVar11;
  double dVar12;
  double dVar13;
  undefined4 uVar14;
  undefined8 in_stack_fffffffffffffc68;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 **ppuVar17;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined1 auStack_370 [12];
  uint uStack_364;
  undefined8 uStack_360;
  uint uStack_354;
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
  double dStack_240;
  undefined4 uStack_238;
  uint uStack_234;
  undefined8 uStack_230;
  uint uStack_224;
  undefined8 uStack_220;
  uint uStack_214;
  double dStack_210;
  undefined4 uStack_208;
  uint uStack_204;
  undefined8 uStack_200;
  uint uStack_1f4;
  double dStack_1f0;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  double dStack_1e0;
  uint uStack_1d4;
  double dStack_1d0;
  uint uStack_1c4;
  undefined8 uStack_1c0;
  uint uStack_1b4;
  double *pdStack_1b0;
  double dStack_1a8;
  undefined4 uStack_1a0;
  uint uStack_19c;
  double dStack_198;
  undefined4 uStack_190;
  uint uStack_18c;
  undefined8 uStack_188;
  undefined8 uStack_180;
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
  undefined8 *puStack_118;
  undefined8 *puStack_110;
  undefined8 *puStack_108;
  undefined8 *puStack_100;
  undefined8 *puStack_f8;
  undefined8 *puStack_f0;
  double dStack_e8;
  undefined4 uStack_e0;
  uint uStack_dc;
  undefined8 uStack_d8;
  undefined *puStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  longlong *plStack_a8;
  undefined8 uStack_a0;
  
  uVar4 = (undefined4)((ulonglong)in_stack_fffffffffffffc68 >> 0x20);
  uStack_a0 = 0xfffffffffffffffe;
  puStack_d0 = &UNK_141999255;
  uStack_d8 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_d8;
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
  uStack_19c = 0xffffff;
  dStack_1a8 = 0.0;
  uStack_234 = 0xffffff;
  dStack_240 = 0.0;
  uStack_224 = 0xffffff;
  uStack_230 = 0;
  uStack_1f4 = 0xffffff;
  uStack_200 = 0;
  uStack_1b4 = 0xffffff;
  uStack_1c0 = 0;
  uStack_1c4 = 0xffffff;
  dStack_1d0 = 0.0;
  uStack_1d4 = 0xffffff;
  dStack_1e0 = 0.0;
  uStack_214 = 0xffffff;
  uStack_220 = 0;
  uStack_180 = CONCAT44(0xffffff,(undefined4)uStack_180);
  uStack_188 = 0;
  uStack_354 = 0xffffff;
  uStack_360 = 0;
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
  uStack_c8 = 0xe;
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  plRam0000000142182d90 = param_1;
  uStack_c0 = param_2;
  plStack_a8 = param_1;
  uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0x1887d/*var:debug_list*/);
  uVar15 = CONCAT44(uVar4,uRam00000001420da020/*ds_list_create*/);
  uVar6 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,0,uVar15,0);
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0x10;
  pdVar7 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a17/*var:intro_tick_an*/);
  dVar12 = (double)FUN_1416cdc30(0x4059000000000000/*100 (obj:oDoor_Flat_WhiteFrom)*/);
  dVar13 = (double)FUN_1416cdc30(0x4059000000000000/*100 (obj:oDoor_Flat_WhiteFrom)*/);
  FUN_1416a8cb0(plStack_a8);
  if ((0x46U >> (*(uint *)((longlong)pdVar7 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(pdVar7);
  }
  *(undefined4 *)((longlong)pdVar7 + 0xc) = 0;
  *pdVar7 = dVar12 + dVar13 + 100.0;
  func_0x0001416a8c00(1);
  uStack_c8 = 0x12;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d45/*var:surf*/);
  FUN_140002730(&uStack_178,0x1420cd5e0);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x1420cd5e0);
  puStack_110 = &uStack_168;
  uVar15 = CONCAT44(uVar4,uRam00000001420d9ef0/*surface_create*/);
  uVar6 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,2,uVar15,&puStack_118);
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0x13;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d49/*var:surf2*/);
  FUN_140002730(&uStack_178,0x1420cd5e0);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x1420cd5e0);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar16 = CONCAT44(uVar4,uRam00000001420d9ef0/*surface_create*/);
  uVar6 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,2,uVar16,ppuVar17);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0x14;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d47/*var:surf_mm*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  uStack_c8 = 0x15;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189e6/*var:i_surf*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  uStack_c8 = 0x16;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189e7/*var:i_surf_final*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  uStack_c8 = 0x17;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189e8/*var:i_surf_FINAL*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  uStack_388 = 0;
  uStack_380 = 0;
  FUN_1416d0010(0x4f,0x18a9c/*var:main_menu*/,0x80000000,&uStack_388,uVar16 & 0xffffffffffffff00,
                (ulonglong)ppuVar17 & 0xffffffffffffff00);
  uStack_dc = 0;
  dStack_e8 = 0.0;
  iVar3 = FUN_1416d9df0(&uStack_388,&dStack_e8,uRam00000001420f6b08,0);
  if (iVar3 == 0) {
    uStack_c8 = 0x19;
    FUN_1416f8210(plStack_a8,uStack_c0,0,0);
  }
  uStack_c8 = 0x1a;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18cbb/*var:snd_nea_boot*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  uStack_c8 = 0x1b;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b15/*var:nea_snd*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x1d;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1c/*var:nea1*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x1e;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1d/*var:neago1*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x1f;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x1874e/*var:annea1*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x20;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x1874f/*var:annea1spd*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x21;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18750/*var:annea2*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x22;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18751/*var:annea3*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x23;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18752/*var:annea4*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x24;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18753/*var:annea5*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x25;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18756/*var:antextsh*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x26;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x188f2/*var:endes*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x27;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x188f3/*var:endes1*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x28;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x188f4/*var:endes2*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x29;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1e/*var:neastart1*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x2a;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1f/*var:neastart2*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x2b;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b17/*var:nea_talkan*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x2c;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b18/*var:nea_talkan2*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x2e;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18811/*var:close*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x2f;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18812/*var:close_an*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x30;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18813/*var:close_chapter*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  uStack_c8 = 0x31;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18814/*var:close_chapter_sure*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x33;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18ba4/*var:play_glitch*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x35;
  plRam0000000142182d90 = (longlong *)0x29083;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd3e8);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x36;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd3f1);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x37;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd3fa);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,2);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x38;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd403);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,3);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x39;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd40c);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,4);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x3a;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd415);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,5);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x3b;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd41e);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,6);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x3c;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd427);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,7);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x3d;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd430);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,8);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x3e;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd439);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,9);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x3f;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd442);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,10);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x40;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd44c);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,0xb);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x41;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd456);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,0xc);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x42;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd460);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,0xd);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x43;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd46a);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,0xe);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x44;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd474);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,0xf);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x45;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd47e);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,0x10);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x46;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd488);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/),
                        &puStack_108);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,0x11);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x47;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1b/*var:nea_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd492);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1400019a0(&uStack_158,uVar5);
  puStack_108 = &uStack_158;
  uVar6 = CONCAT44(uVar4,uRam00000001420db3e0/*string_hash_to_newline*/);
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,uVar6,&puStack_108);
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  FUN_1416a8cb0(plStack_a8);
  uVar6 = FUN_1416924a0(puVar8,0x12);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar6,uVar5);
  func_0x0001416a8c00(2);
  uStack_c8 = 0x48;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b16/*var:nea_t*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x49;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b19/*var:nea_tan*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x4a;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b1a/*var:nea_tan2*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x4c;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b12/*var:nea_rotate*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x4d;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b13/*var:nea_rotn*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x4e;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b14/*var:nea_rotnn*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x54;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a91/*var:logo*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd49c);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x1420cd5e0);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  FUN_140002730(&uStack_138,0x1420cd5f0);
  puStack_f8 = &uStack_138;
  FUN_140002730(&uStack_128,0x1420cd600);
  puStack_f0 = &uStack_128;
  uVar6 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,6,CONCAT44(uVar4,uRam00000001420db4c0/*sprite_add*/),
                        &puStack_118);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0x58;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18ad6/*var:mm_close*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x59;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18ad7/*var:mm_fade*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x5b;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x1871e/*var:anim*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x5c;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18730/*var:anim1*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4040000000000000/*32 (obj:oDlg_EO_CantWarp)*/;
  uStack_c8 = 0x5d;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d4d/*var:sweep*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x5e;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186a8/*var:_a*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x5f;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186a9/*var:_aa*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x61;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18931/*var:finish*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x62;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18972/*var:glow_fade*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 99;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186cc/*var:_snd*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  uStack_c8 = 0x66;
  plRam0000000142182d90 = (longlong *)0x2908f;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,0);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4020000000000000/*8 (obj:oBoldemo_Aenox)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x67;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,1);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x68;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,2);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4020000000000000/*8 (obj:oBoldemo_Aenox)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x69;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,3);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x6a;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,4);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x6b;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,5);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x6c;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,6);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x6d;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,7);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x6e;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,8);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x70;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,0);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4010000000000000/*4 (obj:oKS_Iiedakama)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x71;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,1);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x72;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,2);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4010000000000000/*4 (obj:oKS_Iiedakama)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x73;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,3);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x74;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,4);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x75;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,5);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x76;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,6);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x77;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,7);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4010000000000000/*4 (obj:oKS_Iiedakama)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x78;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,8);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x7a;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,2);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,0);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x7b;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,2);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,1);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x7c;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,2);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,2);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4018000000000000/*6 (obj:oKS_Evokreathe)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x7d;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,2);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,3);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x7e;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,2);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,4);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x7f;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,2);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,5);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x80;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,2);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,6);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x81;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,2);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,7);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x82;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,2);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,8);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4010000000000000/*4 (obj:oKS_Iiedakama)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x84;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,3);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,0);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x85;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,3);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,1);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x86;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,3);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,2);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4010000000000000/*4 (obj:oKS_Iiedakama)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x87;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,3);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,3);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4010000000000000/*4 (obj:oKS_Iiedakama)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x88;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,3);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,4);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x89;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,3);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,5);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x8a;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,3);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,6);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4008000000000000/*3 (obj:oKS_Reality)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x8b;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,3);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,7);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x8c;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,3);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,8);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4010000000000000/*4 (obj:oKS_Iiedakama)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x8e;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,4);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,0);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x8f;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,4);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,1);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x90;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,4);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,2);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x91;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,4);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,3);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x92;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,4);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,4);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x93;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,4);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,5);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x94;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,4);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,6);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x95;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,4);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,7);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0x96;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a68/*var:letter*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,4);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,8);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xc4;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d5f/*var:symbols*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/;
  uStack_c8 = 0xc5;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d59/*var:symbol_go*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0xc6;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d5b/*var:symbol_title_an*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 199;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d5c/*var:symbol_title_an2*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 200;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d5e/*var:symbol_title_go*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0xc9;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d58/*var:symbol_fade*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4037000000000000/*23 (obj:oDlg_Mex_KELL)*/;
  uStack_c8 = 0xcb;
  plRam0000000142182d90 = (longlong *)0x28af5;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,0);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xcc;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,1);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4008000000000000/*3 (obj:oKS_Reality)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xcd;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,2);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xce;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,3);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xcf;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,4);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xd0;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,5);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4020000000000000/*8 (obj:oBoldemo_Aenox)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xd1;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,6);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xd2;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,7);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xd3;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,8);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xd4;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,9);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4008000000000000/*3 (obj:oKS_Reality)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xd5;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,10);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xd7;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,0);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xd8;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,1);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4008000000000000/*3 (obj:oKS_Reality)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xd9;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,2);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4020000000000000/*8 (obj:oBoldemo_Aenox)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xda;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,3);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xdb;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,4);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xdc;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,5);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xdd;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,6);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xde;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,7);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xdf;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,8);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xe0;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,9);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xe1;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar9,10);
  FUN_1416a8cb0(*puVar9);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/;
  func_0x0001416a8c00(3);
  uStack_c8 = 0xe2;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18cac/*var:snd_beat*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0xe6;
  plRam0000000142182d90 = (longlong *)0x290d3;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x187a7/*var:boot_text*/);
  FUN_1416a8cb0(plStack_a8);
  lVar10 = FUN_1416924a0(puVar8,0);
  FUN_1416a8cb0(*puVar8);
  if ((0x46U >> (*(uint *)(lVar10 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar10);
  }
  FUN_1416ab000(lVar10,0x1420cd4a9);
  func_0x0001416a8c00(2);
  uStack_c8 = 0xe7;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x187a7/*var:boot_text*/);
  FUN_1416a8cb0(plStack_a8);
  lVar10 = FUN_1416924a0(puVar8,1);
  FUN_1416a8cb0(*puVar8);
  if ((0x46U >> (*(uint *)(lVar10 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar10);
  }
  FUN_1416ab000(lVar10,0x1420cd4a9);
  func_0x0001416a8c00(2);
  uStack_c8 = 0xe8;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x187a7/*var:boot_text*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd4ab);
  puStack_110 = &uStack_168;
  FUN_1416ac010(&dStack_198,0x1420cd4b2);
  pdVar7 = (double *)FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
  uStack_dc = *(uint *)((longlong)pdVar7 + 0xc);
  uStack_e0 = *(undefined4 *)(pdVar7 + 1);
  if ((0x46U >> (uStack_dc & 0x1f) & 1) == 0) {
    dStack_e8 = *pdVar7;
  }
  else {
    FUN_1415ddcf0(&dStack_e8,pdVar7);
  }
  FUN_140003ca0(&dStack_e8,&dStack_198);
  FUN_1416a8cb0(plStack_a8);
  uVar5 = FUN_1416924a0(puVar8,2);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar5,&dStack_e8);
  if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_e8);
  }
  if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_198);
  }
  func_0x0001416a8c00(2);
  uStack_c8 = 0xe9;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x187a7/*var:boot_text*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd4b5);
  puStack_110 = &uStack_168;
  FUN_1416ac010(&dStack_198,0x1420cd4b2);
  pdVar7 = (double *)FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
  uStack_dc = *(uint *)((longlong)pdVar7 + 0xc);
  uStack_e0 = *(undefined4 *)(pdVar7 + 1);
  if ((0x46U >> (uStack_dc & 0x1f) & 1) == 0) {
    dStack_e8 = *pdVar7;
  }
  else {
    FUN_1415ddcf0(&dStack_e8,pdVar7);
  }
  FUN_140003ca0(&dStack_e8,&dStack_198);
  FUN_1416a8cb0(plStack_a8);
  uVar5 = FUN_1416924a0(puVar8,3);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar5,&dStack_e8);
  if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_e8);
  }
  if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_198);
  }
  func_0x0001416a8c00(2);
  uStack_c8 = 0xea;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x187a7/*var:boot_text*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd4bc);
  puStack_110 = &uStack_168;
  FUN_1416ac010(&dStack_198,0x1420cd4b2);
  pdVar7 = (double *)FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
  uStack_dc = *(uint *)((longlong)pdVar7 + 0xc);
  uStack_e0 = *(undefined4 *)(pdVar7 + 1);
  if ((0x46U >> (uStack_dc & 0x1f) & 1) == 0) {
    dStack_e8 = *pdVar7;
  }
  else {
    FUN_1415ddcf0(&dStack_e8,pdVar7);
  }
  FUN_140003ca0(&dStack_e8,&dStack_198);
  FUN_1416a8cb0(plStack_a8);
  uVar5 = FUN_1416924a0(puVar8,4);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar5,&dStack_e8);
  if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_e8);
  }
  if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_198);
  }
  func_0x0001416a8c00(2);
  uStack_c8 = 0xeb;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x187a7/*var:boot_text*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd4c3);
  puStack_110 = &uStack_168;
  FUN_1416ac010(&dStack_198,0x1420cd4b2);
  pdVar7 = (double *)FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
  uStack_dc = *(uint *)((longlong)pdVar7 + 0xc);
  uStack_e0 = *(undefined4 *)(pdVar7 + 1);
  if ((0x46U >> (uStack_dc & 0x1f) & 1) == 0) {
    dStack_e8 = *pdVar7;
  }
  else {
    FUN_1415ddcf0(&dStack_e8,pdVar7);
  }
  FUN_140003ca0(&dStack_e8,&dStack_198);
  FUN_1416a8cb0(plStack_a8);
  uVar5 = FUN_1416924a0(puVar8,5);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar5,&dStack_e8);
  if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_e8);
  }
  if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_198);
  }
  func_0x0001416a8c00(2);
  uStack_c8 = 0xec;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x187a7/*var:boot_text*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd4ca);
  puStack_110 = &uStack_168;
  FUN_1416ac010(&dStack_198,0x1420cd4b2);
  pdVar7 = (double *)FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
  uStack_dc = *(uint *)((longlong)pdVar7 + 0xc);
  uStack_e0 = *(undefined4 *)(pdVar7 + 1);
  if ((0x46U >> (uStack_dc & 0x1f) & 1) == 0) {
    dStack_e8 = *pdVar7;
  }
  else {
    FUN_1415ddcf0(&dStack_e8,pdVar7);
  }
  FUN_140003ca0(&dStack_e8,&dStack_198);
  FUN_1416a8cb0(plStack_a8);
  uVar5 = FUN_1416924a0(puVar8,6);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar5,&dStack_e8);
  if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_e8);
  }
  if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_198);
  }
  func_0x0001416a8c00(2);
  uStack_c8 = 0xed;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x187a7/*var:boot_text*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd4d1);
  puStack_110 = &uStack_168;
  FUN_1416ac010(&dStack_198,0x1420cd4b2);
  pdVar7 = (double *)FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
  uStack_dc = *(uint *)((longlong)pdVar7 + 0xc);
  uStack_e0 = *(undefined4 *)(pdVar7 + 1);
  if ((0x46U >> (uStack_dc & 0x1f) & 1) == 0) {
    dStack_e8 = *pdVar7;
  }
  else {
    FUN_1415ddcf0(&dStack_e8,pdVar7);
  }
  FUN_140003ca0(&dStack_e8,&dStack_198);
  FUN_1416a8cb0(plStack_a8);
  uVar5 = FUN_1416924a0(puVar8,7);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar5,&dStack_e8);
  if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_e8);
  }
  if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_198);
  }
  func_0x0001416a8c00(2);
  uStack_c8 = 0xee;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x187a7/*var:boot_text*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd4d8);
  puStack_110 = &uStack_168;
  FUN_1416ac010(&dStack_198,0x1420cd4b2);
  pdVar7 = (double *)FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
  uStack_dc = *(uint *)((longlong)pdVar7 + 0xc);
  uStack_e0 = *(undefined4 *)(pdVar7 + 1);
  if ((0x46U >> (uStack_dc & 0x1f) & 1) == 0) {
    dStack_e8 = *pdVar7;
  }
  else {
    FUN_1415ddcf0(&dStack_e8,pdVar7);
  }
  FUN_140003ca0(&dStack_e8,&dStack_198);
  FUN_1416a8cb0(plStack_a8);
  uVar5 = FUN_1416924a0(puVar8,8);
  FUN_1416a8cb0(*puVar8);
  FUN_1400019a0(uVar5,&dStack_e8);
  if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_e8);
  }
  if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_198);
  }
  func_0x0001416a8c00(2);
  uStack_c8 = 0xf0;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x187a8/*var:boot_text_n*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0xf1;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x187a4/*var:boot_glitch*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0xf3;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x187a9/*var:boothept_1*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd4df);
  puStack_110 = &uStack_168;
  uVar6 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0xf5;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a18/*var:introtext1*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd4ea);
  puStack_110 = &uStack_168;
  uVar6 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0xf6;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18a19/*var:introtext2*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd4f6);
  puStack_110 = &uStack_168;
  uVar6 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0xf8;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189b6/*var:hept_sel_snd*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  uStack_c8 = 0xf9;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189b4/*var:hept_sel*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0xfa;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189b8/*var:hept_tsel*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0xfb;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189b9/*var:hept_tsel_an*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0xfc;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189a8/*var:hept_fade*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0xfd;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189ac/*var:hept_loading*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0xfe;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189aa/*var:hept_load*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0xff;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189ab/*var:hept_load_fade*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x100;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189ad/*var:hept_loading_an*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x101;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189ae/*var:hept_made*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x102;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189b5/*var:hept_sel_fade*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x103;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189b7/*var:hept_shake*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x105;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189ba/*var:hept_txt1*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd502);
  puStack_110 = &uStack_168;
  uVar6 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0x106;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189bb/*var:hept_txt2*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd50c);
  puStack_110 = &uStack_168;
  uVar6 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0x108;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189bc/*var:hept_txt3*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd516);
  puStack_110 = &uStack_168;
  uVar6 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0x109;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189bd/*var:hept_txt4*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd520);
  puStack_110 = &uStack_168;
  uVar6 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0x10b;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  uStack_188 = 0;
  uStack_180 = 0x500000000;
  uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189eb/*var:i_txt*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd52a);
  puStack_110 = &uStack_168;
  uVar6 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_188,2,&puStack_118);
  FUN_1400019a0(&uStack_158,uVar6);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x1420cd610);
  puStack_100 = &uStack_148;
  FUN_140002730(&uStack_138,0x1420cd620);
  puStack_f8 = &uStack_138;
  FUN_140002730(&uStack_128,0x142182d48);
  puStack_f0 = &uStack_128;
  uVar6 = FUN_140133cf0(plStack_a8,uStack_c0,&uStack_b8,4,&puStack_108);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0x10c;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189d4/*var:i_akc*/);
  if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_178);
  }
  FUN_1416ab000(&uStack_178,0x1420cd3e0);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd537);
  puStack_110 = &uStack_168;
  ppuVar17 = &puStack_118;
  uVar6 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0x10d;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189d5/*var:i_akc_an*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x10e;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189ea/*var:i_timer*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4053400000000000/*77 (obj:oDiscover_Iiedakama)*/;
  uStack_c8 = 0x10f;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189de/*var:i_go_t*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x110;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189df/*var:i_go_timer*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x404e000000000000/*60 (obj:parIiem)*/;
  uStack_c8 = 0x112;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189dd/*var:i_go*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x113;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189da/*var:i_close*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x114;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189db/*var:i_close_an*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x115;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18815/*var:close_made*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x117;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189e2/*var:i_mat_reset_view*/);
  FUN_140002730(&uStack_178,0x142182d48);
  uVar15 = CONCAT44(uVar4,uRam00000001420d9fb0/*matrix_get*/);
  puStack_118 = &uStack_178;
  uVar6 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,uVar15,&puStack_118);
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0x118;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189e1/*var:i_mat_reset_proj*/);
  FUN_140002730(&uStack_178,0x1420cd5e0);
  uVar15 = CONCAT44(uVar4,uRam00000001420d9fb0/*matrix_get*/);
  puStack_118 = &uStack_178;
  uVar6 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,uVar15,&puStack_118);
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0x119;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189e3/*var:i_mat_reset_world*/);
  FUN_140002730(&uStack_178,0x1420cd630);
  uVar15 = CONCAT44(uVar4,uRam00000001420d9fb0/*matrix_get*/);
  puStack_118 = &uStack_178;
  uVar6 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,uVar15,&puStack_118);
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0x11b;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189e4/*var:i_mat_view*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  uStack_c8 = 0x11c;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189e0/*var:i_mat_proj*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0xbff0000000000000/*-1*/;
  uStack_c8 = 0x11e;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189d6/*var:i_an1*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x11f;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189d7/*var:i_an1_an*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x120;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189d8/*var:i_an1_an2*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x121;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189d9/*var:i_ANIM*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x123;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189e9/*var:i_surf_time*/);
  FUN_140002730(&uStack_178,0x1420cd640);
  puStack_118 = &uStack_178;
  if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_168);
  }
  FUN_1416ab000(&uStack_168,0x1420cd546);
  puStack_110 = &uStack_168;
  uVar15 = CONCAT44(uVar4,uRam00000001420d9f00/*shader_get_uniform*/);
  uVar6 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,2,uVar15,&puStack_118);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(uVar5,uVar6);
  func_0x0001416a8c00(1);
  uStack_c8 = 0x124;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189e5/*var:i_sh_time*/);
  uVar5 = FUN_1416cdc30(0x4059000000000000/*100 (obj:oDoor_Flat_WhiteFrom)*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = uVar5;
  uStack_c8 = 0x126;
  plRam0000000142182d90 = (longlong *)0x290b5;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189b2/*var:hept_profile*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,7);
  FUN_1416a8cb0(*puVar8);
  if ((0x46U >> (*(uint *)((longlong)puVar9 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar9);
  }
  *(undefined4 *)((longlong)puVar9 + 0xc) = 0;
  *puVar9 = 0;
  func_0x0001416a8c00(2);
  uStack_c8 = 0x127;
  pdStack_1b0 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18ab0/*var:max_profiles*/);
  if ((0x46U >> (*(uint *)((longlong)pdStack_1b0 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(pdStack_1b0);
  }
  *(int *)((longlong)pdStack_1b0 + 0xc) = 0;
  *pdStack_1b0 = 0.0;
  uStack_c8 = 0x128;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c9d/*var:slow_intro*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x129;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c9e/*var:slow_intro_an*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 0x12a;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18ca0/*var:slow_intro_an_t*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 299;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c9f/*var:slow_intro_an_s*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_c8 = 300;
  if ((0x46U >> (uStack_19c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_1a8);
  }
  uStack_19c = 0;
  dStack_1a8 = 0.0;
  bVar11 = true;
  do {
    uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
    if (bVar11) goto code_r0x0001415d360f;
    do {
      uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      switch(uStack_19c & 0xffffff) {
      case 1:
        dStack_1a8 = (double)FUN_1416940c0(&dStack_1a8);
        dStack_1a8 = dStack_1a8 + 1.0;
        uStack_19c = 0;
        break;
      default:
        FUN_140001d70(&UNK_141981e6a,&dStack_1a8,&dStack_1a8);
        break;
      case 7:
        dStack_1a8 = (double)CONCAT44(dStack_1a8._4_4_,dStack_1a8._0_4_ + 1);
        break;
      case 10:
        dStack_1a8 = (double)((longlong)dStack_1a8 + 1);
        break;
      case 0xd:
        uStack_19c = 0;
      case 0:
        dStack_1a8 = dStack_1a8 + 1.0;
      }
code_r0x0001415d360f:
      uVar5 = uRam00000001420f6b08;
      uStack_dc = 0;
      dStack_e8 = 7.0;
      iVar3 = FUN_1416d9df0(&dStack_1a8,&dStack_e8,uRam00000001420f6b08,1);
      if ((iVar3 == -2) || (-1 < iVar3)) {
        uStack_dc = 0;
        dStack_e8 = 0.0;
        iVar3 = FUN_1416d9df0(pdStack_1b0,&dStack_e8,uVar5,1);
        if ((iVar3 != -2) && (iVar3 < 1)) {
          uStack_c8 = 0x133;
          (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18ab0/*var:max_profiles*/);
          puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c9d/*var:slow_intro*/);
          if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
            FUN_140001b50(puVar8);
          }
          *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
          *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
          uStack_c8 = 0x134;
          puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c9e/*var:slow_intro_an*/);
          if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
            FUN_140001b50(puVar8);
          }
          *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
          *puVar8 = 0;
          uStack_c8 = 0x135;
          puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18c9f/*var:slow_intro_an_s*/);
          if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
            FUN_140001b50(puVar8);
          }
          *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
          *puVar8 = 0;
        }
        uStack_c8 = 0x138;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        uVar5 = CONCAT44(uVar4,uRam00000001420d9f40/*vertex_format_begin*/);
        FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,0,uVar5,0);
        uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
        uStack_c8 = 0x139;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        uVar5 = CONCAT44(uVar4,uRam00000001420d9f50/*vertex_format_add_position_3d*/);
        FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,0,uVar5,0);
        uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
        uStack_c8 = 0x13a;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        uVar5 = CONCAT44(uVar4,uRam00000001420d9f60/*vertex_format_add_color*/);
        FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,0,uVar5,0);
        uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
        uStack_c8 = 0x13b;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        pdStack_1b0 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189dc/*var:i_format*/);
        uVar6 = CONCAT44(uVar4,uRam00000001420d9f70/*vertex_format_end*/);
        uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,0,uVar6,0);
        uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
        FUN_1416a8cb0(plStack_a8);
        FUN_1400019a0(pdStack_1b0,uVar5);
        func_0x0001416a8c00(1);
        uStack_c8 = 0x13d;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        pdVar7 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189ed/*var:i_vbuff_plane*/);
        uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,0,CONCAT44(uVar4,uRam00000001420da900/*vertex_create_buffer*/)
                              ,0);
        FUN_1416a8cb0(plStack_a8);
        FUN_1400019a0(pdVar7,uVar5);
        func_0x0001416a8c00(1);
        uStack_c8 = 0x13e;
        if ((*(uint *)((longlong)pdStack_1b0 + 0xc) & 0xffffff) == 0) {
          uVar4 = SUB84(*pdStack_1b0,0);
          uVar14 = (undefined4)((ulonglong)*pdStack_1b0 >> 0x20);
          if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 0) goto code_r0x0001415d3f00;
code_r0x0001415d3ee9:
          dVar12 = (double)FUN_1416940c0(pdVar7);
        }
        else {
          uVar5 = FUN_1416940c0();
          uVar4 = (undefined4)uVar5;
          uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
          if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) != 0) goto code_r0x0001415d3ee9;
code_r0x0001415d3f00:
          dVar12 = *pdVar7;
        }
        FUN_1416dc9a0((longlong)dVar12,(longlong)(double)CONCAT44(uVar14,uVar4));
        uStack_c8 = 0x140;
        if ((0x46U >> (uStack_224 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_230);
        }
        uStack_224 = 0;
        uStack_230 = 0xbff2ad0e56041893/*-1.16725*/;
        if ((0x46U >> (uStack_1f4 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_200);
        }
        uStack_1f4 = 0;
        uStack_200 = 0;
        uStack_c8 = 0x141;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        puStack_110 = &uStack_230;
        FUN_140002730(&uStack_158,0x1420cd650);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x1420cd610);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_200;
        FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x142;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        puStack_110 = &uStack_230;
        FUN_140002730(&uStack_158,0x1420cd610);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x1420cd610);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_200;
        FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x143;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        puStack_110 = &uStack_230;
        FUN_140002730(&uStack_158,0x1420cd610);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x1420cd650);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_200;
        FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x145;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        puStack_110 = &uStack_230;
        FUN_140002730(&uStack_158,0x1420cd650);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x1420cd610);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_200;
        FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x146;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        puStack_110 = &uStack_230;
        FUN_140002730(&uStack_158,0x1420cd610);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x1420cd650);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_200;
        FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x147;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        puStack_110 = &uStack_230;
        FUN_140002730(&uStack_158,0x1420cd650);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x1420cd650);
        puStack_100 = &uStack_148;
        ppuVar17 = &puStack_118;
        puStack_f8 = &uStack_200;
        FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,ppuVar17);
        uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
        uStack_c8 = 0x149;
        if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 0) {
          dVar12 = *pdVar7;
        }
        else {
          dVar12 = (double)FUN_1416940c0(pdVar7);
        }
        func_0x0001416dcb00((longlong)dVar12);
        uStack_c8 = 0x14a;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        uVar5 = CONCAT44(uVar4,uRam00000001420da910/*vertex_freeze*/);
        puStack_118 = &uStack_178;
        FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,uVar5,&puStack_118);
        uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
        uStack_c8 = 0x14e;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        pdVar7 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189ec/*var:i_vbuff_dodecahedron*/);
        uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,0,CONCAT44(uVar4,uRam00000001420da900/*vertex_create_buffer*/)
                              ,0);
        FUN_1416a8cb0(plStack_a8);
        FUN_1400019a0(pdVar7,uVar5);
        func_0x0001416a8c00(1);
        uStack_c8 = 0x14f;
        if ((*(uint *)((longlong)pdStack_1b0 + 0xc) & 0xffffff) == 0) {
          uVar4 = SUB84(*pdStack_1b0,0);
          uVar14 = (undefined4)((ulonglong)*pdStack_1b0 >> 0x20);
          if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 0) goto code_r0x0001415d4642;
code_r0x0001415d462b:
          dVar12 = (double)FUN_1416940c0(pdVar7);
        }
        else {
          uVar5 = FUN_1416940c0();
          uVar4 = (undefined4)uVar5;
          uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
          if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) != 0) goto code_r0x0001415d462b;
code_r0x0001415d4642:
          dVar12 = *pdVar7;
        }
        FUN_1416dc9a0((longlong)dVar12,(longlong)(double)CONCAT44(uVar14,uVar4));
        uStack_c8 = 0x150;
        if ((0x46U >> (uStack_1f4 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_200);
        }
        uStack_1f4 = 0;
        uStack_200 = 0x413700ff00000000/*1.50758e+06*/;
        uStack_c8 = 0x151;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_140002730(&uStack_168,0x142182d48);
        puStack_110 = &uStack_168;
        FUN_140002730(&uStack_158,0x142182d48);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x142182d48);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_200;
        FUN_14018b200(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x152;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_140002730(&uStack_168,0x1420cd660);
        puStack_110 = &uStack_168;
        FUN_140002730(&uStack_158,0x142182d48);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x142182d48);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_200;
        FUN_14018b200(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x153;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_140002730(&uStack_168,0x1420cd670);
        puStack_110 = &uStack_168;
        FUN_140002730(&uStack_158,0x142182d48);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x142182d48);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_200;
        FUN_14018b200(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x154;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_140002730(&uStack_168,0x142182d48);
        puStack_110 = &uStack_168;
        FUN_140002730(&uStack_158,0x1420cd660);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x142182d48);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_200;
        FUN_14018b200(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x155;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_140002730(&uStack_168,0x142182d48);
        puStack_110 = &uStack_168;
        FUN_140002730(&uStack_158,0x1420cd670);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x142182d48);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_200;
        FUN_14018b200(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x156;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_140002730(&uStack_168,0x142182d48);
        puStack_110 = &uStack_168;
        FUN_140002730(&uStack_158,0x142182d48);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x1420cd660);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_200;
        FUN_14018b200(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x157;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_140002730(&uStack_168,0x142182d48);
        puStack_110 = &uStack_168;
        FUN_140002730(&uStack_158,0x142182d48);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x1420cd670);
        puStack_100 = &uStack_148;
        ppuVar17 = &puStack_118;
        puStack_f8 = &uStack_200;
        FUN_14018b200(plStack_a8,uStack_c0,&uStack_b8,5,ppuVar17);
        uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
        uStack_c8 = 0x159;
        if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 0) {
          dVar12 = *pdVar7;
        }
        else {
          dVar12 = (double)FUN_1416940c0(pdVar7);
        }
        func_0x0001416dcb00((longlong)dVar12);
        uStack_c8 = 0x15a;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,CONCAT44(uVar4,uRam00000001420da910/*vertex_freeze*/),
                      &puStack_118);
        uStack_c8 = 0x15f;
        puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186ab/*var:_hepta_an*/);
        if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
          FUN_140001b50(puVar8);
        }
        *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
        *puVar8 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
        uStack_c8 = 0x160;
        puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186d3/*var:_Z*/);
        if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
          FUN_140001b50(puVar8);
        }
        *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
        *puVar8 = 0;
        uStack_c8 = 0x161;
        puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186b2/*var:_hepta_opt_sel*/);
        if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
          FUN_140001b50(puVar8);
        }
        *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
        *puVar8 = 0;
        uStack_c8 = 0x162;
        puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186b3/*var:_hepta_opt_sel_an*/);
        if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
          FUN_140001b50(puVar8);
        }
        *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
        *puVar8 = 0;
        uStack_c8 = 0x163;
        puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186af/*var:_hepta_opt_chsel*/);
        if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
          FUN_140001b50(puVar8);
        }
        *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
        *puVar8 = 0;
        uStack_c8 = 0x164;
        puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186b0/*var:_hepta_opt_chsel_an*/);
        if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
          FUN_140001b50(puVar8);
        }
        *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
        *puVar8 = 0;
        uStack_c8 = 0x166;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186ac/*var:_hepta_chload*/);
        if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_178);
        }
        FUN_1416ab000(&uStack_178,0x1420cd3e0);
        puStack_118 = &uStack_178;
        if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_168);
        }
        FUN_1416ab000(&uStack_168,0x1420cd570);
        puStack_110 = &uStack_168;
        uVar6 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
        FUN_1416a8cb0(plStack_a8);
        FUN_1400019a0(uVar5,uVar6);
        func_0x0001416a8c00(1);
        uStack_c8 = 0x167;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186ae/*var:_hepta_chloady*/);
        if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_178);
        }
        FUN_1416ab000(&uStack_178,0x1420cd3e0);
        puStack_118 = &uStack_178;
        if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_168);
        }
        FUN_1416ab000(&uStack_168,0x1420cd57d);
        puStack_110 = &uStack_168;
        uVar6 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
        FUN_1416a8cb0(plStack_a8);
        FUN_1400019a0(uVar5,uVar6);
        func_0x0001416a8c00(1);
        uStack_c8 = 0x168;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186ad/*var:_hepta_chloadn*/);
        if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_178);
        }
        FUN_1416ab000(&uStack_178,0x1420cd3e0);
        puStack_118 = &uStack_178;
        if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_168);
        }
        FUN_1416ab000(&uStack_168,0x1420cd58b);
        puStack_110 = &uStack_168;
        uVar6 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
        FUN_1416a8cb0(plStack_a8);
        FUN_1400019a0(uVar5,uVar6);
        func_0x0001416a8c00(1);
        uStack_c8 = 0x16a;
        plRam0000000142182d90 = (longlong *)0x290e7;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186b1/*var:_hepta_opt_chtxt*/);
        if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_178);
        }
        FUN_1416ab000(&uStack_178,0x1420cd3e0);
        puStack_118 = &uStack_178;
        if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_168);
        }
        FUN_1416ab000(&uStack_168,0x1420cd599);
        puStack_110 = &uStack_168;
        uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
        FUN_1416a8cb0(plStack_a8);
        uVar6 = FUN_1416924a0(puVar8,0);
        FUN_1416a8cb0(*puVar8);
        FUN_1400019a0(uVar6,uVar5);
        func_0x0001416a8c00(2);
        uStack_c8 = 0x16b;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186b1/*var:_hepta_opt_chtxt*/);
        if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_178);
        }
        FUN_1416ab000(&uStack_178,0x1420cd3e0);
        puStack_118 = &uStack_178;
        if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_168);
        }
        FUN_1416ab000(&uStack_168,0x1420cd5a3);
        puStack_110 = &uStack_168;
        uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
        FUN_1416a8cb0(plStack_a8);
        uVar6 = FUN_1416924a0(puVar8,1);
        FUN_1416a8cb0(*puVar8);
        FUN_1400019a0(uVar6,uVar5);
        func_0x0001416a8c00(2);
        uStack_c8 = 0x16c;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186b1/*var:_hepta_opt_chtxt*/);
        if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_178);
        }
        FUN_1416ab000(&uStack_178,0x1420cd3e0);
        puStack_118 = &uStack_178;
        if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_168);
        }
        FUN_1416ab000(&uStack_168,0x1420cd5ad);
        puStack_110 = &uStack_168;
        uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
        FUN_1416a8cb0(plStack_a8);
        uVar6 = FUN_1416924a0(puVar8,2);
        FUN_1416a8cb0(*puVar8);
        FUN_1400019a0(uVar6,uVar5);
        func_0x0001416a8c00(2);
        uStack_c8 = 0x16d;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186b1/*var:_hepta_opt_chtxt*/);
        if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_178);
        }
        FUN_1416ab000(&uStack_178,0x1420cd3e0);
        puStack_118 = &uStack_178;
        if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_168);
        }
        FUN_1416ab000(&uStack_168,0x1420cd5b7);
        puStack_110 = &uStack_168;
        uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
        FUN_1416a8cb0(plStack_a8);
        uVar6 = FUN_1416924a0(puVar8,3);
        FUN_1416a8cb0(*puVar8);
        FUN_1400019a0(uVar6,uVar5);
        func_0x0001416a8c00(2);
        uStack_c8 = 0x16e;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186b1/*var:_hepta_opt_chtxt*/);
        if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_178);
        }
        FUN_1416ab000(&uStack_178,0x1420cd3e0);
        puStack_118 = &uStack_178;
        if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_168);
        }
        FUN_1416ab000(&uStack_168,0x1420cd5c1);
        puStack_110 = &uStack_168;
        uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
        FUN_1416a8cb0(plStack_a8);
        uVar6 = FUN_1416924a0(puVar8,4);
        FUN_1416a8cb0(*puVar8);
        FUN_1400019a0(uVar6,uVar5);
        func_0x0001416a8c00(2);
        uStack_c8 = 0x16f;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186b1/*var:_hepta_opt_chtxt*/);
        if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_178);
        }
        FUN_1416ab000(&uStack_178,0x1420cd3e0);
        puStack_118 = &uStack_178;
        if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_168);
        }
        FUN_1416ab000(&uStack_168,0x1420cd5cb);
        puStack_110 = &uStack_168;
        uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,&puStack_118);
        FUN_1416a8cb0(plStack_a8);
        uVar6 = FUN_1416924a0(puVar8,5);
        FUN_1416a8cb0(*puVar8);
        FUN_1400019a0(uVar6,uVar5);
        func_0x0001416a8c00(2);
        uStack_c8 = 0x170;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186b1/*var:_hepta_opt_chtxt*/);
        if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_178);
        }
        FUN_1416ab000(&uStack_178,0x1420cd3e0);
        puStack_118 = &uStack_178;
        if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_168);
        }
        FUN_1416ab000(&uStack_168,0x1420cd5d5);
        puStack_110 = &uStack_168;
        ppuVar17 = &puStack_118;
        uVar5 = FUN_14019f9f0(plStack_a8,uStack_c0,&uStack_b8,2,ppuVar17);
        uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
        FUN_1416a8cb0(plStack_a8);
        uVar6 = FUN_1416924a0(puVar8,6);
        FUN_1416a8cb0(*puVar8);
        FUN_1400019a0(uVar6,uVar5);
        func_0x0001416a8c00(2);
        uStack_c8 = 0x172;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        pdVar7 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18e1c/*var:vbuff_hepta_line*/);
        uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,0,CONCAT44(uVar4,uRam00000001420da900/*vertex_create_buffer*/)
                              ,0);
        FUN_1416a8cb0(plStack_a8);
        FUN_1400019a0(pdVar7,uVar5);
        func_0x0001416a8c00(1);
        uStack_c8 = 0x173;
        if ((*(uint *)((longlong)pdStack_1b0 + 0xc) & 0xffffff) == 0) {
          uVar4 = SUB84(*pdStack_1b0,0);
          uVar14 = (undefined4)((ulonglong)*pdStack_1b0 >> 0x20);
          if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 0) goto code_r0x0001415d5c31;
code_r0x0001415d5c1a:
          dVar12 = (double)FUN_1416940c0(pdVar7);
        }
        else {
          uVar5 = FUN_1416940c0();
          uVar4 = (undefined4)uVar5;
          uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
          if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) != 0) goto code_r0x0001415d5c1a;
code_r0x0001415d5c31:
          dVar12 = *pdVar7;
        }
        FUN_1416dc9a0((longlong)dVar12,(longlong)(double)CONCAT44(uVar14,uVar4));
        uStack_c8 = 0x174;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_140002730(&uStack_168,0x142182d48);
        puStack_110 = &uStack_168;
        FUN_140002730(&uStack_158,0x142182d48);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x142182d48);
        puStack_100 = &uStack_148;
        FUN_140002730(&uStack_138,0x1420cd680);
        puStack_f8 = &uStack_138;
        FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x175;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_140002730(&uStack_168,0x1420cd690);
        puStack_110 = &uStack_168;
        FUN_140002730(&uStack_158,0x142182d48);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x142182d48);
        puStack_100 = &uStack_148;
        FUN_140002730(&uStack_138,0x142182d48);
        puStack_f8 = &uStack_138;
        ppuVar17 = &puStack_118;
        FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,ppuVar17);
        uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
        uStack_c8 = 0x176;
        if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 0) {
          dVar12 = *pdVar7;
        }
        else {
          dVar12 = (double)FUN_1416940c0(pdVar7);
        }
        func_0x0001416dcb00((longlong)dVar12);
        uStack_c8 = 0x177;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        uVar5 = CONCAT44(uVar4,uRam00000001420da910/*vertex_freeze*/);
        puStack_118 = &uStack_178;
        FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,uVar5,&puStack_118);
        uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
        uStack_c8 = 0x179;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        pdVar7 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18e19/*var:vbuff_hepta_dodeca*/);
        uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,0,CONCAT44(uVar4,uRam00000001420da900/*vertex_create_buffer*/)
                              ,0);
        FUN_1416a8cb0(plStack_a8);
        FUN_1400019a0(pdVar7,uVar5);
        func_0x0001416a8c00(1);
        uStack_c8 = 0x17a;
        if ((*(uint *)((longlong)pdStack_1b0 + 0xc) & 0xffffff) == 0) {
          uVar4 = SUB84(*pdStack_1b0,0);
          uVar14 = (undefined4)((ulonglong)*pdStack_1b0 >> 0x20);
          if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 0) goto code_r0x0001415d6004;
code_r0x0001415d5fed:
          dVar12 = (double)FUN_1416940c0(pdVar7);
        }
        else {
          uVar5 = FUN_1416940c0();
          uVar4 = (undefined4)uVar5;
          uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
          if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) != 0) goto code_r0x0001415d5fed;
code_r0x0001415d6004:
          dVar12 = *pdVar7;
        }
        FUN_1416dc9a0((longlong)dVar12,(longlong)(double)CONCAT44(uVar14,uVar4));
        uStack_c8 = 0x17c;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_140002730(&uStack_168,0x142182d48);
        puStack_110 = &uStack_168;
        FUN_140002730(&uStack_158,0x142182d48);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x142182d48);
        puStack_100 = &uStack_148;
        FUN_140002730(&uStack_138,0x1420cd680);
        puStack_f8 = &uStack_138;
        ppuVar17 = &puStack_118;
        FUN_14018b200(plStack_a8,uStack_c0,&uStack_b8,5,ppuVar17);
        uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
        uStack_c8 = 0x17e;
        if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 0) {
          dVar12 = *pdVar7;
        }
        else {
          dVar12 = (double)FUN_1416940c0(pdVar7);
        }
        func_0x0001416dcb00((longlong)dVar12);
        uStack_c8 = 0x17f;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        uVar5 = CONCAT44(uVar4,uRam00000001420da910/*vertex_freeze*/);
        puStack_118 = &uStack_178;
        FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,uVar5,&puStack_118);
        uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
        uStack_c8 = 0x181;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        pdVar7 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18e1a/*var:vbuff_hepta_empty*/);
        uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,0,CONCAT44(uVar4,uRam00000001420da900/*vertex_create_buffer*/)
                              ,0);
        FUN_1416a8cb0(plStack_a8);
        FUN_1400019a0(pdVar7,uVar5);
        func_0x0001416a8c00(1);
        uStack_c8 = 0x182;
        if ((*(uint *)((longlong)pdStack_1b0 + 0xc) & 0xffffff) == 0) {
          uVar4 = SUB84(*pdStack_1b0,0);
          uVar14 = (undefined4)((ulonglong)*pdStack_1b0 >> 0x20);
          if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 0) goto code_r0x0001415d62cc;
code_r0x0001415d62b5:
          dVar12 = (double)FUN_1416940c0(pdVar7);
        }
        else {
          uVar5 = FUN_1416940c0();
          uVar4 = (undefined4)uVar5;
          uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
          if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) != 0) goto code_r0x0001415d62b5;
code_r0x0001415d62cc:
          dVar12 = *pdVar7;
        }
        FUN_1416dc9a0((longlong)dVar12,(longlong)(double)CONCAT44(uVar14,uVar4));
        uStack_c8 = 0x183;
        if ((0x46U >> (uStack_1b4 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_1c0);
        }
        uStack_1b4 = 0;
        uStack_1c0 = 0x4151003fc0000000/*4.4567e+06*/;
        uStack_c8 = 0x184;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_140002730(&uStack_168,0x1420cd5e0);
        puStack_110 = &uStack_168;
        FUN_140002730(&uStack_158,0x142182d48);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x142182d48);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_1c0;
        FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x185;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_140002730(&uStack_168,0x1420cd620);
        puStack_110 = &uStack_168;
        FUN_140002730(&uStack_158,0x142182d48);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x142182d48);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_1c0;
        FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x186;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_140002730(&uStack_168,0x142182d48);
        puStack_110 = &uStack_168;
        FUN_140002730(&uStack_158,0x1420cd5e0);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x142182d48);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_1c0;
        FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x187;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_140002730(&uStack_168,0x142182d48);
        puStack_110 = &uStack_168;
        FUN_140002730(&uStack_158,0x1420cd620);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x142182d48);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_1c0;
        FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x188;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_140002730(&uStack_168,0x142182d48);
        puStack_110 = &uStack_168;
        FUN_140002730(&uStack_158,0x142182d48);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x1420cd5e0);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_1c0;
        FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
        uStack_c8 = 0x189;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        FUN_140002730(&uStack_168,0x142182d48);
        puStack_110 = &uStack_168;
        FUN_140002730(&uStack_158,0x142182d48);
        puStack_108 = &uStack_158;
        FUN_140002730(&uStack_148,0x1420cd620);
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_1c0;
        ppuVar17 = &puStack_118;
        FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,ppuVar17);
        uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
        uStack_c8 = 0x18b;
        if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 0) {
          dVar12 = *pdVar7;
        }
        else {
          dVar12 = (double)FUN_1416940c0(pdVar7);
        }
        func_0x0001416dcb00((longlong)dVar12);
        uStack_c8 = 0x18c;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        uVar5 = CONCAT44(uVar4,uRam00000001420da910/*vertex_freeze*/);
        FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,uVar5,&puStack_118);
        uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
        uStack_c8 = 0x18e;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        pdVar7 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18e1b/*var:vbuff_hepta_grid*/);
        ppuVar17 = (undefined8 **)CONCAT44(uVar4,uRam00000001420da900/*vertex_create_buffer*/);
        uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,0,ppuVar17,0);
        FUN_1416a8cb0(plStack_a8);
        FUN_1400019a0(pdVar7,uVar5);
        func_0x0001416a8c00(1);
        uStack_c8 = 399;
        if ((*(uint *)((longlong)pdStack_1b0 + 0xc) & 0xffffff) == 0) {
          uVar4 = SUB84(*pdStack_1b0,0);
          uVar14 = (undefined4)((ulonglong)*pdStack_1b0 >> 0x20);
          if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 0) goto code_r0x0001415d6a99;
code_r0x0001415d6a82:
          dVar12 = (double)FUN_1416940c0(pdVar7);
        }
        else {
          uVar5 = FUN_1416940c0();
          uVar4 = (undefined4)uVar5;
          uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
          if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) != 0) goto code_r0x0001415d6a82;
code_r0x0001415d6a99:
          dVar12 = *pdVar7;
        }
        FUN_1416dc9a0((longlong)dVar12,(longlong)(double)CONCAT44(uVar14,uVar4));
        uStack_c8 = 400;
        if ((0x46U >> (uStack_1b4 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_1c0);
        }
        uStack_1b4 = 0;
        uStack_1c0 = 0x4151003fc0000000/*4.4567e+06*/;
        uStack_c8 = 0x191;
        if ((0x46U >> (uStack_19c & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_1a8);
        }
        uStack_19c = 0;
        dStack_1a8 = -20.0;
        bVar11 = true;
        goto code_r0x0001415d6b70;
      }
      uStack_c8 = 300;
      if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_b8);
      }
      uStack_b8 = 0;
      uStack_b0 = 0x500000000;
      if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_188);
      }
      uStack_188 = 0;
      uStack_180 = 0x500000000;
      func_0x0001416ce870(plStack_a8,uRam00000001420d59d8/*working_directory*/,0x80000000,&dStack_240);
      uStack_dc = uStack_19c;
      uStack_e0 = uStack_1a0;
      if ((0x46U >> (uStack_19c & 0x1f) & 1) == 0) {
        dStack_e8 = dStack_1a8;
      }
      else {
        FUN_1415ddcf0(&dStack_e8,&dStack_1a8);
      }
      FUN_140001c50(&dStack_e8,1);
      FUN_1400019a0(&uStack_178,&dStack_e8);
      if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_e8);
      }
      puStack_118 = &uStack_178;
      FUN_1416ac010(&dStack_198,0x1420cd565);
      uVar6 = CONCAT44(uVar4,uRam00000001420da2b0/*string*/);
      uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_188,1,uVar6,&puStack_118);
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      FUN_1416ac010(auStack_370,0x1420cd550);
      uStack_1e4 = uStack_234;
      uStack_1e8 = uStack_238;
      if ((0x46U >> (uStack_234 & 0x1f) & 1) == 0) {
        dStack_1f0 = dStack_240;
      }
      else {
        FUN_1415ddcf0(&dStack_1f0,&dStack_240);
      }
      FUN_140003ca0(&dStack_1f0,auStack_370);
      uStack_204 = uStack_1e4;
      uStack_208 = uStack_1e8;
      if ((0x46U >> (uStack_1e4 & 0x1f) & 1) == 0) {
        dStack_210 = dStack_1f0;
      }
      else {
        FUN_1415ddcf0(&dStack_210,&dStack_1f0);
      }
      FUN_140003ca0(&dStack_210,uVar5);
      uStack_dc = uStack_204;
      uStack_e0 = uStack_208;
      if ((0x46U >> (uStack_204 & 0x1f) & 1) == 0) {
        dStack_e8 = dStack_210;
      }
      else {
        FUN_1415ddcf0(&dStack_e8,&dStack_210);
      }
      FUN_140003ca0(&dStack_e8,&dStack_198);
      FUN_1400019a0(&uStack_168,&dStack_e8);
      if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_e8);
      }
      if ((0x46U >> (uStack_204 & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_210);
      }
      if ((0x46U >> (uStack_1e4 & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_1f0);
      }
      if ((0x46U >> (uStack_364 & 0x1f) & 1) != 0) {
        FUN_140001b50(auStack_370);
      }
      if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_198);
      }
      puStack_110 = &uStack_168;
      uVar15 = CONCAT44(uVar4,uRam00000001420dab80/*file_exists*/);
      uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,uVar15,&puStack_110);
      cVar2 = FUN_1416927d0(uVar5);
    } while (cVar2 == '\0');
    uStack_c8 = 0x12e;
    puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189b2/*var:hept_profile*/);
    FUN_1416a8cb0(plStack_a8);
    uVar4 = FUN_141693b30(&dStack_1a8);
    puVar9 = (undefined8 *)FUN_1416924a0(puVar8,uVar4);
    FUN_1416a8cb0(*puVar8);
    if ((0x46U >> (*(uint *)((longlong)puVar9 + 0xc) & 0x1f) & 1) != 0) {
      FUN_140001b50(puVar9);
    }
    *(undefined4 *)((longlong)puVar9 + 0xc) = 0;
    *puVar9 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
    func_0x0001416a8c00(2);
    uStack_c8 = 0x12f;
    pdStack_1b0 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18ab0/*var:max_profiles*/);
    switch(*(uint *)((longlong)pdStack_1b0 + 0xc) & 0xffffff) {
    case 1:
      dVar12 = (double)FUN_1416940c0(pdStack_1b0);
      *pdStack_1b0 = dVar12 + 1.0;
      *(int *)((longlong)pdStack_1b0 + 0xc) = 0;
      bVar11 = false;
      break;
    default:
      bVar11 = false;
      FUN_140001d70(&UNK_141981e6a,pdStack_1b0,pdStack_1b0);
      break;
    case 7:
      *(int *)pdStack_1b0 = *(int *)pdStack_1b0 + 1;
      bVar11 = false;
      break;
    case 10:
      *pdStack_1b0 = (double)((longlong)*pdStack_1b0 + 1);
      bVar11 = false;
      break;
    case 0xd:
      *(int *)((longlong)pdStack_1b0 + 0xc) = 0;
    case 0:
      *pdStack_1b0 = *pdStack_1b0 + 1.0;
      bVar11 = false;
    }
  } while( true );
code_r0x0001415d6b70:
  if (!bVar11) {
    pdStack_1b0 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189dc/*var:i_format*/);
    (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189ed/*var:i_vbuff_plane*/);
    (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189ec/*var:i_vbuff_dodecahedron*/);
    (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18e1c/*var:vbuff_hepta_line*/);
    (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18e19/*var:vbuff_hepta_dodeca*/);
    (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18e1a/*var:vbuff_hepta_empty*/);
    pdVar7 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18e1b/*var:vbuff_hepta_grid*/);
    switch(uStack_19c & 0xffffff) {
    case 1:
      dStack_1a8 = (double)FUN_1416940c0(&dStack_1a8);
      dStack_1a8 = dStack_1a8 + 1.0;
      uStack_19c = 0;
      break;
    default:
      FUN_140001d70(&UNK_141981e6a,&dStack_1a8,&dStack_1a8);
      break;
    case 7:
      dStack_1a8 = (double)CONCAT44(dStack_1a8._4_4_,dStack_1a8._0_4_ + 1);
      break;
    case 10:
      dStack_1a8 = (double)((longlong)dStack_1a8 + 1);
      break;
    case 0xd:
      uStack_19c = 0;
    case 0:
      dStack_1a8 = dStack_1a8 + 1.0;
    }
  }
  uStack_dc = 0;
  dStack_e8 = 20.0;
  iVar3 = FUN_1416d9df0(&dStack_1a8,&dStack_e8,uRam00000001420f6b08,1);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  if ((iVar3 == -2) || (-1 < iVar3)) goto code_r0x0001415d7381;
  uStack_c8 = 0x192;
  if ((0x46U >> (uStack_1c4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_1d0);
  }
  uStack_1c4 = 0;
  dStack_1d0 = -20.0;
  bVar11 = true;
code_r0x0001415d6d20:
  if (!bVar11) {
    switch(uStack_1c4 & 0xffffff) {
    case 1:
      dStack_1d0 = (double)FUN_1416940c0(&dStack_1d0);
      dStack_1d0 = dStack_1d0 + 1.0;
      uStack_1c4 = 0;
      break;
    default:
      FUN_140001d70(&UNK_141981e6a,&dStack_1d0,&dStack_1d0);
      break;
    case 7:
      dStack_1d0 = (double)CONCAT44(dStack_1d0._4_4_,dStack_1d0._0_4_ + 1);
      break;
    case 10:
      dStack_1d0 = (double)((longlong)dStack_1d0 + 1);
      break;
    case 0xd:
      uStack_1c4 = 0;
    case 0:
      dStack_1d0 = dStack_1d0 + 1.0;
    }
  }
  uStack_dc = 0;
  dStack_e8 = 20.0;
  iVar3 = FUN_1416d9df0(&dStack_1d0,&dStack_e8,uRam00000001420f6b08,1);
  bVar11 = false;
  if ((iVar3 != -2) && (iVar3 < 0)) {
    uStack_c8 = 0x193;
    if ((0x46U >> (uStack_1d4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_1e0);
    }
    uStack_1d4 = 0;
    dStack_1e0 = -20.0;
    bVar11 = true;
code_r0x0001415d6e50:
    if (bVar11) goto code_r0x0001415d6ef0;
    if (0xd < (uStack_1d4 & 0xffffff)) goto code_r0x0001415d6ed5;
code_r0x0001415d6e70:
    dStack_1e0 = dStack_1e0 + 1.0;
code_r0x0001415d6ef0:
    do {
      uVar5 = uRam00000001420f6b08;
      uStack_dc = 0;
      dStack_e8 = 20.0;
      iVar3 = FUN_1416d9df0(&dStack_1e0,&dStack_e8,uRam00000001420f6b08,1);
      bVar11 = false;
      if ((iVar3 == -2) || (-1 < iVar3)) goto code_r0x0001415d6d20;
      uStack_c8 = 0x193;
      uStack_dc = 0;
      dStack_e8 = -3.0;
      iVar3 = FUN_1416d9df0(&dStack_1a8,&dStack_e8,uVar5,1);
      if (iVar3 < 1) {
code_r0x0001415d70c0:
        uStack_c8 = 0x195;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        pdVar7 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18e1b/*var:vbuff_hepta_grid*/);
        FUN_1400019a0(&uStack_178,pdVar7);
        puStack_118 = &uStack_178;
        uVar5 = FUN_1416cdc60(0xc000000000000000/*-2*/,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
        FUN_140009980(&dStack_198,&dStack_1a8,0x40163d70a3d70a3d/*5.56*/);
        uStack_dc = uStack_18c;
        uStack_e0 = uStack_190;
        if ((0x46U >> (uStack_18c & 0x1f) & 1) == 0) {
          dStack_e8 = dStack_198;
        }
        else {
          FUN_1415ddcf0(&dStack_e8,&dStack_198);
        }
        FUN_140003f30(&dStack_e8,uVar5);
        FUN_1400019a0(&uStack_168,&dStack_e8);
        if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_e8);
        }
        if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_198);
        }
        puStack_110 = &uStack_168;
        uVar5 = FUN_1416cdc60(0xc000000000000000/*-2*/,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
        FUN_140009980(&dStack_198,&dStack_1d0,0x40163d70a3d70a3d/*5.56*/);
        uStack_dc = uStack_18c;
        uStack_e0 = uStack_190;
        if ((0x46U >> (uStack_18c & 0x1f) & 1) == 0) {
          dStack_e8 = dStack_198;
        }
        else {
          FUN_1415ddcf0(&dStack_e8,&dStack_198);
        }
        FUN_140003f30(&dStack_e8,uVar5);
        FUN_1400019a0(&uStack_158,&dStack_e8);
        if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_e8);
        }
        if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_198);
        }
        puStack_108 = &uStack_158;
        uVar5 = FUN_1416cdc60(0xc000000000000000/*-2*/,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
        FUN_140009980(&dStack_198,&dStack_1e0,0x40163d70a3d70a3d/*5.56*/);
        uStack_dc = uStack_18c;
        uStack_e0 = uStack_190;
        if ((0x46U >> (uStack_18c & 0x1f) & 1) == 0) {
          dStack_e8 = dStack_198;
        }
        else {
          FUN_1415ddcf0(&dStack_e8,&dStack_198);
        }
        FUN_140003f30(&dStack_e8,uVar5);
        FUN_1400019a0(&uStack_148,&dStack_e8);
        if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_e8);
        }
        if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_198);
        }
        puStack_100 = &uStack_148;
        puStack_f8 = &uStack_1c0;
        bVar11 = false;
        ppuVar17 = &puStack_118;
        FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,ppuVar17);
        goto code_r0x0001415d6e50;
      }
      uStack_dc = 0;
      dStack_e8 = 3.0;
      iVar3 = FUN_1416d9df0(&dStack_1a8,&dStack_e8,uVar5,1);
      if ((iVar3 == -2) || (-1 < iVar3)) goto code_r0x0001415d70c0;
      uStack_dc = 0;
      dStack_e8 = -3.0;
      iVar3 = FUN_1416d9df0(&dStack_1d0,&dStack_e8,uVar5,1);
      if (iVar3 < 1) goto code_r0x0001415d70c0;
      uStack_dc = 0;
      dStack_e8 = 3.0;
      iVar3 = FUN_1416d9df0(&dStack_1d0,&dStack_e8,uVar5,1);
      if ((iVar3 == -2) || (-1 < iVar3)) goto code_r0x0001415d70c0;
      uStack_dc = 0;
      dStack_e8 = -3.0;
      iVar3 = FUN_1416d9df0(&dStack_1e0,&dStack_e8,uVar5,1);
      if (iVar3 < 1) goto code_r0x0001415d70c0;
      uStack_dc = 0;
      dStack_e8 = 3.0;
      iVar3 = FUN_1416d9df0(&dStack_1e0,&dStack_e8,uVar5,1);
      if ((iVar3 == -2) || (-1 < iVar3)) goto code_r0x0001415d70c0;
      uStack_c8 = 0x194;
      if ((uStack_1d4 & 0xffffff) < 0xe) goto code_r0x0001415d6e70;
code_r0x0001415d6ed5:
      FUN_140001d70(&UNK_141981e6a,&dStack_1e0,&dStack_1e0);
    } while( true );
  }
  goto code_r0x0001415d6b70;
code_r0x0001415d7381:
  uStack_c8 = 0x19c;
  if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 0) {
    dVar12 = *pdVar7;
  }
  else {
    dVar12 = (double)FUN_1416940c0(pdVar7);
  }
  func_0x0001416dcb00((longlong)dVar12);
  uStack_c8 = 0x19d;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  uVar5 = CONCAT44(uVar4,uRam00000001420da910/*vertex_freeze*/);
  puStack_118 = &uStack_178;
  FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,uVar5,&puStack_118);
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uStack_c8 = 0x19f;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  pdVar7 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18e1d/*var:vbuff_hepta_octa*/);
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,0,CONCAT44(uVar4,uRam00000001420da900/*vertex_create_buffer*/),0);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(pdVar7,uVar5);
  func_0x0001416a8c00(1);
  uStack_c8 = 0x1a0;
  if ((*(uint *)((longlong)pdStack_1b0 + 0xc) & 0xffffff) == 0) {
    uVar4 = SUB84(*pdStack_1b0,0);
    uVar14 = (undefined4)((ulonglong)*pdStack_1b0 >> 0x20);
    uVar1 = *(uint *)((longlong)pdVar7 + 0xc);
  }
  else {
    uVar5 = FUN_1416940c0();
    uVar4 = (undefined4)uVar5;
    uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar1 = *(uint *)((longlong)pdVar7 + 0xc);
  }
  if ((uVar1 & 0xffffff) == 0) {
    dVar12 = *pdVar7;
  }
  else {
    dVar12 = (double)FUN_1416940c0(pdVar7);
  }
  FUN_1416dc9a0((longlong)dVar12,(longlong)(double)CONCAT44(uVar14,uVar4));
  uStack_c8 = 0x1a1;
  if ((0x46U >> (uStack_1b4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1c0);
  }
  uStack_1b4 = 0;
  uStack_1c0 = 0x4151003fc0000000/*4.4567e+06*/;
  if ((0x46U >> (uStack_214 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_220);
  }
  uStack_214 = 0;
  uStack_220 = 0x4151003fc0000000/*4.4567e+06*/;
  uStack_c8 = 0x1a2;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x1420cd620);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_220;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1a3;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x142182d48);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x1420cd620);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_220;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1a5;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x142182d48);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x1420cd5e0);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_220;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1a6;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x142182d48);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x1420cd5e0);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_220;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1a8;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x142182d48);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x1420cd620);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_220;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1a9;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x1420cd5e0);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_220;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1ad;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x1420cd620);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1ae;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x142182d48);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x1420cd620);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1b0;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x142182d48);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x1420cd5e0);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1b1;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x142182d48);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x1420cd620);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1b3;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x142182d48);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x1420cd620);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1b4;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x142182d48);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x1420cd620);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1b6;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x1420cd620);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1b7;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x142182d48);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x1420cd5e0);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1b9;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x1420cd620);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1ba;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x142182d48);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x1420cd5e0);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1bc;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x142182d48);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x1420cd5e0);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1bd;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x1420cd5e0);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1bf;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x142182d48);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x1420cd620);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1c0;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x1420cd5e0);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1c2;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x142182d48);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x1420cd620);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1c3;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x142182d48);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x1420cd5e0);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1c5;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x142182d48);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x1420cd5e0);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,&puStack_118);
  uStack_c8 = 0x1c6;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  FUN_140002730(&uStack_168,0x1420cd5e0);
  puStack_110 = &uStack_168;
  FUN_140002730(&uStack_158,0x142182d48);
  puStack_108 = &uStack_158;
  FUN_140002730(&uStack_148,0x142182d48);
  puStack_100 = &uStack_148;
  puStack_f8 = &uStack_1c0;
  ppuVar17 = &puStack_118;
  FUN_14019f490(plStack_a8,uStack_c0,&uStack_b8,5,ppuVar17);
  uVar4 = (undefined4)((ulonglong)ppuVar17 >> 0x20);
  uStack_c8 = 0x1c8;
  if ((*(uint *)((longlong)pdVar7 + 0xc) & 0xffffff) == 0) {
    dVar12 = *pdVar7;
  }
  else {
    dVar12 = (double)FUN_1416940c0(pdVar7);
  }
  func_0x0001416dcb00((longlong)dVar12);
  uStack_c8 = 0x1c9;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdVar7);
  puStack_118 = &uStack_178;
  uVar5 = CONCAT44(uVar4,uRam00000001420da910/*vertex_freeze*/);
  FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,uVar5,&puStack_118);
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uStack_c8 = 0x20e;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  uVar5 = CONCAT44(uVar4,uRam00000001420da720/*randomise*/);
  FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,0,uVar5,0);
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uStack_c8 = 0x20f;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  pdStack_1b0 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186a5/*var:__t*/);
  uVar6 = CONCAT44(uVar4,uRam00000001420da020/*ds_list_create*/);
  uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,0,uVar6,0);
  FUN_1416a8cb0(plStack_a8);
  FUN_1400019a0(pdStack_1b0,uVar5);
  func_0x0001416a8c00(1);
  uStack_c8 = 0x210;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b53/*var:p*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x211;
  plRam0000000142182d90 = (longlong *)0x287e5;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b53/*var:p*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0x2c);
  FUN_1416a8cb0(*puVar8);
  if ((0x46U >> (*(uint *)((longlong)puVar9 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar9);
  }
  *(undefined4 *)((longlong)puVar9 + 0xc) = 0;
  *puVar9 = 0;
  func_0x0001416a8c00(2);
  uStack_c8 = 0x212;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x1870b/*var:an*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x213;
  plRam0000000142182d90 = (longlong *)0x28784;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x1870b/*var:an*/);
  FUN_1416a8cb0(plStack_a8);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,0x2c);
  FUN_1416a8cb0(*puVar8);
  if ((0x46U >> (*(uint *)((longlong)puVar9 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar9);
  }
  *(undefined4 *)((longlong)puVar9 + 0xc) = 0;
  *puVar9 = 0;
  func_0x0001416a8c00(2);
  uStack_c8 = 0x214;
  puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18729/*var:anim_t*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c8 = 0x216;
  if ((0x46U >> (uStack_19c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_1a8);
  }
  uStack_19c = 0;
  dStack_1a8 = 0.0;
  bVar11 = true;
  do {
    if (!bVar11) {
      (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x189dc/*var:i_format*/);
      (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18e1b/*var:vbuff_hepta_grid*/);
      (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18e1d/*var:vbuff_hepta_octa*/);
      switch(uStack_19c & 0xffffff) {
      case 1:
        dStack_1a8 = (double)FUN_1416940c0(&dStack_1a8);
        dStack_1a8 = dStack_1a8 + 1.0;
        uStack_19c = 0;
        break;
      default:
        FUN_140001d70(&UNK_141981e6a,&dStack_1a8,&dStack_1a8);
        break;
      case 7:
        dStack_1a8 = (double)CONCAT44(dStack_1a8._4_4_,dStack_1a8._0_4_ + 1);
        break;
      case 10:
        dStack_1a8 = (double)((longlong)dStack_1a8 + 1);
        break;
      case 0xd:
        uStack_19c = 0;
      case 0:
        dStack_1a8 = dStack_1a8 + 1.0;
      }
    }
    uStack_dc = 0;
    dStack_e8 = 5.0;
    iVar3 = FUN_1416d9df0(&dStack_1a8,&dStack_e8,uRam00000001420f6b08,1);
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((iVar3 == -2) || (-1 < iVar3)) break;
    uStack_c8 = 0x217;
    if ((0x46U >> (uStack_1c4 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_1d0);
    }
    uStack_1c4 = 0;
    dStack_1d0 = 0.0;
    while( true ) {
      uStack_dc = 0;
      dStack_e8 = 9.0;
      iVar3 = FUN_1416d9df0(&dStack_1d0,&dStack_e8,uRam00000001420f6b08,1);
      bVar11 = false;
      if ((iVar3 == -2) || (-1 < iVar3)) break;
      uStack_c8 = 0x218;
      plRam0000000142182d90 = (longlong *)0x287e5;
      puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b53/*var:p*/);
      FUN_1416a8cb0(plStack_a8);
      FUN_140001a50(&dStack_198,&dStack_1a8,9);
      uStack_dc = uStack_18c;
      uStack_e0 = uStack_190;
      if ((0x46U >> (uStack_18c & 0x1f) & 1) == 0) {
        dStack_e8 = dStack_198;
      }
      else {
        FUN_1415ddcf0(&dStack_e8,&dStack_198);
      }
      FUN_140003ca0(&dStack_e8,&dStack_1d0);
      uVar4 = FUN_141693b30(&dStack_e8);
      puVar9 = (undefined8 *)FUN_1416924a0(puVar8,uVar4);
      FUN_1416a8cb0(*puVar8);
      if ((0x46U >> (*(uint *)((longlong)puVar9 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar9);
      }
      *(undefined4 *)((longlong)puVar9 + 0xc) = 0;
      *puVar9 = 0xbff0000000000000/*-1*/;
      if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_e8);
      }
      if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_198);
      }
      func_0x0001416a8c00(2);
      uStack_c8 = 0x219;
      plRam0000000142182d90 = (longlong *)0x28784;
      puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x1870b/*var:an*/);
      FUN_1416a8cb0(plStack_a8);
      FUN_140001a50(&dStack_198,&dStack_1a8,9);
      uStack_dc = uStack_18c;
      uStack_e0 = uStack_190;
      if ((0x46U >> (uStack_18c & 0x1f) & 1) == 0) {
        dStack_e8 = dStack_198;
      }
      else {
        FUN_1415ddcf0(&dStack_e8,&dStack_198);
      }
      FUN_140003ca0(&dStack_e8,&dStack_1d0);
      uVar4 = FUN_141693b30(&dStack_e8);
      puVar9 = (undefined8 *)FUN_1416924a0(puVar8,uVar4);
      FUN_1416a8cb0(*puVar8);
      if ((0x46U >> (*(uint *)((longlong)puVar9 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar9);
      }
      *(undefined4 *)((longlong)puVar9 + 0xc) = 0;
      *puVar9 = 0xbff0000000000000/*-1*/;
      if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_e8);
      }
      if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_198);
      }
      func_0x0001416a8c00(2);
      uVar5 = (**(code **)(*plStack_a8 + 8))(plStack_a8,0x18a68/*var:letter*/);
      uVar4 = FUN_141693b30(&dStack_1a8);
      uVar5 = FUN_14002e450(uVar5,uVar4);
      uVar4 = FUN_141693b30(&dStack_1d0);
      uVar5 = FUN_14002e450(uVar5,uVar4);
      uStack_dc = 0;
      dStack_e8 = -1.0;
      iVar3 = FUN_1416d9df0(uVar5,&dStack_e8,uRam00000001420f6b08,0);
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if (iVar3 != 0) {
        uStack_c8 = 0x21b;
        if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_b8);
        }
        uStack_b8 = 0;
        uStack_b0 = 0x500000000;
        pdStack_1b0 = (double *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186a5/*var:__t*/);
        FUN_1400019a0(&uStack_178,pdStack_1b0);
        puStack_118 = &uStack_178;
        FUN_140001a50(&dStack_198,&dStack_1a8,9);
        uStack_dc = uStack_18c;
        uStack_e0 = uStack_190;
        if ((0x46U >> (uStack_18c & 0x1f) & 1) == 0) {
          dStack_e8 = dStack_198;
        }
        else {
          FUN_1415ddcf0(&dStack_e8,&dStack_198);
        }
        FUN_140003ca0(&dStack_e8,&dStack_1d0);
        FUN_1400019a0(&uStack_168,&dStack_e8);
        if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_e8);
        }
        if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_198);
        }
        puStack_110 = &uStack_168;
        uVar6 = CONCAT44(uVar4,uRam00000001420da1d0/*ds_list_add*/);
        FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,2,uVar6,&puStack_118);
        uStack_c8 = 0x21c;
        plRam0000000142182d90 = (longlong *)0x287e5;
        puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b53/*var:p*/);
        FUN_1416a8cb0(plStack_a8);
        FUN_140001a50(&dStack_198,&dStack_1a8,9);
        uStack_dc = uStack_18c;
        uStack_e0 = uStack_190;
        if ((0x46U >> (uStack_18c & 0x1f) & 1) == 0) {
          dStack_e8 = dStack_198;
        }
        else {
          FUN_1415ddcf0(&dStack_e8,&dStack_198);
        }
        FUN_140003ca0(&dStack_e8,&dStack_1d0);
        uVar4 = FUN_141693b30(&dStack_e8);
        puVar9 = (undefined8 *)FUN_1416924a0(puVar8,uVar4);
        FUN_1416a8cb0(*puVar8);
        if ((0x46U >> (*(uint *)((longlong)puVar9 + 0xc) & 0x1f) & 1) != 0) {
          FUN_140001b50(puVar9);
        }
        *(undefined4 *)((longlong)puVar9 + 0xc) = 0;
        *puVar9 = 0;
        if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_e8);
        }
        if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_198);
        }
        func_0x0001416a8c00(2);
        uStack_c8 = 0x21d;
        plRam0000000142182d90 = (longlong *)0x28784;
        puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x1870b/*var:an*/);
        FUN_1416a8cb0(plStack_a8);
        FUN_140001a50(&dStack_198,&dStack_1a8,9);
        uStack_dc = uStack_18c;
        uStack_e0 = uStack_190;
        if ((0x46U >> (uStack_18c & 0x1f) & 1) == 0) {
          dStack_e8 = dStack_198;
        }
        else {
          FUN_1415ddcf0(&dStack_e8,&dStack_198);
        }
        FUN_140003ca0(&dStack_e8,&dStack_1d0);
        uVar4 = FUN_141693b30(&dStack_e8);
        puVar9 = (undefined8 *)FUN_1416924a0(puVar8,uVar4);
        FUN_1416a8cb0(*puVar8);
        if ((0x46U >> (*(uint *)((longlong)puVar9 + 0xc) & 0x1f) & 1) != 0) {
          FUN_140001b50(puVar9);
        }
        *(undefined4 *)((longlong)puVar9 + 0xc) = 0;
        *puVar9 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
        if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_e8);
        }
        if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
          FUN_140001b50(&dStack_198);
        }
        func_0x0001416a8c00(2);
      }
      switch(uStack_1c4 & 0xffffff) {
      case 1:
        dStack_1d0 = (double)FUN_1416940c0(&dStack_1d0);
        dStack_1d0 = dStack_1d0 + 1.0;
        uStack_1c4 = 0;
        break;
      default:
        FUN_140001d70(&UNK_141981e6a,&dStack_1d0,&dStack_1d0);
        break;
      case 7:
        dStack_1d0 = (double)CONCAT44(dStack_1d0._4_4_,dStack_1d0._0_4_ + 1);
        break;
      case 10:
        dStack_1d0 = (double)((longlong)dStack_1d0 + 1);
        break;
      case 0xd:
        uStack_1c4 = 0;
      case 0:
        dStack_1d0 = dStack_1d0 + 1.0;
      }
    }
  } while( true );
  uStack_c8 = 0x221;
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  uStack_b8 = 0;
  uStack_b0 = 0x500000000;
  FUN_1400019a0(&uStack_178,pdStack_1b0);
  uVar5 = CONCAT44(uVar4,uRam00000001420dad80/*ds_list_shuffle*/);
  puStack_118 = &uStack_178;
  FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,uVar5,&puStack_118);
  uStack_c8 = 0x223;
  if ((0x46U >> (uStack_19c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_1a8);
  }
  uStack_19c = 0;
  dStack_1a8 = 0.0;
  while( true ) {
    uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uStack_dc = 0;
    dStack_e8 = 100.0;
    iVar3 = FUN_1416d9df0(&dStack_1a8,&dStack_e8,uRam00000001420f6b08,1);
    if ((iVar3 == -2) || (-1 < iVar3)) goto code_r0x0001415d9d61;
    uStack_c8 = 0x224;
    if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_b8);
    }
    uStack_b8 = 0;
    uStack_b0 = 0x500000000;
    uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186a5/*var:__t*/);
    FUN_1400019a0(&uStack_178,uVar5);
    uVar6 = CONCAT44(uVar4,uRam00000001420d9ec0/*ds_list_size*/);
    puStack_118 = &uStack_178;
    uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,1,uVar6,&puStack_118);
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uStack_dc = 0;
    dStack_e8 = 0.0;
    iVar3 = FUN_1416d9df0(uVar5,&dStack_e8,uRam00000001420f6b08,1);
    if (iVar3 < 1) break;
    uStack_c8 = 0x225;
    plRam0000000142182d90 = (longlong *)0x287e5;
    if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_b8);
    }
    uStack_b8 = 0;
    uStack_b0 = 0x500000000;
    uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186a5/*var:__t*/);
    puVar8 = (undefined8 *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x18b53/*var:p*/);
    FUN_1400019a0(&uStack_178,uVar5);
    puStack_118 = &uStack_178;
    FUN_140002730(&uStack_168,0x142182d48);
    puStack_110 = &uStack_168;
    uVar6 = CONCAT44(uVar4,uRam00000001420d9ee0/*ds_list_find_value*/);
    uVar5 = FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,2,uVar6,&puStack_118);
    uVar14 = (undefined4)((ulonglong)uVar6 >> 0x20);
    FUN_1416a8cb0(plStack_a8);
    uVar4 = FUN_141693b30(&dStack_1a8);
    uVar6 = FUN_1416924a0(puVar8,uVar4);
    FUN_1416a8cb0(*puVar8);
    FUN_1400019a0(uVar6,uVar5);
    func_0x0001416a8c00(2);
    uStack_c8 = 0x226;
    if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_b8);
    }
    uStack_b8 = 0;
    uStack_b0 = 0x500000000;
    uVar5 = (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186a5/*var:__t*/);
    FUN_1400019a0(&uStack_178,uVar5);
    puStack_118 = &uStack_178;
    FUN_140002730(&uStack_168,0x142182d48);
    puStack_110 = &uStack_168;
    uVar5 = CONCAT44(uVar14,uRam00000001420da2e0/*ds_list_delete*/);
    FUN_1416ab210(plStack_a8,uStack_c0,&uStack_b8,2,uVar5,&puStack_118);
    (**(code **)(*plStack_a8 + 0x10))(plStack_a8,0x186a5/*var:__t*/);
    switch(uStack_19c & 0xffffff) {
    case 1:
      dStack_1a8 = (double)FUN_1416940c0(&dStack_1a8);
      dStack_1a8 = dStack_1a8 + 1.0;
      uStack_19c = 0;
      break;
    default:
      FUN_140001d70(&UNK_141981e6a,&dStack_1a8,&dStack_1a8);
      break;
    case 7:
      dStack_1a8 = (double)CONCAT44(dStack_1a8._4_4_,dStack_1a8._0_4_ + 1);
      break;
    case 10:
      dStack_1a8 = (double)((longlong)dStack_1a8 + 1);
      break;
    case 0xd:
      uStack_19c = 0;
    case 0:
      dStack_1a8 = dStack_1a8 + 1.0;
    }
  }
  uStack_c8 = 0x227;
code_r0x0001415d9d61:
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
  if ((0x46U >> (uStack_354 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_360);
  }
  if ((0x46U >> (uStack_180._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  if ((0x46U >> (uStack_214 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_220);
  }
  if ((0x46U >> (uStack_1d4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_1e0);
  }
  if ((0x46U >> (uStack_1c4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_1d0);
  }
  if ((0x46U >> (uStack_1b4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1c0);
  }
  if ((0x46U >> (uStack_1f4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_200);
  }
  if ((0x46U >> (uStack_224 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_230);
  }
  if ((0x46U >> (uStack_234 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_240);
  }
  if ((0x46U >> (uStack_19c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_1a8);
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
  puRam0000000142182d78 = (undefined8 *)uStack_d8;
  return;
}


