// Function: gml_Script_sound_voice_Nanis @ 0x140031bb0

undefined8 * gml_Script_sound_voice_Nanis(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puStack_f8;
  undefined8 *puStack_f0;
  undefined8 *puStack_e8;
  undefined8 *puStack_e0;
  undefined8 *puStack_d8;
  undefined8 *puStack_d0;
  undefined8 *puStack_c8;
  undefined8 uStack_c0;
  undefined *puStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  uint uStack_9c;
  undefined8 uStack_98;
  uint uStack_8c;
  undefined8 uStack_88;
  uint uStack_7c;
  undefined8 uStack_78;
  uint uStack_6c;
  undefined8 uStack_68;
  uint uStack_5c;
  undefined8 uStack_58;
  uint uStack_4c;
  undefined8 uStack_48;
  uint uStack_3c;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  uStack_20 = 0xfffffffffffffffe;
  puStack_b8 = &UNK_1419824b6;
  uStack_b0 = 0;
  uStack_c0 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_c0;
  uStack_9c = 0xffffff;
  uStack_a8 = 0;
  uStack_8c = 0xffffff;
  uStack_98 = 0;
  uStack_7c = 0xffffff;
  uStack_88 = 0;
  uStack_6c = 0xffffff;
  uStack_78 = 0;
  uStack_5c = 0xffffff;
  uStack_68 = 0;
  uStack_4c = 0xffffff;
  uStack_58 = 0;
  uStack_3c = 0xffffff;
  uStack_48 = 0;
  uStack_28 = (ulonglong)(uint)uStack_28;
  uStack_30 = 0;
  uRam0000000142182d90 = param_1;
  *(undefined4 *)((longlong)param_3 + 0xc) = 5;
  *param_3 = 0;
  FUN_1416ab750(uRam00000001420dc4d0/*gml_Script_sound_voice_Nanis*/);
  uStack_b0 = 2;
  if ((0x46U >> (uStack_28._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_30);
  }
  uStack_30 = 0;
  uStack_28 = 0x500000000;
  FUN_140002730(&uStack_a8,0x1420b1530);
  puStack_f8 = &uStack_a8;
  FUN_140002730(&uStack_98,0x1420b1540);
  puStack_f0 = &uStack_98;
  FUN_140002730(&uStack_88,0x1420b1550);
  puStack_e8 = &uStack_88;
  FUN_140002730(&uStack_78,0x1420b1560);
  puStack_e0 = &uStack_78;
  FUN_140002730(&uStack_68,0x1420b1570);
  puStack_d8 = &uStack_68;
  FUN_140002730(&uStack_58,0x1420b1580);
  puStack_d0 = &uStack_58;
  FUN_140002730(&uStack_48,0x1420b1590);
  puStack_c8 = &uStack_48;
  uVar1 = FUN_1416cd660(&uStack_30,7,&puStack_f8);
  FUN_1400019a0(param_3,uVar1);
  if ((0x46U >> (uStack_28._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_30);
  }
  if ((0x46U >> (uStack_3c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_48);
  }
  if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_68);
  }
  if ((0x46U >> (uStack_6c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_78);
  }
  if ((0x46U >> (uStack_7c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_88);
  }
  if ((0x46U >> (uStack_8c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_98);
  }
  if ((0x46U >> (uStack_9c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  puRam0000000142182d78 = (undefined8 *)uStack_c0;
  return param_3;
}


