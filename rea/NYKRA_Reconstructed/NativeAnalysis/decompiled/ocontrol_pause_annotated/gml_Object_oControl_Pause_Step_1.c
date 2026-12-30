// Function: gml_Object_oControl_Pause_Step_1 @ 0x1407200b0

void gml_Object_oControl_Pause_Step_1(longlong *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  double *pdVar8;
  undefined8 *puVar9;
  double dVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ulonglong in_stack_fffffffffffffd38;
  undefined8 uVar14;
  ulonglong uVar15;
  double **ppdVar16;
  ulonglong in_stack_fffffffffffffd40;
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
  double dStack_1a8;
  uint uStack_19c;
  undefined8 uStack_198;
  uint uStack_18c;
  undefined8 uStack_188;
  uint uStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  uint uStack_16c;
  double dStack_168;
  undefined4 uStack_160;
  uint uStack_15c;
  double *pdStack_158;
  undefined8 *puStack_150;
  undefined8 *puStack_148;
  undefined8 *puStack_140;
  double dStack_138;
  uint uStack_12c;
  undefined8 uStack_128;
  uint uStack_11c;
  undefined8 uStack_118;
  uint uStack_10c;
  undefined8 uStack_108;
  uint uStack_fc;
  double dStack_f0;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 *puStack_d0;
  undefined8 uStack_c8;
  uint uStack_bc;
  undefined8 uStack_b8;
  undefined *puStack_b0;
  undefined4 uStack_a8;
  double dStack_a0;
  uint uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  longlong *plStack_68;
  undefined8 uStack_60;
  
  uStack_60 = 0xfffffffffffffffe;
  puStack_b0 = &UNK_141988071;
  uStack_a8 = 0;
  uStack_b8 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_b8;
  uStack_12c = 0xffffff;
  dStack_138 = 0.0;
  uStack_11c = 0xffffff;
  uStack_128 = 0;
  uStack_10c = 0xffffff;
  uStack_118 = 0;
  uStack_fc = 0xffffff;
  uStack_108 = 0;
  uStack_bc = 0xffffff;
  uStack_c8 = 0;
  plRam0000000142182d90 = param_1;
  uStack_90 = param_2;
  plStack_68 = param_1;
  uVar3 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x1885d/*var:CW*/);
  uVar4 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x187f1/*var:CH*/);
  uStack_18c = 0xffffff;
  uStack_198 = 0;
  puStack_d0 = (undefined8 *)
               (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x18d6d/*var:t_SOUND_VOLUME*/);
  uVar5 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x18cf3/*var:SOUND_VOLUME*/);
  uStack_17c = 0xffffff;
  uStack_188 = 0;
  uStack_94 = 0xffffff;
  dStack_a0 = 0.0;
  uStack_19c = 0xffffff;
  dStack_1a8 = 0.0;
  uStack_70 = CONCAT44(0xffffff,(undefined4)uStack_70);
  uStack_78 = 0;
  uStack_d8 = CONCAT44(0xffffff,(undefined4)uStack_d8);
  uStack_e0 = 0;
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
  in_stack_fffffffffffffd38 = in_stack_fffffffffffffd38 & 0xffffffffffffff00;
  FUN_1416cea80(plStack_68,uRam00000001420d5a18/*depth*/,0x80000000,&uStack_c8,in_stack_fffffffffffffd38,
                in_stack_fffffffffffffd40 & 0xffffffffffffff00);
  uVar12 = (undefined4)(in_stack_fffffffffffffd38 >> 0x20);
  uStack_7c = 0;
  uStack_88 = 0x408f400000000000/*1000*/;
  iVar2 = FUN_1416d9df0(&uStack_c8,&uStack_88,uRam00000001420f6b08,0);
  if (iVar2 != 0) {
    uStack_a8 = 1;
    if ((0x46U >> (uStack_bc & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_bc = 0;
    uStack_c8 = 0x408f400000000000/*1000*/;
    FUN_1416cfae0(plStack_68,uRam00000001420d5a18/*depth*/,0x80000000,&uStack_c8);
  }
  uStack_a8 = 2;
  func_0x0001416f15a0(0xffffff);
  uStack_a8 = 3;
  FUN_1416f1550(0x3f800000);
  uVar6 = (**(code **)(*plStack_68 + 8))(plStack_68,0x18c08/*var:quit*/);
  uStack_7c = 0;
  uStack_88 = 0;
  uVar7 = uRam00000001420f6b08;
  iVar2 = FUN_1416d9df0(uVar6,&uStack_88,uRam00000001420f6b08,0);
  uVar11 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if (iVar2 == 0) {
    uStack_a8 = 6;
    if ((0x46U >> (uStack_bc & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_c8);
    }
    uStack_bc = 0;
    uStack_c8 = 0x408f400000000000/*1000*/;
    FUN_1416cfae0(plStack_68,uRam00000001420d5a18/*depth*/,0x80000000,&uStack_c8);
    if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_78);
    }
    uStack_78 = 0;
    uStack_70 = 0x500000000;
    uVar7 = (**(code **)(*plStack_68 + 8))(plStack_68,0x18b7e/*var:pause_surf*/);
    FUN_1400019a0(&dStack_138,uVar7);
    uVar14 = CONCAT44(uVar12,uRam00000001420da190/*surface_exists*/);
    pdStack_158 = &dStack_138;
    uVar6 = FUN_1416ab210(plStack_68,uStack_90,&uStack_78,1,uVar14,&pdStack_158);
    uVar12 = (undefined4)((ulonglong)uVar14 >> 0x20);
    cVar1 = FUN_1416927d0(uVar6);
    if (cVar1 == '\0') {
      uStack_a8 = 7;
      if ((0x46U >> (uStack_d8._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_e0);
      }
      uStack_e0 = 0;
      uStack_d8 = 0x500000000;
      uVar7 = (**(code **)(*plStack_68 + 0x10))(plStack_68,0x18b7e/*var:pause_surf*/);
      FUN_140001a50(&uStack_88,uVar3,2);
      FUN_1400019a0(&uStack_128,&uStack_88);
      if ((0x46U >> (uStack_7c & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_88);
      }
      puStack_150 = &uStack_128;
      FUN_140001a50(&uStack_88,uVar4,2);
      FUN_1400019a0(&uStack_118,&uStack_88);
      if ((0x46U >> (uStack_7c & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_88);
      }
      uVar14 = CONCAT44(uVar12,uRam00000001420d9ef0/*surface_create*/);
      puStack_148 = &uStack_118;
      uVar6 = FUN_1416ab210(plStack_68,uStack_90,&uStack_e0,2,uVar14,&puStack_150);
      uVar12 = (undefined4)((ulonglong)uVar14 >> 0x20);
      FUN_1416a8cb0(plStack_68);
      FUN_1400019a0(uVar7,uVar6);
      func_0x0001416a8c00(1);
    }
    uStack_a8 = 8;
    FUN_1416f1550(0x3f800000);
    if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_78);
    }
    uStack_78 = 0;
    uStack_70 = 0x500000000;
    FUN_1400019a0(&dStack_138,uVar7);
    uVar6 = CONCAT44(uVar12,uRam00000001420da190/*surface_exists*/);
    pdStack_158 = &dStack_138;
    uVar7 = FUN_1416ab210(plStack_68,uStack_90,&uStack_78,1,uVar6,&pdStack_158);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    cVar1 = FUN_1416927d0(uVar7);
    if (cVar1 != '\0') {
      uStack_a8 = 10;
      pdVar8 = (double *)(**(code **)(*plStack_68 + 0x10))(plStack_68,0x18b7e/*var:pause_surf*/);
      if ((*(uint *)((longlong)pdVar8 + 0xc) & 0xffffff) == 0) {
        dVar10 = *pdVar8;
      }
      else {
        dVar10 = (double)FUN_1416940c0(pdVar8);
      }
      func_0x0001416b86c0((longlong)dVar10);
      uStack_a8 = 0xb;
      if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_78);
      }
      uStack_78 = 0;
      uStack_70 = 0x500000000;
      FUN_140002730(&dStack_138,0x142180a18);
      pdStack_158 = &dStack_138;
      FUN_140002730(&uStack_128,0x1420b9918);
      uVar15 = CONCAT44(uVar12,uRam00000001420da040/*draw_clear_alpha*/);
      puStack_150 = &uStack_128;
      FUN_1416ab210(plStack_68,uStack_90,&uStack_78,2,uVar15,&pdStack_158);
      uStack_a8 = 0xc;
      func_0x0001416f15a0(0);
      uStack_a8 = 0xd;
      FUN_1416f1550(0x3f800000);
      uStack_a8 = 0xe;
      FUN_140001a50(&uStack_178,uVar4,2);
      uStack_7c = uStack_16c;
      uStack_80 = uStack_170;
      if ((0x46U >> (uStack_16c & 0x1f) & 1) == 0) {
        uStack_88 = uStack_178;
      }
      else {
        FUN_140721f60(&uStack_88,&uStack_178);
      }
      FUN_140001c50(&uStack_88,1);
      if ((uStack_7c & 0xffffff) == 0) {
        uVar12 = (undefined4)uStack_88;
        uVar13 = (undefined4)((ulonglong)uStack_88 >> 0x20);
      }
      else {
        uVar4 = FUN_1416940c0(&uStack_88);
        uVar12 = (undefined4)uVar4;
        uVar13 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
      FUN_140001a50(&dStack_168,uVar3,2);
      uStack_e4 = uStack_15c;
      uStack_e8 = uStack_160;
      if ((0x46U >> (uStack_15c & 0x1f) & 1) == 0) {
        dStack_f0 = dStack_168;
      }
      else {
        FUN_140721f60(&dStack_f0,&dStack_168);
      }
      FUN_140001c50(&dStack_f0,1);
      if ((uStack_e4 & 0xffffff) == 0) {
        dVar10 = dStack_f0;
      }
      else {
        dVar10 = (double)FUN_1416940c0(&dStack_f0);
      }
      FUN_1416f1520(0xbf800000,0xbf800000,CONCAT44(uVar11,(float)dVar10),
                    (float)(double)CONCAT44(uVar13,uVar12),uVar15 & 0xffffffffffffff00);
      if ((0x46U >> (uStack_e4 & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_f0);
      }
      if ((0x46U >> (uStack_15c & 0x1f) & 1) != 0) {
        FUN_140001b50(&dStack_168);
      }
      if ((0x46U >> (uStack_7c & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_88);
      }
      if ((0x46U >> (uStack_16c & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_178);
      }
      uStack_a8 = 0xf;
      func_0x0001416f15a0(0xffffff);
      uStack_a8 = 0x10;
      FUN_1416e34b0();
      uStack_a8 = 0x11;
      plRam0000000142182d90 = (longlong *)0x109ba;
      uVar3 = (**(code **)(*plStack_68 + 0x10))(plStack_68,0x18b7e/*var:pause_surf*/);
      FUN_1400019a0(&uStack_198,uVar3);
      func_0x0001416cf780(plStack_68,uRam00000001420d5d78/*view_surface_id*/,0,&uStack_198);
      uStack_a8 = 0x12;
      puVar9 = (undefined8 *)(**(code **)(*plStack_68 + 0x10))(plStack_68,0x18c08/*var:quit*/);
      if ((0x46U >> (*(uint *)((longlong)puVar9 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar9);
      }
      *(undefined4 *)((longlong)puVar9 + 0xc) = 0;
      *puVar9 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
    }
  }
  cVar1 = FUN_1416f8280(plStack_68,uStack_90,0x4f);
  if ((cVar1 == '\0') &&
     (iVar2 = FUN_1416d9df0(puStack_d0,uVar5,uRam00000001420f6b08,0), iVar2 != 0)) {
    uStack_a8 = 0x19;
    if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_78);
    }
    uStack_78 = 0;
    uStack_70 = 0x500000000;
    FUN_1400019a0(&dStack_138,puStack_d0);
    pdStack_158 = &dStack_138;
    FUN_1400019a0(&uStack_128,uVar5);
    puStack_150 = &uStack_128;
    FUN_140002730(&uStack_118,0x1420b9928);
    puStack_148 = &uStack_118;
    ppdVar16 = &pdStack_158;
    uVar3 = FUN_14003b450(plStack_68,uStack_90,&uStack_78,3,&pdStack_158);
    uVar12 = (undefined4)((ulonglong)ppdVar16 >> 0x20);
    FUN_1416a8cb0(plRam000000014218ecf8);
    FUN_1400019a0(puStack_d0,uVar3);
    func_0x0001416a8c00(1);
    uStack_7c = 0;
    uStack_88 = 0x3f847ae147ae147b/*0.01*/;
    iVar2 = FUN_1416d9df0(uVar5,&uStack_88,uRam00000001420f6b08,1);
    if ((iVar2 != -2) && (iVar2 < 0)) {
      uStack_a8 = 0x1b;
      if ((0x46U >> (*(uint *)((longlong)puStack_d0 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puStack_d0);
      }
      *(undefined4 *)((longlong)puStack_d0 + 0xc) = 0;
      *puStack_d0 = 0;
    }
    uStack_a8 = 0x1c;
    if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_78);
    }
    uStack_78 = 0;
    uStack_70 = 0x500000000;
    uVar4 = CONCAT44(uVar12,uRam00000001420db180/*audio_get_listener_count*/);
    uVar3 = FUN_1416ab210(plStack_68,uStack_90,&uStack_78,0,uVar4,0);
    FUN_1400019a0(&uStack_188,uVar3);
    uStack_a8 = 0x1d;
    if ((0x46U >> (uStack_94 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_a0);
    }
    uStack_94 = 0;
    dStack_a0 = 0.0;
    while( true ) {
      uVar12 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar2 = FUN_1416d9df0(&dStack_a0,&uStack_188,uRam00000001420f6b08,1);
      if ((iVar2 == -2) || (-1 < iVar2)) break;
      uStack_a8 = 0x1e;
      if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_78);
      }
      uStack_78 = 0;
      uStack_70 = 0x500000000;
      uVar4 = CONCAT44(uVar12,uRam00000001420db190/*audio_get_listener_info*/);
      pdStack_158 = &dStack_a0;
      uVar3 = FUN_1416ab210(plStack_68,uStack_90,&uStack_78,1,uVar4,&pdStack_158);
      uVar12 = (undefined4)((ulonglong)uVar4 >> 0x20);
      FUN_1400019a0(&dStack_1a8,uVar3);
      uStack_a8 = 0x1f;
      if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_78);
      }
      uStack_78 = 0;
      uStack_70 = 0x500000000;
      if ((0x46U >> (uStack_d8._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_e0);
      }
      uStack_e0 = 0;
      uStack_d8 = 0x500000000;
      pdStack_158 = &dStack_1a8;
      if ((0x46U >> (uStack_11c & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_128);
      }
      FUN_1416ab000(&uStack_128,0x1420b9910);
      puStack_150 = &uStack_128;
      uVar4 = CONCAT44(uVar12,uRam00000001420db1b0/*ds_map_find_value*/);
      uVar3 = FUN_1416ab210(plStack_68,uStack_90,&uStack_e0,2,uVar4,&pdStack_158);
      uVar12 = (undefined4)((ulonglong)uVar4 >> 0x20);
      FUN_1400019a0(&uStack_118,uVar3);
      puStack_148 = &uStack_118;
      FUN_1400019a0(&uStack_108,puStack_d0);
      uVar3 = CONCAT44(uVar12,uRam00000001420db1a0/*audio_set_master_gain*/);
      puStack_140 = &uStack_108;
      FUN_1416ab210(plStack_68,uStack_90,&uStack_78,2,uVar3,&puStack_148);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uStack_a8 = 0x20;
      if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_78);
      }
      uStack_78 = 0;
      uStack_70 = 0x500000000;
      uVar4 = CONCAT44(uVar12,uRam00000001420db1c0/*ds_map_destroy*/);
      pdStack_158 = &dStack_1a8;
      FUN_1416ab210(plStack_68,uStack_90,&uStack_78,1,uVar4,&pdStack_158);
      switch(uStack_94 & 0xffffff) {
      case 1:
        dStack_a0 = (double)FUN_1416940c0(&dStack_a0);
        dStack_a0 = dStack_a0 + 1.0;
        uStack_94 = 0;
        break;
      default:
        FUN_140001d70(&UNK_141981e6a,&dStack_a0,&dStack_a0);
        break;
      case 7:
        dStack_a0 = (double)CONCAT44(dStack_a0._4_4_,dStack_a0._0_4_ + 1);
        break;
      case 10:
        dStack_a0 = (double)((longlong)dStack_a0 + 1);
        break;
      case 0xd:
        uStack_94 = 0;
      case 0:
        dStack_a0 = dStack_a0 + 1.0;
      }
    }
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
  if ((0x46U >> (uStack_29c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2a8);
  }
  if ((0x46U >> (uStack_2ac & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2b8);
  }
  if ((0x46U >> (uStack_d8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_e0);
  }
  if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_78);
  }
  if ((0x46U >> (uStack_19c & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_1a8);
  }
  if ((0x46U >> (uStack_94 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_a0);
  }
  if ((0x46U >> (uStack_17c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_188);
  }
  if ((0x46U >> (uStack_18c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_198);
  }
  if ((0x46U >> (uStack_bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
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
    FUN_140001b50(&dStack_138);
  }
  puRam0000000142182d78 = (undefined8 *)uStack_b8;
  return;
}


