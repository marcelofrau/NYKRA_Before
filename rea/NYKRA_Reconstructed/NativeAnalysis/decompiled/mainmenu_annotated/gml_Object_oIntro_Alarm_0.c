// Function: gml_Object_oIntro_Alarm_0 @ 0x14138d990

void gml_Object_oIntro_Alarm_0(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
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
  undefined8 *puStack_e8;
  undefined8 *puStack_e0;
  undefined8 *puStack_d8;
  undefined8 *puStack_d0;
  undefined8 uStack_c8;
  uint uStack_bc;
  undefined8 uStack_b8;
  uint uStack_ac;
  undefined8 uStack_a8;
  uint uStack_9c;
  undefined8 uStack_98;
  uint uStack_8c;
  undefined8 uStack_80;
  undefined *puStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  uint uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uStack_48 = 0xfffffffffffffffe;
  puStack_78 = &UNK_141996e94;
  uStack_70 = 0;
  uStack_80 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_80;
  uStack_bc = 0xffffff;
  uStack_c8 = 0;
  uStack_ac = 0xffffff;
  uStack_b8 = 0;
  uStack_9c = 0xffffff;
  uStack_a8 = 0;
  uStack_8c = 0xffffff;
  uStack_98 = 0;
  plRam0000000142182d90 = param_1;
  uVar2 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x187c9/*var:cam*/);
  uStack_50 = CONCAT44(0xffffff,(undefined4)uStack_50);
  uStack_58 = 0;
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
  uStack_10c = 0xffffff;
  uStack_118 = 0;
  uStack_fc = 0xffffff;
  uStack_108 = 0;
  uStack_70 = 1;
  puVar3 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1871e/*var:anim*/);
  if ((0x46U >> (*(uint *)((longlong)puVar3 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar3);
  }
  *(undefined4 *)((longlong)puVar3 + 0xc) = 0;
  *puVar3 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_5c = 0;
  uStack_68 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  iVar1 = FUN_1416d9df0(puVar3,&uStack_68,uRam00000001420f6b08,0);
  if (iVar1 == 0) {
    uStack_70 = 4;
    if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    uStack_58 = 0;
    uStack_50 = 0x500000000;
    (**(code **)(*param_1 + 0x10))(param_1,0x1871e/*var:anim*/);
    uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x18980/*var:gpb1x*/);
    FUN_1400019a0(&uStack_c8,uVar2);
    puStack_e8 = &uStack_c8;
    uVar5 = FUN_1416ab210(param_1,param_2,&uStack_58,1,uRam00000001420da3b0/*camera_get_view_width*/,&puStack_e8);
    FUN_140004520(&uStack_68,uVar5,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar4,&uStack_68);
    if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_68);
    }
    func_0x0001416a8c00(1);
    uStack_70 = 5;
    if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    uStack_58 = 0;
    uStack_50 = 0x500000000;
    uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x18981/*var:gpb1y*/);
    FUN_1400019a0(&uStack_c8,uVar2);
    puStack_e8 = &uStack_c8;
    uVar5 = FUN_1416ab210(param_1,param_2,&uStack_58,1,uRam00000001420da3c0/*camera_get_view_height*/,&puStack_e8);
    FUN_140004520(&uStack_68,uVar5,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar4,&uStack_68);
    if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_68);
    }
    func_0x0001416a8c00(1);
    uStack_70 = 6;
    if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    uStack_58 = 0;
    uStack_50 = 0x500000000;
    uStack_f8 = (**(code **)(*param_1 + 0x10))(param_1,0x18982/*var:gpb2x*/);
    FUN_1400019a0(&uStack_c8,uVar2);
    puStack_e8 = &uStack_c8;
    uVar4 = FUN_1416ab210(param_1,param_2,&uStack_58,1,uRam00000001420da3b0/*camera_get_view_width*/,&puStack_e8);
    FUN_140004520(&uStack_68,uVar4,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uStack_f8,&uStack_68);
    if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_68);
    }
    func_0x0001416a8c00(1);
    uStack_70 = 7;
    if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    uStack_58 = 0;
    uStack_50 = 0x500000000;
    uStack_f0 = (**(code **)(*param_1 + 0x10))(param_1,0x18983/*var:gpb2y*/);
    FUN_1400019a0(&uStack_c8,uVar2);
    puStack_e8 = &uStack_c8;
    uVar4 = FUN_1416ab210(param_1,param_2,&uStack_58,1,uRam00000001420da3c0/*camera_get_view_height*/,&puStack_e8);
    FUN_140004520(&uStack_68,uVar4,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uStack_f0,&uStack_68);
    if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_68);
    }
    func_0x0001416a8c00(1);
    uStack_70 = 8;
    if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    uStack_58 = 0;
    uStack_50 = 0x500000000;
    uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x18984/*var:gpb3x*/);
    FUN_1400019a0(&uStack_c8,uVar2);
    puStack_e8 = &uStack_c8;
    uVar5 = FUN_1416ab210(param_1,param_2,&uStack_58,1,uRam00000001420da3b0/*camera_get_view_width*/,&puStack_e8);
    FUN_140004520(&uStack_68,uVar5,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar4,&uStack_68);
    if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_68);
    }
    func_0x0001416a8c00(1);
    uStack_70 = 9;
    if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    uStack_58 = 0;
    uStack_50 = 0x500000000;
    uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x18985/*var:gpb3y*/);
    FUN_1400019a0(&uStack_c8,uVar2);
    puStack_e8 = &uStack_c8;
    uVar5 = FUN_1416ab210(param_1,param_2,&uStack_58,1,uRam00000001420da3c0/*camera_get_view_height*/,&puStack_e8);
    FUN_140004520(&uStack_68,uVar5,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar4,&uStack_68);
    if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_68);
    }
    func_0x0001416a8c00(1);
    uStack_70 = 10;
    if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    uStack_58 = 0;
    uStack_50 = 0x500000000;
    uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x18986/*var:gpb4x*/);
    FUN_1400019a0(&uStack_c8,uVar2);
    puStack_e8 = &uStack_c8;
    uVar5 = FUN_1416ab210(param_1,param_2,&uStack_58,1,uRam00000001420da3b0/*camera_get_view_width*/,&puStack_e8);
    FUN_140004520(&uStack_68,uVar5,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar4,&uStack_68);
    if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_68);
    }
    func_0x0001416a8c00(1);
    uStack_70 = 0xb;
    if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    uStack_58 = 0;
    uStack_50 = 0x500000000;
    uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x18987/*var:gpb4y*/);
    FUN_1400019a0(&uStack_c8,uVar2);
    puStack_e8 = &uStack_c8;
    uVar2 = FUN_1416ab210(param_1,param_2,&uStack_58,1,uRam00000001420da3c0/*camera_get_view_height*/,&puStack_e8);
    FUN_140004520(&uStack_68,uVar2,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar4,&uStack_68);
    if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_68);
    }
    func_0x0001416a8c00(1);
    uStack_70 = 0xc;
    if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_58);
    }
    uStack_58 = 0;
    uStack_50 = 0x500000000;
    uVar2 = (**(code **)(*param_1 + 8))(param_1,0x18b81/*var:pb2x*/);
    uVar4 = (**(code **)(*param_1 + 8))(param_1,0x18b82/*var:pb2y*/);
    uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0x18b87/*var:pbanim*/);
    FUN_1400019a0(&uStack_c8,uVar2);
    puStack_e8 = &uStack_c8;
    FUN_1400019a0(&uStack_b8,uVar4);
    puStack_e0 = &uStack_b8;
    FUN_1400019a0(&uStack_a8,uStack_f8);
    puStack_d8 = &uStack_a8;
    FUN_1400019a0(&uStack_98,uStack_f0);
    puStack_d0 = &uStack_98;
    uVar2 = FUN_1416ab210(param_1,param_2,&uStack_58,4,uRam00000001420da150/*point_distance*/,&puStack_e8);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar5,uVar2);
    func_0x0001416a8c00(1);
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
  if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  if ((0x46U >> (uStack_8c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_98);
  }
  if ((0x46U >> (uStack_9c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  if ((0x46U >> (uStack_ac & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  if ((0x46U >> (uStack_bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  puRam0000000142182d78 = (undefined8 *)uStack_80;
  return;
}


