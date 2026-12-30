// Function: gml_Object_oControl_Pause_Draw_77 @ 0x140721fe0

void gml_Object_oControl_Pause_Draw_77(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  uint uVar4;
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
  uint uStack_ec;
  undefined8 uStack_e8;
  uint uStack_dc;
  undefined8 uStack_d8;
  uint uStack_cc;
  undefined8 uStack_c8;
  uint uStack_bc;
  undefined8 uStack_b8;
  uint uStack_ac;
  undefined8 uStack_a8;
  uint uStack_9c;
  undefined8 uStack_98;
  uint uStack_8c;
  undefined8 uStack_88;
  undefined *puStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  uint uStack_64;
  undefined8 uStack_60;
  ulonglong uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uStack_40 = 0xfffffffffffffffe;
  puStack_80 = &UNK_141988092;
  uStack_88 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_88;
  uStack_64 = 0xffffff;
  uStack_70 = 0;
  uStack_48 = CONCAT44(0xffffff,(undefined4)uStack_48);
  uStack_50 = 0;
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
  uStack_ec = 0xffffff;
  uStack_f8 = 0;
  uStack_dc = 0xffffff;
  uStack_e8 = 0;
  uStack_cc = 0xffffff;
  uStack_d8 = 0;
  uStack_bc = 0xffffff;
  uStack_c8 = 0;
  uStack_ac = 0xffffff;
  uStack_b8 = 0;
  uStack_9c = 0xffffff;
  uStack_a8 = 0;
  uStack_8c = 0xffffff;
  uStack_98 = 0;
  uStack_78 = 2;
  plRam0000000142182d90 = param_1;
  uVar2 = (**(code **)(*param_1 + 8))(param_1,0x18c08/*var:quit*/);
  uStack_58 = (ulonglong)(uint)uStack_58;
  uStack_60 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  iVar1 = FUN_1416d9df0(uVar2,&uStack_60,uRam00000001420f6b08,0);
  if (iVar1 == 0) {
    uStack_78 = 3;
    plVar3 = (longlong *)(**(code **)(*param_1 + 0x10))(param_1,0x18c08/*var:quit*/);
    uVar4 = 0x40080000;
    if ((0x46U >> (*(uint *)((longlong)plVar3 + 0xc) & 0x1f) & 1) != 0) {
      FUN_140001b50(plVar3);
    }
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x10))(param_1,0x18c08/*var:quit*/);
    uStack_58 = uStack_58 & 0xffffffff;
    uStack_60 = 0x4008000000000000/*3 (obj:oKS_Reality)*/;
    iVar1 = FUN_1416d9df0(uVar2,&uStack_60,uRam00000001420f6b08,0);
    if (iVar1 != 0) goto code_r0x00014072231c;
    uStack_78 = 6;
    plRam0000000142182d90 = (longlong *)0x109ba;
    if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_70);
    }
    uStack_64 = 0;
    uStack_70 = 0xbff0000000000000/*-1*/;
    func_0x0001416cf780(param_1,uRam00000001420d5d78/*view_surface_id*/,0,&uStack_70);
    uStack_78 = 7;
    plVar3 = (longlong *)(**(code **)(*param_1 + 0x10))(param_1,0x18c08/*var:quit*/);
    uVar4 = 0x40000000;
    if ((0x46U >> (*(uint *)((longlong)plVar3 + 0xc) & 0x1f) & 1) != 0) {
      FUN_140001b50(plVar3);
    }
  }
  *(undefined4 *)((longlong)plVar3 + 0xc) = 0;
  *plVar3 = (ulonglong)uVar4 << 0x20;
code_r0x00014072231c:
  uVar2 = (**(code **)(*param_1 + 8))(param_1,0x188fa/*var:EXIT*/);
  uStack_58 = uStack_58 & 0xffffffff;
  uStack_60 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  iVar1 = FUN_1416d9df0(uVar2,&uStack_60,uRam00000001420f6b08,0);
  if (iVar1 == 0) {
    uStack_78 = 0xc;
    if ((0x46U >> (uStack_48._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_50);
    }
    uStack_50 = 0;
    uStack_48 = 0x500000000;
    FUN_1416ab210(param_1,param_2,&uStack_50,0,uRam00000001420da390/*instance_activate_all*/,0);
    uStack_78 = 0xd;
    uStack_58 = 0;
    uStack_60 = 0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/;
    FUN_1416d0790(0x4f,0x18c08/*var:quit*/,0x80000000,&uStack_60);
    uStack_78 = 0xe;
    if ((0x46U >> (uStack_48._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_50);
    }
    uStack_50 = 0;
    uStack_48 = 0x500000000;
    FUN_1416ab210(param_1,param_2,&uStack_50,0,uRam00000001420db280/*audio_resume_all*/,0);
    uStack_78 = 0x10;
    FUN_1416f8210(param_1,param_2,0,0);
    uStack_78 = 0x11;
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
  if ((0x46U >> (uStack_cc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_d8);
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
  if ((0x46U >> (uStack_48._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_50);
  }
  if ((0x46U >> (uStack_64 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_70);
  }
  puRam0000000142182d78 = (undefined8 *)uStack_88;
  return;
}


