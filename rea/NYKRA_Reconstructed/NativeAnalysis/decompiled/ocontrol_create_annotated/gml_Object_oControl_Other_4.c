// Function: gml_Object_oControl_Other_4 @ 0x140671f60

void gml_Object_oControl_Other_4(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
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
  undefined1 auStack_118 [12];
  uint uStack_10c;
  undefined8 *puStack_108;
  undefined8 *puStack_100;
  undefined8 uStack_f8;
  uint uStack_ec;
  undefined8 uStack_e8;
  uint uStack_dc;
  undefined8 uStack_d8;
  uint uStack_cc;
  undefined8 uStack_c8;
  uint uStack_bc;
  undefined1 auStack_b8 [12];
  uint uStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined8 uStack_98;
  undefined *puStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  uint uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  uint uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  uint uStack_44;
  undefined8 uStack_40;
  
  uStack_40 = 0xfffffffffffffffe;
  puStack_90 = &UNK_141987c4a;
  uStack_88 = 0;
  uStack_98 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_98;
  uStack_ec = 0xffffff;
  uStack_f8 = 0;
  uStack_dc = 0xffffff;
  uStack_e8 = 0;
  uStack_cc = 0xffffff;
  uStack_d8 = 0;
  plRam0000000142182d90 = param_1;
  uVar2 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x1885a/*var:CURRENTROOM*/);
  uVar3 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x18859/*var:CURRENT_PLANET*/);
  uStack_9c = 0xffffff;
  uStack_a8 = 0;
  uStack_bc = 0xffffff;
  uStack_c8 = 0;
  uStack_58 = CONCAT44(0xffffff,(undefined4)uStack_58);
  uStack_60 = 0;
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
  uStack_12c = 0xffffff;
  uStack_138 = 0;
  uStack_11c = 0xffffff;
  uStack_128 = 0;
  uVar4 = (**(code **)(*param_1 + 8))(param_1,0x18d24/*var:START_GAME*/);
  uStack_44 = 0;
  uStack_50 = 0;
  iVar1 = FUN_1416d9df0(uVar4,&uStack_50,uRam00000001420f6b08,0);
  if (iVar1 == 0) {
    uStack_88 = 1;
    goto joined_r0x0001406726b9;
  }
  func_0x0001416ce870(param_1,uRam00000001420d5d38,0x80000000,&uStack_d8);
  uStack_44 = 0;
  uStack_50 = 0x4020000000000000/*8 (obj:oBoldemo_Aenox)*/;
  iVar1 = FUN_1416d9df0(&uStack_d8,&uStack_50,uRam00000001420f6b08,0);
  if (iVar1 == 0) {
code_r0x0001406722c2:
    uStack_88 = 3;
    func_0x000141706f60(param_1,param_2,1);
    puVar5 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18ad9/*var:mode*/);
    if ((0x46U >> (*(uint *)((longlong)puVar5 + 0xc) & 0x1f) & 1) != 0) {
      FUN_140001b50(puVar5);
    }
    *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
    *puVar5 = 0xbff0000000000000/*-1*/;
  }
  else {
    uVar4 = (**(code **)(*param_1 + 8))(param_1,0x18966/*var:game_start*/);
    uStack_44 = 0;
    uStack_50 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
    iVar1 = FUN_1416d9df0(uVar4,&uStack_50,uRam00000001420f6b08,0);
    if (iVar1 == 0) goto code_r0x0001406722c2;
    uVar4 = (**(code **)(*param_1 + 8))(param_1,0x18a9c/*var:main_menu*/);
    uStack_44 = 0;
    uStack_50 = 0;
    iVar1 = FUN_1416d9df0(uVar4,&uStack_50,uRam00000001420f6b08,0);
    if (iVar1 != 0) goto code_r0x0001406722c2;
  }
  func_0x0001416ce870(param_1,uRam00000001420d5d38,0x80000000,&uStack_d8);
  uStack_44 = 0;
  uStack_50 = 0x4010000000000000/*4 (obj:oKS_Iiedakama)*/;
  iVar1 = FUN_1416d9df0(&uStack_d8,&uStack_50,uRam00000001420f6b08,0);
  if (iVar1 == 0) {
    uStack_88 = 7;
    if ((0x46U >> (uStack_58._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_60);
    }
    uStack_60 = 0;
    uStack_58 = 0x500000000;
    FUN_1401c3a90(param_1,param_2,&uStack_60,0,0);
    uStack_88 = 9;
    uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x18967/*var:game_start_rm*/);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar4,uVar2);
    func_0x0001416a8c00(1);
    uStack_88 = 10;
    uVar2 = (**(code **)(*param_1 + 0x10))(param_1,0x18b9c/*var:planet*/);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar2,uVar3);
    func_0x0001416a8c00(1);
    uVar2 = (**(code **)(*param_1 + 8))(param_1,0x18966/*var:game_start*/);
    uStack_44 = 0;
    uStack_50 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
    iVar1 = FUN_1416d9df0(uVar2,&uStack_50,uRam00000001420f6b08,0);
    if (iVar1 == 0) {
code_r0x0001406724ee:
      uStack_88 = 0xd;
      uVar2 = (**(code **)(*param_1 + 0x10))(param_1,0x18967/*var:game_start_rm*/);
      FUN_1416ac010(&uStack_50,0x142180830);
      iVar1 = FUN_1416d9df0(uVar2,&uStack_50,uRam00000001420f6b08,0);
      if ((0x46U >> (uStack_44 & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_50);
      }
      if (iVar1 == 0) {
        uStack_88 = 0xe;
        if ((0x46U >> (uStack_58._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_60);
        }
        uStack_60 = 0;
        uStack_58 = 0x500000000;
        func_0x0001416ce870(param_1,uRam00000001420d59d8,0x80000000,&uStack_a8);
        FUN_1416ac010(auStack_b8,0x1420b8fe0);
        FUN_1416ac010(&uStack_80,0x1420b8fd0);
        uStack_64 = uStack_9c;
        uStack_68 = uStack_a0;
        if ((0x46U >> (uStack_9c & 0x1f) & 1) == 0) {
          uStack_70 = uStack_a8;
        }
        else {
          FUN_140673ce0(&uStack_70,&uStack_a8);
        }
        FUN_140003ca0(&uStack_70,&uStack_80);
        uStack_44 = uStack_64;
        uStack_48 = uStack_68;
        if ((0x46U >> (uStack_64 & 0x1f) & 1) == 0) {
          uStack_50 = uStack_70;
        }
        else {
          FUN_140673ce0(&uStack_50,&uStack_70);
        }
        FUN_140003ca0(&uStack_50,auStack_b8);
        FUN_1400019a0(&uStack_f8,&uStack_50);
        if ((0x46U >> (uStack_44 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_50);
        }
        if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_70);
        }
        if ((0x46U >> (uStack_74 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_80);
        }
        if ((0x46U >> (uStack_ac & 0x1f) & 1) != 0) {
          FUN_140001b50(auStack_b8);
        }
        puStack_108 = &uStack_f8;
        if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_e8);
        }
        FUN_1416ab000(&uStack_e8,0x1420b8ff3);
        puStack_100 = &uStack_e8;
        FUN_14004bac0(param_1,param_2,&uStack_60,2,&puStack_108);
      }
      else {
        uStack_88 = 0x10;
        puVar5 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18ad9/*var:mode*/);
        if ((0x46U >> (*(uint *)((longlong)puVar5 + 0xc) & 0x1f) & 1) != 0) {
          FUN_140001b50(puVar5);
        }
        *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
        *puVar5 = 0x4008000000000000/*3 (obj:oKS_Reality)*/;
        uStack_88 = 0x11;
        puVar5 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18925/*var:file_input*/);
        if ((0x46U >> (*(uint *)((longlong)puVar5 + 0xc) & 0x1f) & 1) != 0) {
          FUN_140001b50(puVar5);
        }
        *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
        *puVar5 = 0;
        uStack_88 = 0x13;
        if ((0x46U >> (uStack_58._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_60);
        }
        uStack_60 = 0;
        uStack_58 = 0x500000000;
        uVar2 = (**(code **)(*param_1 + 0x10))(param_1,0x18967/*var:game_start_rm*/);
        func_0x0001416ce870(param_1,uRam00000001420d59d8,0x80000000,&uStack_a8);
        FUN_1416ac010(auStack_b8,0x1420b9000);
        FUN_1416ac010(auStack_118,0x1420b8fd0);
        uStack_74 = uStack_9c;
        uStack_78 = uStack_a0;
        if ((0x46U >> (uStack_9c & 0x1f) & 1) == 0) {
          uStack_80 = uStack_a8;
        }
        else {
          FUN_140673ce0(&uStack_80,&uStack_a8);
        }
        FUN_140003ca0(&uStack_80,auStack_118);
        uStack_64 = uStack_74;
        uStack_68 = uStack_78;
        if ((0x46U >> (uStack_74 & 0x1f) & 1) == 0) {
          uStack_70 = uStack_80;
        }
        else {
          FUN_140673ce0(&uStack_70,&uStack_80);
        }
        FUN_140003ca0(&uStack_70,uVar2);
        uStack_44 = uStack_64;
        uStack_48 = uStack_68;
        if ((0x46U >> (uStack_64 & 0x1f) & 1) == 0) {
          uStack_50 = uStack_70;
        }
        else {
          FUN_140673ce0(&uStack_50,&uStack_70);
        }
        FUN_140003ca0(&uStack_50,auStack_b8);
        FUN_1400019a0(&uStack_f8,&uStack_50);
        if ((0x46U >> (uStack_44 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_50);
        }
        if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_70);
        }
        if ((0x46U >> (uStack_74 & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_80);
        }
        if ((0x46U >> (uStack_10c & 0x1f) & 1) != 0) {
          FUN_140001b50(auStack_118);
        }
        if ((0x46U >> (uStack_ac & 0x1f) & 1) != 0) {
          FUN_140001b50(auStack_b8);
        }
        puStack_108 = &uStack_f8;
        FUN_1400019a0(&uStack_e8,uVar2);
        puStack_100 = &uStack_e8;
        FUN_14004bac0(param_1,param_2,&uStack_60,2,&puStack_108);
        uStack_88 = 0x14;
        if ((0x46U >> (uStack_58._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_60);
        }
        uStack_60 = 0;
        uStack_58 = 0x500000000;
        FUN_1401aabe0(param_1,param_2,&uStack_60,0,0);
        uStack_88 = 0x15;
        if ((0x46U >> (uStack_58._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_60);
        }
        uStack_60 = 0;
        uStack_58 = 0x500000000;
        FUN_1401b9a50(param_1,param_2,&uStack_60,0,0);
        uStack_88 = 0x16;
        if ((0x46U >> (uStack_58._4_4_ & 0x1f) & 1) != 0) {
          FUN_140001b50(&uStack_60);
        }
        uStack_60 = 0;
        uStack_58 = 0x500000000;
        FUN_140047690(param_1,param_2,&uStack_60,0,0);
        uStack_88 = 0x17;
        lVar6 = (**(code **)(*param_1 + 0x10))(param_1,0x18967/*var:game_start_rm*/);
        if ((0x46U >> (*(uint *)(lVar6 + 0xc) & 0x1f) & 1) != 0) {
          FUN_140001b50(lVar6);
        }
        FUN_1416ab000(lVar6,0x142180830);
      }
      uStack_88 = 0x19;
      puVar5 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18ad9/*var:mode*/);
      if ((0x46U >> (*(uint *)((longlong)puVar5 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar5);
      }
      *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
      *puVar5 = 0x4008000000000000/*3 (obj:oKS_Reality)*/;
      uStack_88 = 0x1a;
      puVar5 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18925/*var:file_input*/);
      if ((0x46U >> (*(uint *)((longlong)puVar5 + 0xc) & 0x1f) & 1) != 0) {
        FUN_140001b50(puVar5);
      }
      *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
      *puVar5 = 0;
    }
    else {
      uVar2 = (**(code **)(*param_1 + 0x10))(param_1,0x18967/*var:game_start_rm*/);
      FUN_1416ac010(&uStack_50,0x142180830);
      iVar1 = FUN_1416d9df0(uVar2,&uStack_50,uRam00000001420f6b08,0);
      if ((0x46U >> (uStack_44 & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_50);
      }
      if (iVar1 != 0) goto code_r0x0001406724ee;
    }
    uStack_88 = 0x1d;
    puVar5 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18965/*var:game_loadchapter*/);
    if ((0x46U >> (*(uint *)((longlong)puVar5 + 0xc) & 0x1f) & 1) != 0) {
      FUN_140001b50(puVar5);
    }
    *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
    *puVar5 = 0xbff0000000000000/*-1*/;
  }
  uStack_88 = 0x20;
  if ((0x46U >> (uStack_58._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_60);
  }
  uStack_60 = 0;
  uStack_58 = 0x500000000;
  FUN_140174f80(param_1,param_2,&uStack_60,0,0);
  uStack_88 = 0x22;
  plRam0000000142182d90 = (longlong *)0x109fa;
  if ((0x46U >> (uStack_bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  uStack_bc = 0;
  uStack_c8 = 0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/;
  FUN_1416cfae0(param_1,uRam00000001420d5a48,2,&uStack_c8);
joined_r0x0001406726b9:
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
  if ((0x46U >> (uStack_58._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_60);
  }
  if ((0x46U >> (uStack_bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  if ((0x46U >> (uStack_9c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  if ((0x46U >> (uStack_cc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_d8);
  }
  if ((0x46U >> (uStack_dc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_e8);
  }
  if ((0x46U >> (uStack_ec & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_f8);
  }
  puRam0000000142182d78 = (undefined8 *)uStack_98;
  return;
}


