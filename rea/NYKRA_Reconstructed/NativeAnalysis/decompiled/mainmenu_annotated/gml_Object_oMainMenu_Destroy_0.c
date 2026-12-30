// Function: gml_Object_oMainMenu_Destroy_0 @ 0x1415ddd70

void gml_Object_oMainMenu_Destroy_0(longlong *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uStack_1e0;
  uint uStack_1d4;
  undefined8 uStack_1d0;
  uint uStack_1c4;
  undefined8 uStack_1c0;
  uint uStack_1b4;
  undefined8 uStack_1b0;
  uint uStack_1a4;
  undefined8 uStack_1a0;
  uint uStack_194;
  undefined8 uStack_190;
  uint uStack_184;
  undefined8 uStack_180;
  uint uStack_174;
  undefined8 uStack_170;
  uint uStack_164;
  undefined8 uStack_160;
  uint uStack_154;
  undefined8 uStack_150;
  uint uStack_144;
  undefined8 uStack_140;
  uint uStack_134;
  undefined8 uStack_130;
  uint uStack_124;
  undefined8 uStack_120;
  uint uStack_114;
  undefined8 uStack_110;
  uint uStack_104;
  undefined8 uStack_100;
  uint uStack_f4;
  undefined8 uStack_f0;
  uint uStack_e4;
  undefined8 uStack_e0;
  uint uStack_d4;
  undefined8 uStack_d0;
  uint uStack_c4;
  undefined8 uStack_c0;
  undefined *puStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  uint uStack_9c;
  undefined8 uStack_98;
  uint uStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_7c;
  undefined8 *puStack_78;
  undefined8 *apuStack_70 [2];
  undefined8 uStack_60;
  undefined4 uStack_58;
  uint uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uStack_40 = 0xfffffffffffffffe;
  puStack_b8 = &UNK_141999273;
  uStack_b0 = 0;
  uStack_c0 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_c0;
  uStack_9c = 0xffffff;
  uStack_a8 = 0;
  uStack_8c = 0xffffff;
  uStack_98 = 0;
  uStack_54 = 0xffffff;
  uStack_60 = 0;
  uStack_48 = CONCAT44(0xffffff,(undefined4)uStack_48);
  uStack_50 = 0;
  uStack_1d4 = 0xffffff;
  uStack_1e0 = 0;
  uStack_1c4 = 0xffffff;
  uStack_1d0 = 0;
  uStack_1b4 = 0xffffff;
  uStack_1c0 = 0;
  uStack_1a4 = 0xffffff;
  uStack_1b0 = 0;
  uStack_194 = 0xffffff;
  uStack_1a0 = 0;
  uStack_184 = 0xffffff;
  uStack_190 = 0;
  uStack_174 = 0xffffff;
  uStack_180 = 0;
  uStack_164 = 0xffffff;
  uStack_170 = 0;
  uStack_154 = 0xffffff;
  uStack_160 = 0;
  uStack_144 = 0xffffff;
  uStack_150 = 0;
  uStack_134 = 0xffffff;
  uStack_140 = 0;
  uStack_124 = 0xffffff;
  uStack_130 = 0;
  uStack_114 = 0xffffff;
  uStack_120 = 0;
  uStack_104 = 0xffffff;
  uStack_110 = 0;
  uStack_f4 = 0xffffff;
  uStack_100 = 0;
  uStack_e4 = 0xffffff;
  uStack_f0 = 0;
  uStack_d4 = 0xffffff;
  uStack_e0 = 0;
  uStack_c4 = 0xffffff;
  uStack_d0 = 0;
  plRam0000000142182d90 = param_1;
  uVar3 = (**(code **)(*param_1 + 8))(param_1,0x189e6/*var:i_surf*/);
  uStack_7c = 0;
  uStack_88 = 0xbff0000000000000/*-1*/;
  iVar2 = FUN_1416d9df0(uVar3,&uStack_88,uRam00000001420f6b08,0);
  if (iVar2 != 0) {
    if ((0x46U >> (uStack_54 & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_60);
    }
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_54 = 5;
    uVar3 = (**(code **)(*param_1 + 8))(param_1,0x189e6/*var:i_surf*/);
    FUN_1400019a0(&uStack_a8,uVar3);
    puStack_78 = &uStack_a8;
    uVar3 = FUN_1416ab210(param_1,param_2,&uStack_60,1,uRam00000001420da190/*surface_exists*/,&puStack_78);
    cVar1 = FUN_1416927d0(uVar3);
    if (cVar1 != '\0') {
      uStack_b0 = 2;
      if ((0x46U >> (uStack_48._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_50);
      }
      uStack_50 = 0;
      uStack_48 = 0x500000000;
      uVar3 = (**(code **)(*param_1 + 8))(param_1,0x189e6/*var:i_surf*/);
      FUN_1400019a0(&uStack_98,uVar3);
      apuStack_70[0] = &uStack_98;
      FUN_1416ab210(param_1,param_2,&uStack_50,1,uRam00000001420da7f0/*surface_free*/,apuStack_70);
    }
  }
  uVar3 = (**(code **)(*param_1 + 8))(param_1,0x189e7/*var:i_surf_final*/);
  uStack_7c = 0;
  uStack_88 = 0xbff0000000000000/*-1*/;
  iVar2 = FUN_1416d9df0(uVar3,&uStack_88,uRam00000001420f6b08,0);
  if (iVar2 != 0) {
    if ((0x46U >> (uStack_54 & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_60);
    }
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_54 = 5;
    uVar3 = (**(code **)(*param_1 + 8))(param_1,0x189e7/*var:i_surf_final*/);
    FUN_1400019a0(&uStack_a8,uVar3);
    puStack_78 = &uStack_a8;
    uVar3 = FUN_1416ab210(param_1,param_2,&uStack_60,1,uRam00000001420da190/*surface_exists*/,&puStack_78);
    cVar1 = FUN_1416927d0(uVar3);
    if (cVar1 != '\0') {
      uStack_b0 = 3;
      if ((0x46U >> (uStack_48._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_50);
      }
      uStack_50 = 0;
      uStack_48 = 0x500000000;
      uVar3 = (**(code **)(*param_1 + 8))(param_1,0x189e7/*var:i_surf_final*/);
      FUN_1400019a0(&uStack_98,uVar3);
      apuStack_70[0] = &uStack_98;
      FUN_1416ab210(param_1,param_2,&uStack_50,1,uRam00000001420da7f0/*surface_free*/,apuStack_70);
    }
  }
  uVar3 = (**(code **)(*param_1 + 8))(param_1,0x189e8/*var:i_surf_FINAL*/);
  uStack_7c = 0;
  uStack_88 = 0xbff0000000000000/*-1*/;
  iVar2 = FUN_1416d9df0(uVar3,&uStack_88,uRam00000001420f6b08,0);
  if (iVar2 != 0) {
    if ((0x46U >> (uStack_54 & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_60);
    }
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_54 = 5;
    uVar3 = (**(code **)(*param_1 + 8))(param_1,0x189e8/*var:i_surf_FINAL*/);
    FUN_1400019a0(&uStack_a8,uVar3);
    puStack_78 = &uStack_a8;
    uVar3 = FUN_1416ab210(param_1,param_2,&uStack_60,1,uRam00000001420da190/*surface_exists*/,&puStack_78);
    cVar1 = FUN_1416927d0(uVar3);
    if (cVar1 != '\0') {
      uStack_b0 = 4;
      if ((0x46U >> (uStack_48._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_50);
      }
      uStack_50 = 0;
      uStack_48 = 0x500000000;
      uVar3 = (**(code **)(*param_1 + 8))(param_1,0x189e8/*var:i_surf_FINAL*/);
      FUN_1400019a0(&uStack_98,uVar3);
      apuStack_70[0] = &uStack_98;
      FUN_1416ab210(param_1,param_2,&uStack_50,1,uRam00000001420da7f0/*surface_free*/,apuStack_70);
    }
  }
  uVar3 = (**(code **)(*param_1 + 8))(param_1,0x18d47/*var:surf_mm*/);
  uStack_7c = 0;
  uStack_88 = 0xbff0000000000000/*-1*/;
  iVar2 = FUN_1416d9df0(uVar3,&uStack_88,uRam00000001420f6b08,0);
  if (iVar2 != 0) {
    if ((0x46U >> (uStack_54 & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_60);
    }
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_54 = 5;
    uVar3 = (**(code **)(*param_1 + 8))(param_1,0x18d47/*var:surf_mm*/);
    FUN_1400019a0(&uStack_a8,uVar3);
    puStack_78 = &uStack_a8;
    uVar3 = FUN_1416ab210(param_1,param_2,&uStack_60,1,uRam00000001420da190/*surface_exists*/,&puStack_78);
    cVar1 = FUN_1416927d0(uVar3);
    if (cVar1 != '\0') {
      uStack_b0 = 5;
      if ((0x46U >> (uStack_48._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_50);
      }
      uStack_50 = 0;
      uStack_48 = 0x500000000;
      uVar3 = (**(code **)(*param_1 + 8))(param_1,0x18d47/*var:surf_mm*/);
      FUN_1400019a0(&uStack_98,uVar3);
      apuStack_70[0] = &uStack_98;
      FUN_1416ab210(param_1,param_2,&uStack_50,1,uRam00000001420da7f0/*surface_free*/,apuStack_70);
    }
  }
  uVar3 = (**(code **)(*param_1 + 8))(param_1,0x18d45/*var:surf*/);
  uStack_7c = 0;
  uStack_88 = 0xbff0000000000000/*-1*/;
  iVar2 = FUN_1416d9df0(uVar3,&uStack_88,uRam00000001420f6b08,0);
  if (iVar2 != 0) {
    if ((0x46U >> (uStack_54 & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_60);
    }
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_54 = 5;
    uVar3 = (**(code **)(*param_1 + 8))(param_1,0x18d45/*var:surf*/);
    FUN_1400019a0(&uStack_a8,uVar3);
    puStack_78 = &uStack_a8;
    uVar4 = FUN_1416ab210(param_1,param_2,&uStack_60,1,uRam00000001420da190/*surface_exists*/,&puStack_78);
    cVar1 = FUN_1416927d0(uVar4);
    if (cVar1 != '\0') {
      uStack_b0 = 6;
      if ((0x46U >> (uStack_48._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_50);
      }
      uStack_50 = 0;
      uStack_48 = 0x500000000;
      uVar3 = (**(code **)(*param_1 + 8))(param_1,0x18d45/*var:surf*/);
      FUN_1400019a0(&uStack_98,uVar3);
      apuStack_70[0] = &uStack_98;
      FUN_1416ab210(param_1,param_2,&uStack_50,1,uRam00000001420da7f0/*surface_free*/,apuStack_70);
    }
  }
  uStack_7c = 0;
  uStack_88 = 0xbff0000000000000/*-1*/;
  iVar2 = FUN_1416d9df0(uVar3,&uStack_88,uRam00000001420f6b08,0);
  if (iVar2 != 0) {
    if ((0x46U >> (uStack_54 & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_60);
    }
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_54 = 5;
    (**(code **)(*param_1 + 8))(param_1,0x18d45/*var:surf*/);
    uVar3 = (**(code **)(*param_1 + 8))(param_1,0x18d49/*var:surf2*/);
    FUN_1400019a0(&uStack_a8,uVar3);
    puStack_78 = &uStack_a8;
    uVar3 = FUN_1416ab210(param_1,param_2,&uStack_60,1,uRam00000001420da190/*surface_exists*/,&puStack_78);
    cVar1 = FUN_1416927d0(uVar3);
    if (cVar1 != '\0') {
      uStack_b0 = 8;
      if ((0x46U >> (uStack_48._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_50);
      }
      uStack_50 = 0;
      uStack_48 = 0x500000000;
      uVar3 = (**(code **)(*param_1 + 8))(param_1,0x18d49/*var:surf2*/);
      FUN_1400019a0(&uStack_98,uVar3);
      apuStack_70[0] = &uStack_98;
      FUN_1416ab210(param_1,param_2,&uStack_50,1,uRam00000001420da7f0/*surface_free*/,apuStack_70);
    }
  }
  if ((0x46U >> (uStack_c4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_d0);
  }
  if ((0x46U >> (uStack_d4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_e0);
  }
  if ((0x46U >> (uStack_e4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_f0);
  }
  if ((0x46U >> (uStack_f4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_100);
  }
  if ((0x46U >> (uStack_104 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_110);
  }
  if ((0x46U >> (uStack_114 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_120);
  }
  if ((0x46U >> (uStack_124 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_130);
  }
  if ((0x46U >> (uStack_134 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_140);
  }
  if ((0x46U >> (uStack_144 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_150);
  }
  if ((0x46U >> (uStack_154 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_160);
  }
  if ((0x46U >> (uStack_164 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_170);
  }
  if ((0x46U >> (uStack_174 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_180);
  }
  if ((0x46U >> (uStack_184 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_190);
  }
  if ((0x46U >> (uStack_194 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1a0);
  }
  if ((0x46U >> (uStack_1a4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1b0);
  }
  if ((0x46U >> (uStack_1b4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1c0);
  }
  if ((0x46U >> (uStack_1c4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1d0);
  }
  if ((0x46U >> (uStack_1d4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1e0);
  }
  if ((0x46U >> (uStack_48._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_50);
  }
  if ((0x46U >> (uStack_54 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_60);
  }
  if ((0x46U >> (uStack_8c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_98);
  }
  if ((0x46U >> (uStack_9c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  puRam0000000142182d78 = (undefined8 *)uStack_c0;
  return;
}


