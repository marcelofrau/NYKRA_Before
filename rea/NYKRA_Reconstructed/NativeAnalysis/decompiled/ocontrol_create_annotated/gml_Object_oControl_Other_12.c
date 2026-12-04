// Function: gml_Object_oControl_Other_12 @ 0x140673d80

void gml_Object_oControl_Other_12(longlong *param_1,undefined8 param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  longlong *plVar11;
  double dVar12;
  undefined4 uVar13;
  undefined8 *puStack_268;
  undefined8 *puStack_260;
  undefined8 *puStack_258;
  undefined8 *puStack_250;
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
  undefined8 uStack_118;
  uint uStack_10c;
  undefined8 uStack_108;
  uint uStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  double dStack_e8;
  uint uStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined *puStack_c8;
  undefined4 uStack_c0;
  longlong *plStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  double dStack_a0;
  uint uStack_94;
  undefined8 uStack_90;
  uint uStack_84;
  double dStack_80;
  uint uStack_74;
  undefined8 uStack_70;
  
  uStack_70 = 0xfffffffffffffffe;
  puStack_c8 = &UNK_141987c66;
  uStack_c0 = 0;
  uStack_d0 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_d0;
  uStack_12c = 0xffffff;
  uStack_138 = 0;
  uStack_11c = 0xffffff;
  uStack_128 = 0;
  uStack_10c = 0xffffff;
  uStack_118 = 0;
  uStack_fc = 0xffffff;
  uStack_108 = 0;
  plRam0000000142182d90 = param_1;
  uStack_d8 = param_2;
  puVar5 = (undefined8 *)(**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x18a9e/*var:map*/);
  uStack_74 = 0xffffff;
  dStack_80 = 0.0;
  uStack_94 = 0xffffff;
  dStack_a0 = 0.0;
  plStack_b8 = (longlong *)(**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x18aa0/*var:map_id*/);
  uVar6 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x18b2b/*var:obj_list*/);
  uStack_a8 = CONCAT44(0xffffff,(undefined4)uStack_a8);
  uStack_b0 = 0;
  uStack_f0 = CONCAT44(0xffffff,(undefined4)uStack_f0);
  uStack_f8 = 0;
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
  uStack_16c = 0xffffff;
  uStack_178 = 0;
  uStack_15c = 0xffffff;
  uStack_168 = 0;
  uStack_14c = 0xffffff;
  uStack_158 = 0;
  uStack_13c = 0xffffff;
  uStack_148 = 0;
  uVar7 = (**(code **)(*param_1 + 8))(param_1,0x18a9c/*var:main_menu*/);
  uStack_84 = 0;
  uStack_90 = 0;
  iVar3 = FUN_1416d9df0(uVar7,&uStack_90,uRam00000001420f6b08,0);
  if (iVar3 != 0) goto code_r0x000140674c73;
  uStack_c0 = 2;
  if ((0x46U >> (*(uint *)((longlong)puVar5 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar5);
  }
  *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
  *puVar5 = 0;
  uStack_c0 = 3;
  puVar8 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18764/*var:asset_list_back*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0;
  uStack_c0 = 4;
  puVar8 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b09/*var:mw*/);
  if ((0x46U >> (*(uint *)((longlong)puVar8 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar8);
  }
  *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
  *puVar8 = 0x4040000000000000/*32 (obj:oDlg_EO_CantWarp)*/;
  uStack_c0 = 5;
  puVar9 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18abd/*var:mh*/);
  if ((0x46U >> (*(uint *)((longlong)puVar9 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar9);
  }
  *(undefined4 *)((longlong)puVar9 + 0xc) = 0;
  *puVar9 = 0x4038000000000000/*24 (obj:oDlg_Mex_VenAenox)*/;
  uStack_c0 = 6;
  plRam0000000142182d90 = (longlong *)0x28765;
  FUN_1416a8cb0(plRam000000014218ecf8);
  uVar4 = FUN_141693b30(puVar8);
  puVar8 = (undefined8 *)FUN_1416924a0(puVar5,uVar4);
  FUN_1416a8cb0(*puVar5);
  uVar4 = FUN_141693b30(puVar9);
  puVar9 = (undefined8 *)FUN_1416924a0(puVar8,uVar4);
  FUN_1416a8cb0(*puVar8);
  if ((0x46U >> (*(uint *)((longlong)puVar9 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar9);
  }
  *(undefined4 *)((longlong)puVar9 + 0xc) = 0;
  *puVar9 = 0;
  func_0x0001416a8c00(3);
  uStack_c0 = 8;
  if ((0x46U >> (uStack_74 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_80);
  }
  uStack_74 = 0;
  dStack_80 = 0.0;
  while( true ) {
    uVar7 = (**(code **)(*param_1 + 0x10))(param_1,0x18b09/*var:mw*/);
    iVar3 = FUN_1416d9df0(&dStack_80,uVar7,uRam00000001420f6b08,1);
    if ((iVar3 == -2) || (0 < iVar3)) break;
    uStack_c0 = 9;
    if ((0x46U >> (uStack_94 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_a0);
    }
    uStack_94 = 0;
    dStack_a0 = 0.0;
    while( true ) {
      uVar7 = (**(code **)(*param_1 + 0x10))(param_1,0x18abd/*var:mh*/);
      iVar3 = FUN_1416d9df0(&dStack_a0,uVar7,uRam00000001420f6b08,1);
      if ((iVar3 == -2) || (0 < iVar3)) break;
      uStack_c0 = 10;
      plRam0000000142182d90 = (longlong *)0x10000;
      uStack_84 = 0;
      uStack_90 = 0;
      if ((uStack_94 & 0xffffff) == 0) {
        uVar4 = SUB84(dStack_a0,0);
        uVar13 = (undefined4)((ulonglong)dStack_a0 >> 0x20);
        if ((uStack_74 & 0xffffff) == 0) goto code_r0x000140674424;
code_r0x0001406743f7:
        dVar12 = (double)FUN_1416940c0(&dStack_80);
      }
      else {
        uVar7 = FUN_1416940c0(&dStack_a0);
        uVar4 = (undefined4)uVar7;
        uVar13 = (undefined4)((ulonglong)uVar7 >> 0x20);
        if ((uStack_74 & 0xffffff) != 0) goto code_r0x0001406743f7;
code_r0x000140674424:
        dVar12 = dStack_80;
      }
      FUN_1416cd560(puVar5,(longlong)dVar12,(longlong)(double)CONCAT44(uVar13,uVar4),&uStack_90);
      if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_90);
      }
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
    (**(code **)(*param_1 + 0x10))(param_1,0x18b09/*var:mw*/);
    (**(code **)(*param_1 + 0x10))(param_1,0x18abd/*var:mh*/);
    switch(uStack_74 & 0xffffff) {
    case 1:
      dStack_80 = (double)FUN_1416940c0(&dStack_80);
      dStack_80 = dStack_80 + 1.0;
      uStack_74 = 0;
      break;
    default:
      FUN_140001d70(&UNK_141981e6a,&dStack_80,&dStack_80);
      break;
    case 7:
      dStack_80 = (double)CONCAT44(dStack_80._4_4_,dStack_80._0_4_ + 1);
      break;
    case 10:
      dStack_80 = (double)((longlong)dStack_80 + 1);
      break;
    case 0xd:
      uStack_74 = 0;
    case 0:
      dStack_80 = dStack_80 + 1.0;
    }
  }
  uStack_c0 = 0xe;
  if ((0x46U >> (uStack_74 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_80);
  }
  uStack_74 = 0;
  dStack_80 = 0.0;
  while( true ) {
    uVar7 = (**(code **)(*param_1 + 0x10))(param_1,0x18b09/*var:mw*/);
    iVar3 = FUN_1416d9df0(&dStack_80,uVar7,uRam00000001420f6b08,1);
    if ((iVar3 == -2) || (-1 < iVar3)) break;
    uStack_c0 = 0xf;
    if ((0x46U >> (uStack_94 & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_a0);
    }
    uStack_94 = 0;
    dStack_a0 = 0.0;
    while( true ) {
      uVar7 = (**(code **)(*param_1 + 0x10))(param_1,0x18abd/*var:mh*/);
      iVar3 = FUN_1416d9df0(&dStack_a0,uVar7,uRam00000001420f6b08,1);
      if ((iVar3 == -2) || (-1 < iVar3)) break;
      uStack_c0 = 0xf;
      uVar7 = (**(code **)(*param_1 + 0x10))(param_1,0x18abd/*var:mh*/);
      FUN_140017bd0(&uStack_90,uVar7,9);
      iVar3 = FUN_1416d9df0(&dStack_a0,&uStack_90,uRam00000001420f6b08,0);
      if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_90);
      }
      if (iVar3 == 0) {
        uStack_c0 = 0x10;
        plRam0000000142182d90 = (longlong *)0x10000;
        uStack_84 = 0;
        uStack_90 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
        if ((uStack_94 & 0xffffff) == 0) {
          uVar4 = SUB84(dStack_a0,0);
          uVar13 = (undefined4)((ulonglong)dStack_a0 >> 0x20);
          if ((uStack_74 & 0xffffff) == 0) goto code_r0x000140674767;
code_r0x000140674736:
          dVar12 = (double)FUN_1416940c0(&dStack_80);
        }
        else {
          uVar7 = FUN_1416940c0(&dStack_a0);
          uVar4 = (undefined4)uVar7;
          uVar13 = (undefined4)((ulonglong)uVar7 >> 0x20);
          if ((uStack_74 & 0xffffff) != 0) goto code_r0x000140674736;
code_r0x000140674767:
          dVar12 = dStack_80;
        }
        FUN_1416cd560(puVar5,(longlong)dVar12,(longlong)(double)CONCAT44(uVar13,uVar4),&uStack_90);
        if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_90);
        }
      }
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
    switch(uStack_74 & 0xffffff) {
    case 1:
      dStack_80 = (double)FUN_1416940c0(&dStack_80);
      dStack_80 = dStack_80 + 1.0;
      uStack_74 = 0;
      break;
    default:
      FUN_140001d70(&UNK_141981e6a,&dStack_80,&dStack_80);
      break;
    case 7:
      dStack_80 = (double)CONCAT44(dStack_80._4_4_,dStack_80._0_4_ + 1);
      break;
    case 10:
      dStack_80 = (double)((longlong)dStack_80 + 1);
      break;
    case 0xd:
      uStack_74 = 0;
    case 0:
      dStack_80 = dStack_80 + 1.0;
    }
  }
  uVar7 = (**(code **)(*param_1 + 8))(param_1,0x18966/*var:game_start*/);
  uStack_84 = 0;
  uStack_90 = 0;
  uVar4 = (undefined4)uRam00000001420f6b08;
  uVar13 = (undefined4)((ulonglong)uRam00000001420f6b08 >> 0x20);
  iVar3 = FUN_1416d9df0(uVar7,&uStack_90,uRam00000001420f6b08,0);
  if (iVar3 == 0) {
    uStack_c0 = 0x14;
    uVar10 = (**(code **)(*param_1 + 0x10))(param_1,0x18abd/*var:mh*/);
    plRam0000000142182d90 = (longlong *)0x10000;
    uStack_84 = 0;
    uStack_90 = 0x4008000000000000/*3 (obj:oKS_Reality)*/;
    FUN_140017bd0(&dStack_e8,uVar10,0xc);
    if ((uStack_dc & 0xffffff) != 0) {
      dStack_e8 = (double)FUN_1416940c0(&dStack_e8);
    }
    FUN_1416cd560(puVar5,8,(int)dStack_e8,&uStack_90);
    if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
      FUN_140001b50(&dStack_e8);
    }
    if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_90);
    }
    uVar4 = (undefined4)uRam00000001420f6b08;
    uVar13 = (undefined4)((ulonglong)uRam00000001420f6b08 >> 0x20);
  }
  uStack_84 = 0;
  uStack_90 = 0;
  iVar3 = FUN_1416d9df0(uVar7,&uStack_90,CONCAT44(uVar13,uVar4),0);
  if (iVar3 != 0) goto code_r0x000140674c73;
  uStack_c0 = 0x15;
  if ((0x46U >> (uStack_a8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b0);
  }
  uStack_b0 = 0;
  uStack_a8 = 0x500000000;
  uVar7 = (**(code **)(*param_1 + 0x10))(param_1,0x18abd/*var:mh*/);
  (**(code **)(*param_1 + 8))(param_1,0x18966/*var:game_start*/);
  FUN_140002730(&uStack_138,0x1420b9008);
  puStack_268 = &uStack_138;
  FUN_140017bd0(&dStack_e8,uVar7,0xc);
  FUN_140001a50(&uStack_90,&dStack_e8,0x10);
  FUN_1400019a0(&uStack_128,&uStack_90);
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_90);
  }
  if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_e8);
  }
  plVar11 = plStack_b8;
  puStack_260 = &uStack_128;
  if (((*(uint *)((longlong)plStack_b8 + 0xc) & 0xffffff) == 2) && (*plStack_b8 != 0)) {
    func_0x0001416ba910();
    iVar3 = func_0x0001416ba8f0(*plStack_b8);
    if (iVar3 < 4) {
      uVar4 = func_0x0001416ba8f0(*plStack_b8);
      FUN_1416ab080(&UNK_141981ee8,3,uVar4);
      plVar11 = (longlong *)0x0;
      uVar1 = uRam000000000000000c;
      goto joined_r0x000140674aea;
    }
    plVar11 = (longlong *)func_0x0001416ba8e0(*plStack_b8,3);
    if ((*(uint *)((longlong)plVar11 + 0xc) & 0xffffff) == 2) goto code_r0x000140674aec;
code_r0x000140674b44:
    FUN_1416ab080(&UNK_141981f1a);
  }
  else {
    FUN_1416ab080(&UNK_141981f1a);
    uVar1 = *(uint *)((longlong)plVar11 + 0xc);
joined_r0x000140674aea:
    if ((uVar1 & 0xffffff) != 2) goto code_r0x000140674b44;
code_r0x000140674aec:
    if (*plVar11 == 0) goto code_r0x000140674b44;
    func_0x0001416ba910();
    iVar3 = func_0x0001416ba8f0(*plVar11);
    if (iVar3 < 6) {
      uVar4 = func_0x0001416ba8f0(*plVar11);
      FUN_1416ab080(&UNK_141981ee8,5,uVar4);
      plVar11 = (longlong *)0x0;
    }
    else {
      plVar11 = (longlong *)func_0x0001416ba8e0(*plVar11,5);
    }
  }
  FUN_1400019a0(&uStack_118,plVar11);
  puStack_258 = &uStack_118;
  if (((*(uint *)((longlong)plStack_b8 + 0xc) & 0xffffff) == 2) && (*plStack_b8 != 0)) {
    func_0x0001416ba910();
    iVar3 = func_0x0001416ba8f0(*plStack_b8);
    if (iVar3 < 4) {
      uVar4 = func_0x0001416ba8f0(*plStack_b8);
      FUN_1416ab080(&UNK_141981ee8,3,uVar4);
      plStack_b8 = (longlong *)0x0;
    }
    else {
      plStack_b8 = (longlong *)func_0x0001416ba8e0(*plStack_b8,3);
    }
  }
  else {
    FUN_1416ab080(&UNK_141981f1a);
  }
  if (((*(uint *)((longlong)plStack_b8 + 0xc) & 0xffffff) == 2) && (*plStack_b8 != 0)) {
    func_0x0001416ba910();
    iVar3 = func_0x0001416ba8f0(*plStack_b8);
    if (iVar3 < 5) {
      uVar4 = func_0x0001416ba8f0(*plStack_b8);
      FUN_1416ab080(&UNK_141981ee8,4,uVar4);
      plStack_b8 = (longlong *)0x0;
    }
    else {
      plStack_b8 = (longlong *)func_0x0001416ba8e0(*plStack_b8,4);
    }
  }
  else {
    FUN_1416ab080(&UNK_141981f1a);
  }
  FUN_1400019a0(&uStack_108,plStack_b8);
  puStack_250 = &uStack_108;
  FUN_1416ab210(param_1,uStack_d8,&uStack_b0,4,uRam00000001420da400,&puStack_268);
