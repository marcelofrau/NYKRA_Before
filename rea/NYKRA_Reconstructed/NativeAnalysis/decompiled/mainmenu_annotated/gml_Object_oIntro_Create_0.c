// Function: gml_Object_oIntro_Create_0 @ 0x14138a8c0

void gml_Object_oIntro_Create_0(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong in_stack_fffffffffffffd78;
  undefined8 *puStack_278;
  undefined8 *puStack_270;
  undefined8 *puStack_268;
  undefined8 *puStack_260;
  undefined8 *puStack_258;
  undefined8 *puStack_250;
  undefined8 uStack_248;
  undefined4 uStack_23c;
  undefined8 uStack_238;
  undefined8 uStack_230;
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
  undefined8 uStack_90;
  uint uStack_84;
  undefined8 uStack_80;
  uint uStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined *puStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  
  uStack_48 = 0xfffffffffffffffe;
  puStack_58 = &UNK_141996e79;
  uStack_50 = 0;
  uStack_60 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_60;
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
  uStack_74 = 0xffffff;
  uStack_80 = 0;
  uStack_68 = CONCAT44(0xffffff,(undefined4)uStack_68);
  uStack_70 = 0;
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
  uStack_84 = 0;
  uStack_90 = 0xc0c3880000000000/*-10000*/;
  plRam0000000142182d90 = param_1;
  FUN_1416cfae0(param_1,uRam00000001420d5a18/*depth*/,0x80000000,&uStack_90);
  uStack_50 = 3;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b03/*var:music*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0xbff0000000000000/*-1*/;
  uStack_238 = 0;
  uStack_230 = 0;
  FUN_1416d0010(0x4f,0x18966/*var:game_start*/,0x80000000,&uStack_238,in_stack_fffffffffffffd78 & 0xffffffffffffff00,0
               );
  uStack_23c = 0;
  uStack_248 = 0;
  iVar1 = FUN_1416d9df0(&uStack_238,&uStack_248,uRam00000001420f6b08,0);
  if (iVar1 != 0) {
    uStack_50 = 5;
    if ((0x46U >> (uStack_68._4_4_ & 0x1f) & 1) != 0) {
      FUN_140001b50(&uStack_70);
    }
    uStack_70 = 0;
    uStack_68 = 0x500000000;
    uVar3 = (**(code **)(*param_1 + 0x10))(param_1,0x18b03/*var:music*/);
    FUN_140002730(&uStack_f8,0x1420ca0b8);
    puStack_278 = &uStack_f8;
    FUN_140002730(&uStack_e8,0x1420ca0c8);
    puStack_270 = &uStack_e8;
    FUN_140002730(&uStack_d8,0x1420ca0d8);
    puStack_268 = &uStack_d8;
    FUN_140002730(&uStack_c8,0x1420ca0d8);
    puStack_260 = &uStack_c8;
    FUN_140002730(&uStack_b8,0x1420ca0e8);
    puStack_258 = &uStack_b8;
    FUN_140002730(&uStack_a8,0x1420ca0f8);
    puStack_250 = &uStack_a8;
    uVar4 = FUN_1400d2410(param_1,param_2,&uStack_70,6,&puStack_278);
    FUN_1416a8cb0(param_1);
    FUN_1400019a0(uVar3,uVar4);
    func_0x0001416a8c00(1);
  }
  uStack_50 = 7;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1871e/*var:anim*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_50 = 8;
  plRam0000000142182d90 = (longlong *)0x109fa;
  if ((0x46U >> (uStack_74 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_80);
  }
  uStack_74 = 0;
  uStack_80 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  FUN_1416cfae0(param_1,uRam00000001420d5a48/*alarm*/,0,&uStack_80);
  uStack_50 = 9;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18729/*var:anim_t*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 10;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1872f/*var:anim_text_t*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0xb;
  plRam0000000142182d90 = (longlong *)0x28fe8;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1872e/*var:anim_text*/);
  FUN_1416a8cb0(param_1);
  lVar5 = FUN_1416924a0(puVar2,0);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)(lVar5 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar5);
  }
  FUN_1416ab000(lVar5,0x1420c9fe0);
  func_0x0001416a8c00(2);
  uStack_50 = 0xc;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1872e/*var:anim_text*/);
  FUN_1416a8cb0(param_1);
  lVar5 = FUN_1416924a0(puVar2,1);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)(lVar5 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar5);
  }
  FUN_1416ab000(lVar5,0x1420c9ff0);
  func_0x0001416a8c00(2);
  uStack_50 = 0xd;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1872e/*var:anim_text*/);
  FUN_1416a8cb0(param_1);
  lVar5 = FUN_1416924a0(puVar2,2);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)(lVar5 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar5);
  }
  FUN_1416ab000(lVar5,0x1420ca005);
  func_0x0001416a8c00(2);
  uStack_50 = 0xe;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1872e/*var:anim_text*/);
  FUN_1416a8cb0(param_1);
  lVar5 = FUN_1416924a0(puVar2,3);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)(lVar5 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar5);
  }
  FUN_1416ab000(lVar5,0x1420ca010);
  func_0x0001416a8c00(2);
  uStack_50 = 0xf;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1872e/*var:anim_text*/);
  FUN_1416a8cb0(param_1);
  lVar5 = FUN_1416924a0(puVar2,4);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)(lVar5 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar5);
  }
  FUN_1416ab000(lVar5,0x1420ca030);
  func_0x0001416a8c00(2);
  uStack_50 = 0x10;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1872e/*var:anim_text*/);
  FUN_1416a8cb0(param_1);
  lVar5 = FUN_1416924a0(puVar2,5);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)(lVar5 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar5);
  }
  FUN_1416ab000(lVar5,0x1420ca050);
  func_0x0001416a8c00(2);
  uStack_50 = 0x11;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1872e/*var:anim_text*/);
  FUN_1416a8cb0(param_1);
  lVar5 = FUN_1416924a0(puVar2,6);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)(lVar5 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar5);
  }
  FUN_1416ab000(lVar5,0x1420ca070);
  func_0x0001416a8c00(2);
  uStack_50 = 0x12;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1872e/*var:anim_text*/);
  FUN_1416a8cb0(param_1);
  lVar5 = FUN_1416924a0(puVar2,7);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)(lVar5 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar5);
  }
  FUN_1416ab000(lVar5,0x1420ca090);
  func_0x0001416a8c00(2);
  uStack_50 = 0x13;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x1872e/*var:anim_text*/);
  FUN_1416a8cb0(param_1);
  lVar5 = FUN_1416924a0(puVar2,8);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)(lVar5 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(lVar5);
  }
  FUN_1416ab000(lVar5,0x1420ca0aa);
  func_0x0001416a8c00(2);
  uStack_50 = 0x15;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18728/*var:anim_rot_t*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0xbff0000000000000/*-1*/;
  uStack_50 = 0x16;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18c38/*var:rotate*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x17;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18c39/*var:rotate_go*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x18;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18912/*var:fade_out*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_50 = 0x19;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18811/*var:close*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x1a;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18812/*var:close_an*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x1b;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18dcc/*var:TrG*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x1d;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18cd5/*var:sound_previous*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0xbff0000000000000/*-1*/;
  uStack_50 = 0x1f;
  plRam0000000142182d90 = (longlong *)0x28ff0;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18c36/*var:rot_goal*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0x4008000000000000/*3 (obj:oKS_Reality)*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x20;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18c36/*var:rot_goal*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,1);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0x4010000000000000/*4 (obj:oKS_Iiedakama)*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x21;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18c36/*var:rot_goal*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,2);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0x401c000000000000/*7 (obj:oKS_Praedim_Enter_Iiem)*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x22;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18c36/*var:rot_goal*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,3);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0x4020000000000000/*8 (obj:oBoldemo_Aenox)*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x23;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18c36/*var:rot_goal*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,4);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0x402e000000000000/*15 (obj:oKS_Iinenea)*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x24;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18c36/*var:rot_goal*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,5);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0x4030000000000000/*16 (obj:oDlg_BM_Julaak)*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x26;
  plRam0000000142182d90 = (longlong *)0x28ff1;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x27;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,1);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x28;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,2);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x29;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,3);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x2a;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,4);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x2b;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,5);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x2c;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,6);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x2d;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,7);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x2e;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,8);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x2f;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,9);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x30;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,10);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x31;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0xb);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x32;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0xc);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x33;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0xd);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x34;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0xe);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x35;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0xf);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x36;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18727/*var:anim_rot*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0x10);
  FUN_1416a8cb0(*puVar2);
  if ((0x46U >> (*(uint *)((longlong)puVar6 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar6);
  }
  *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
  *puVar6 = 0xbff0000000000000/*-1*/;
  func_0x0001416a8c00(2);
  uStack_50 = 0x38;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d5f/*var:symbols*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/;
  uStack_50 = 0x39;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d59/*var:symbol_go*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  uStack_50 = 0x3a;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d5b/*var:symbol_title_an*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x3b;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d5c/*var:symbol_title_an2*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x3c;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d5e/*var:symbol_title_go*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x3d;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d58/*var:symbol_fade*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0x4037000000000000/*23 (obj:oDlg_Mex_KELL)*/;
  uStack_50 = 0x3f;
  plRam0000000142182d90 = (longlong *)0x28af5;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,0);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_50 = 0x40;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,1);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0x4008000000000000/*3 (obj:oKS_Reality)*/;
  func_0x0001416a8c00(3);
  uStack_50 = 0x41;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,2);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_50 = 0x42;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,3);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_50 = 0x43;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,4);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_50 = 0x44;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,5);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0x4020000000000000/*8 (obj:oBoldemo_Aenox)*/;
  func_0x0001416a8c00(3);
  uStack_50 = 0x45;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,6);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_50 = 0x46;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,7);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  func_0x0001416a8c00(3);
  uStack_50 = 0x47;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,8);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_50 = 0x48;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,9);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0x4008000000000000/*3 (obj:oKS_Reality)*/;
  func_0x0001416a8c00(3);
  uStack_50 = 0x49;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,0);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,10);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_50 = 0x4b;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,1);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,0);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_50 = 0x4c;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,1);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,1);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0x4008000000000000/*3 (obj:oKS_Reality)*/;
  func_0x0001416a8c00(3);
  uStack_50 = 0x4d;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,1);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,2);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0x4020000000000000/*8 (obj:oBoldemo_Aenox)*/;
  func_0x0001416a8c00(3);
  uStack_50 = 0x4e;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,1);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,3);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_50 = 0x4f;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,1);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,4);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_50 = 0x50;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,1);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,5);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_50 = 0x51;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,1);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,6);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_50 = 0x52;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,1);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,7);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_50 = 0x53;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,1);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,8);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_50 = 0x54;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,1);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,9);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  func_0x0001416a8c00(3);
  uStack_50 = 0x55;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18d56/*var:symbol*/);
  FUN_1416a8cb0(param_1);
  puVar6 = (undefined8 *)FUN_1416924a0(puVar2,1);
  FUN_1416a8cb0(*puVar2);
  puVar2 = (undefined8 *)FUN_1416924a0(puVar6,10);
  FUN_1416a8cb0(*puVar6);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/;
  func_0x0001416a8c00(3);
  uStack_50 = 0x58;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18710/*var:an1*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x59;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18711/*var:an1_t*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0xbff0000000000000/*-1*/;
  uStack_50 = 0x5a;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18712/*var:an2*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x5b;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18714/*var:an3*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x5c;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18715/*var:an4*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x5e;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b7f/*var:pb1x*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x5f;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b80/*var:pb1y*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x60;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b81/*var:pb2x*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x61;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b82/*var:pb2y*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x62;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b83/*var:pb3x*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 99;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b84/*var:pb3y*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 100;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b85/*var:pb4x*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x65;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b86/*var:pb4y*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x66;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18980/*var:gpb1x*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x67;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18981/*var:gpb1y*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x68;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18982/*var:gpb2x*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x69;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18983/*var:gpb2y*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x6a;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18984/*var:gpb3x*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x6b;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18985/*var:gpb3y*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x6c;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18986/*var:gpb4x*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x6d;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18987/*var:gpb4y*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x6e;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b87/*var:pbanim*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
  uStack_50 = 0x71;
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18b88/*var:pbanim_prog*/);
  if ((0x46U >> (*(uint *)((longlong)puVar2 + 0xc) & 0x1f) & 1) != 0) {
    FUN_140001b50(puVar2);
  }
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  *puVar2 = 0;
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
  if ((0x46U >> (uStack_68._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_70);
  }
  if ((0x46U >> (uStack_74 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_80);
  }
  if ((0x46U >> (uStack_84 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_90);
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
  puRam0000000142182d78 = (undefined8 *)uStack_60;
  return;
}


