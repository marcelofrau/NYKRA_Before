// Function: gml_Script_sound_voice_TaffRadio @ 0x140035ad0

undefined8 *
gml_Script_sound_voice_TaffRadio(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puStack_148;
  undefined8 *puStack_140;
  undefined8 *puStack_138;
  undefined8 *puStack_130;
  undefined8 *puStack_128;
  undefined8 *puStack_120;
  undefined8 *puStack_118;
  undefined8 *puStack_110;
  undefined8 *puStack_108;
  undefined8 *puStack_100;
  undefined8 uStack_f0;
  undefined *puStack_e8;
  undefined4 uStack_e0;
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
  puStack_e8 = &UNK_1419826ce;
  uStack_e0 = 0;
  uStack_f0 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_f0;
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
  FUN_1416ab750(uRam00000001420dc5d0/*gml_Script_sound_voice_TaffRadio*/);
  uStack_e0 = 2;
  if ((0x46U >> (uStack_28._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_30);
  }
  uStack_30 = 0;
  uStack_28 = 0x500000000;
  FUN_140002730(&uStack_d8,0x1420b1980);
  puStack_148 = &uStack_d8;
  FUN_140002730(&uStack_c8,0x1420b1990);
  puStack_140 = &uStack_c8;
  FUN_140002730(&uStack_b8,0x1420b19a0);
  puStack_138 = &uStack_b8;
  FUN_140002730(&uStack_a8,0x1420b19b0);
  puStack_130 = &uStack_a8;
  FUN_140002730(&uStack_98,0x1420b19c0);
  puStack_128 = &uStack_98;
  FUN_140002730(&uStack_88,0x1420b19d0);
  puStack_120 = &uStack_88;
  FUN_140002730(&uStack_78,0x1420b19e0);
  puStack_118 = &uStack_78;
  FUN_140002730(&uStack_68,0x1420b19f0);
  puStack_110 = &uStack_68;
  FUN_140002730(&uStack_58,0x1420b1a00);
  puStack_108 = &uStack_58;
  FUN_140002730(&uStack_48,0x1420b1a10);
  puStack_100 = &uStack_48;
  uVar1 = FUN_1416cd660(&uStack_30,10,&puStack_148);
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
  if ((0x46U >> (uStack_ac & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  if ((0x46U >> (uStack_bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  if ((0x46U >> (uStack_cc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_d8);
  }
  puRam0000000142182d78 = (undefined8 *)uStack_f0;
  return param_3;
}