code_r0x000140674c73:
  if ((0x46U >> (uStack_a8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b0);
  }
  uStack_b0 = 0;
  uStack_a8 = 0x500000000;
  plVar11 = (longlong *)(**(code **)(*param_1 + 8))(param_1,0x18763/*var:asset_list*/);
  if (((*(uint *)((longlong)plVar11 + 0xc) & 0xffffff) == 2) && (*plVar11 != 0)) {
    func_0x0001416ba910();
    iVar3 = func_0x0001416ba8f0(*plVar11);
    if (iVar3 < 1) {
      uVar4 = func_0x0001416ba8f0(*plVar11);
      plVar11 = (longlong *)0x0;
      FUN_1416ab080(&UNK_141981ee8,0,uVar4);
    }
    else {
      plVar11 = (longlong *)func_0x0001416ba8e0(*plVar11,0);
    }
  }
  else {
    FUN_1416ab080(&UNK_141981f1a);
  }
  FUN_1400019a0(&uStack_138,plVar11);
  puStack_268 = &uStack_138;
  FUN_140002730(&uStack_128,0x1420b9018);
  puStack_260 = &uStack_128;
  uVar7 = FUN_1416ab210(param_1,uStack_d8,&uStack_b0,2,uRam00000001420da430,&puStack_268);
  cVar2 = FUN_1416927d0(uVar7);
  if (cVar2 == '\0') {
    uStack_c0 = 0x1d;
    plRam0000000142182d90 = (longlong *)0x2876b;
    if ((0x46U >> (uStack_a8._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_b0);
    }
    uStack_b0 = 0;
    uStack_a8 = 0x500000000;
    puVar5 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18763/*var:asset_list*/);
    uVar7 = FUN_1416ab210(param_1,uStack_d8,&uStack_b0,0,uRam00000001420da020,0);
    FUN_1416a8cb0(param_1);
    uVar10 = FUN_1416924a0(puVar5,0);
    FUN_1416a8cb0(*puVar5);
    FUN_1400019a0(uVar10,uVar7);
    func_0x0001416a8c00(2);
  }
  if ((0x46U >> (uStack_a8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b0);
  }
  uStack_b0 = 0;
  uStack_a8 = 0x500000000;
  plVar11 = (longlong *)(**(code **)(*param_1 + 8))(param_1,0x18763/*var:asset_list*/);
  if (((*(uint *)((longlong)plVar11 + 0xc) & 0xffffff) == 2) && (*plVar11 != 0)) {
    func_0x0001416ba910();
    iVar3 = func_0x0001416ba8f0(*plVar11);
    if (iVar3 < 2) {
      uVar4 = func_0x0001416ba8f0(*plVar11);
      FUN_1416ab080(&UNK_141981ee8,1,uVar4);
      plVar11 = (longlong *)0x0;
    }
    else {
      plVar11 = (longlong *)func_0x0001416ba8e0(*plVar11,1);
    }
  }
  else {
    FUN_1416ab080(&UNK_141981f1a);
  }
  FUN_1400019a0(&uStack_138,plVar11);
  puStack_268 = &uStack_138;
  FUN_140002730(&uStack_128,0x1420b9018);
  puStack_260 = &uStack_128;
  uVar7 = FUN_1416ab210(param_1,uStack_d8,&uStack_b0,2,uRam00000001420da430,&puStack_268);
  cVar2 = FUN_1416927d0(uVar7);
  if (cVar2 == '\0') {
    uStack_c0 = 0x1e;
    if ((0x46U >> (uStack_f0._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_f8);
    }
    uStack_f8 = 0;
    uStack_f0 = 0x500000000;
    puVar5 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18763/*var:asset_list*/);
    uVar7 = FUN_1416ab210(param_1,uStack_d8,&uStack_f8,0,uRam00000001420da020,0);
    FUN_1416a8cb0(param_1);
    uVar10 = FUN_1416924a0(puVar5,1);
    FUN_1416a8cb0(*puVar5);
    FUN_1400019a0(uVar10,uVar7);
    func_0x0001416a8c00(2);
  }
  uStack_c0 = 0x20;
  if ((0x46U >> (uStack_a8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b0);
  }
  uStack_b0 = 0;
  uStack_a8 = 0x500000000;
  uVar7 = FUN_1416ab210(param_1,uStack_d8,&uStack_b0,0,uRam00000001420da020,0);
  FUN_1416a8cb0(plRam000000014218ecf8);
  FUN_1400019a0(uVar6,uVar7);
  func_0x0001416a8c00(1);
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
  if ((0x46U >> (uStack_f0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_f8);
  }
  if ((0x46U >> (uStack_a8._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b0);
  }
  if ((0x46U >> (uStack_94 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_a0);
  }
  if ((0x46U >> (uStack_74 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_80);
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
  puRam0000000142182d78 = (undefined8 *)uStack_d0;
  return;
}


