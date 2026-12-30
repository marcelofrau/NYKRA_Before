// Function: gml_Script_get_text @ 0x14019f9f0

undefined8 *
gml_Script_get_text(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4,
                   undefined8 *param_5)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 *puStack_118;
  undefined8 *puStack_110;
  undefined8 *puStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  uint uStack_ec;
  undefined8 uStack_e8;
  uint uStack_dc;
  undefined8 uStack_d8;
  uint uStack_cc;
  undefined8 uStack_c0;
  uint uStack_b4;
  undefined8 uStack_b0;
  uint uStack_a4;
  undefined8 uStack_a0;
  undefined *puStack_98;
  undefined4 uStack_90;
  undefined8 uStack_88;
  uint uStack_7c;
  undefined8 *puStack_78;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined8 *puStack_68;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uStack_48 = 0xfffffffffffffffe;
  puStack_98 = &UNK_1419847fe;
  uStack_90 = 0;
  uStack_a0 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_a0;
  uStack_ec = 0xffffff;
  uStack_f8 = 0;
  uStack_dc = 0xffffff;
  uStack_e8 = 0;
  uStack_cc = 0xffffff;
  uStack_d8 = 0;
  uStack_7c = 0xffffff;
  uStack_88 = 0;
  uStack_b4 = 0xffffff;
  uStack_c0 = 0;
  uStack_a4 = 0xffffff;
  uStack_b0 = 0;
  uStack_6c = 0xffffff;
  puStack_78 = (undefined8 *)0x0;
  uRam0000000142182d90 = param_1;
  uStack_100 = param_2;
  uVar1 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x18a5f/*var:LANGUAGE_FILE*/);
  uStack_50 = (ulonglong)(uint)uStack_50;
  uStack_58 = 0;
  *(undefined4 *)((longlong)param_3 + 0xc) = 5;
  *param_3 = 0;
  FUN_1416ab750(uRam00000001420dd7f0/*gml_Script_get_text*/);
  uStack_90 = 2;
  if ((0x46U >> (uStack_7c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_88);
  }
  FUN_1416ab000(&uStack_88,0x14217f610);
  if (param_4 < 1) {
    puVar2 = &DAT_1420b1000;
  }
  else {
    puVar2 = (undefined *)*param_5;
  }
  FUN_1400019a0(&uStack_c0,puVar2);
  if (param_4 < 2) {
    puVar2 = &DAT_1420b1000;
  }
  else {
    puVar2 = (undefined *)param_5[1];
  }
  FUN_1400019a0(&uStack_b0,puVar2);
  uStack_90 = 4;
  func_0x0001416ce870(param_1,uRam00000001420d59d8/*working_directory*/,0x80000000,&puStack_78);
  uStack_5c = uStack_6c;
  uStack_60 = uStack_70;
  if ((0x46U >> (uStack_6c & 0x1f) & 1) == 0) {
    puStack_68 = puStack_78;
  }
  else {
    FUN_1401a0220(&puStack_68,&puStack_78);
  }
  FUN_140003ca0(&puStack_68,uVar1);
  if (((uStack_5c & 0xffffff) == 1) && (puStack_68 != (undefined8 *)0x0)) {
    uVar1 = *puStack_68;
  }
  else {
    uVar1 = 0;
  }
  FUN_141700990(uVar1);
  if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
    FUN_140001b50(&puStack_68);
  }
  uStack_90 = 6;
  if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  uStack_58 = 0;
  uStack_50 = 0x500000000;
  puStack_118 = &uStack_c0;
  puStack_110 = &uStack_b0;
  if ((0x46U >> (uStack_cc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_d8);
  }
  FUN_1416ab000(&uStack_d8,0x14217f610);
  puStack_108 = &uStack_d8;
  uVar1 = FUN_1416ab210(param_1,uStack_100,&uStack_58,3,uRam00000001420da540/*ini_read_string*/,&puStack_118);
  FUN_1400019a0(&uStack_88,uVar1);
  uStack_90 = 8;
  if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  uStack_58 = 0;
  uStack_50 = 0x500000000;
  FUN_1416ab210(param_1,uStack_100,&uStack_58,0,uRam00000001420da550/*ini_close*/,0);
  uStack_90 = 10;
  FUN_1400019a0(param_3,&uStack_88);
  if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  if ((0x46U >> (uStack_6c & 0x1f) & 1) != 0) {
    FUN_140001b50(&puStack_78);
  }
  if ((0x46U >> (uStack_a4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b0);
  }
  if ((0x46U >> (uStack_b4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c0);
  }
  if ((0x46U >> (uStack_7c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_88);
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
  puRam0000000142182d78 = (undefined8 *)uStack_a0;
  return param_3;
}


