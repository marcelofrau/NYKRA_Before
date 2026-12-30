// Function: gml_Object_oControl_Pause_Alarm_0 @ 0x14071f440

void gml_Object_oControl_Pause_Alarm_0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  undefined8 in_stack_fffffffffffffe08;
  undefined4 uVar3;
  undefined1 auStack_1e8 [16];
  longlong lStack_1d8;
  undefined8 *puStack_1c8;
  undefined8 uStack_1c0;
  undefined *puStack_1b8;
  undefined4 uStack_1b0;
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
  uint uStack_7c;
  undefined8 uStack_78;
  uint uStack_6c;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uVar3 = (undefined4)((ulonglong)in_stack_fffffffffffffe08 >> 0x20);
  uStack_40 = 0xfffffffffffffffe;
  puStack_1b8 = &UNK_14198804f;
  uStack_1b0 = 0;
  uStack_1c0 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_1c0;
  uStack_6c = 0xffffff;
  uStack_78 = 0;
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
  uStack_7c = 0;
  uStack_88 = 0x4053c00000000000/*79 (obj:oControl)*/;
  uRam0000000142182d90 = param_1;
  uStack_60 = param_2;
  uStack_58 = param_1;
  iVar2 = FUN_1416ab810(auStack_1e8,&uStack_58,&uStack_60,&uStack_88);
  if ((0x46U >> (uStack_7c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_88);
  }
  if (0 < iVar2) {
    do {
      uStack_1b0 = 2;
      if ((0x46U >> (uStack_48._4_4_ & 0x1f) & 1) != 0) {
        FUN_140001b50(&uStack_50);
      }
      uStack_50 = 0;
      uStack_48 = 0x500000000;
      uVar3 = 0;
      FUN_140174f80(uStack_58,uStack_60,&uStack_50,0,0);
      cVar1 = func_0x0001416abe60(auStack_1e8,&uStack_58,&uStack_60);
    } while (cVar1 != '\0');
  }
  FUN_1416ab620(auStack_1e8,&uStack_58,&uStack_60);
  uStack_1b0 = 5;
  if ((0x46U >> (uStack_48._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_50);
  }
  uStack_50 = 0;
  uStack_48 = 0x500000000;
  FUN_140002730(&uStack_78,0x1420b9900);
  puStack_1c8 = &uStack_78;
  FUN_1416ab210(uStack_58,uStack_60,&uStack_50,1,CONCAT44(uVar3,uRam00000001420db270/*instance_deactivate_all*/),&puStack_1c8);
  if (lStack_1d8 != 0) {
    func_0x000141695b90();
    lStack_1d8 = 0;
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
  if ((0x46U >> (uStack_6c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_78);
  }
  puRam0000000142182d78 = (undefined8 *)uStack_1c0;
  return;
}


