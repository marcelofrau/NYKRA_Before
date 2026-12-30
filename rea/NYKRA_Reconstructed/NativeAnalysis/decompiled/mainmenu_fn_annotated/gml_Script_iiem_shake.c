// Function: gml_Script_iiem_shake @ 0x1400b8cc0

undefined8 * gml_Script_iiem_shake(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puStack_1c8;
  undefined8 *puStack_1c0;
  undefined8 *puStack_1b8;
  undefined8 *puStack_1b0;
  undefined8 *puStack_1a8;
  undefined8 *puStack_1a0;
  undefined8 *puStack_198;
  undefined8 *puStack_190;
  undefined8 *puStack_188;
  undefined8 *puStack_180;
  undefined8 *puStack_178;
  undefined8 *puStack_170;
  undefined8 uStack_160;
  undefined *puStack_158;
  undefined4 uStack_150;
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
  undefined8 uStack_80;
  uint uStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uStack_40 = 0xfffffffffffffffe;
  puStack_158 = &UNK_141983362;
  uStack_150 = 0;
  uStack_160 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_160;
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
  uStack_68 = (ulonglong)(uint)uStack_68;
  uStack_70 = 0;
  uStack_58 = (ulonglong)(uint)uStack_58;
  uStack_60 = 0;
  uStack_48 = (ulonglong)(uint)uStack_48;
  uStack_50 = 0;
  uRam0000000142182d90 = param_1;
  *(undefined4 *)((longlong)param_3 + 0xc) = 5;
  *param_3 = 0;
  FUN_1416ab750(uRam00000001420dcc80/*gml_Script_iiem_shake*/);
  if ((0x46U >> (uStack_68._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_70);
  }
  uStack_70 = 0;
  uStack_68 = 0x500000000;
  if ((0x46U >> (uStack_58._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_60);
  }
  uStack_60 = 0;
  uStack_58 = 0x500000000;
  if ((0x46U >> (uStack_48._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_50);
  }
  uStack_50 = 0;
  uStack_48 = 0x500000000;
  FUN_140002730(&uStack_148,0x14217f140);
  puStack_1c8 = &uStack_148;
  FUN_140002730(&uStack_138,0x1420b2a10);
  puStack_1c0 = &uStack_138;
  FUN_140002730(&uStack_128,0x14217f140);
  puStack_1b8 = &uStack_128;
  FUN_140002730(&uStack_118,0x14217f140);
  puStack_1b0 = &uStack_118;
  FUN_140002730(&uStack_108,0x14217f140);
  puStack_1a8 = &uStack_108;
  FUN_140002730(&uStack_f8,0x1420b2a20);
  puStack_1a0 = &uStack_f8;
  FUN_140002730(&uStack_e8,0x14217f140);
  puStack_198 = &uStack_e8;
  FUN_140002730(&uStack_d8,0x14217f140);
  puStack_190 = &uStack_d8;
  FUN_140002730(&uStack_c8,0x14217f140);
  puStack_188 = &uStack_c8;
  FUN_140002730(&uStack_b8,0x1420b2a30);
  puStack_180 = &uStack_b8;
  FUN_140002730(&uStack_a8,0x14217f140);
  puStack_178 = &uStack_a8;
  FUN_140002730(&uStack_98,0x14217f140);
  puStack_170 = &uStack_98;
  uVar1 = FUN_1416cd660(&uStack_50,4,&puStack_188);
  puVar2 = (undefined8 *)FUN_1416cd660(&uStack_60,4,&puStack_1a8);
  if ((*(uint *)((longlong)puVar2 + 0xc) & 0xffffff) == 0) {
    uVar3 = (undefined4)*puVar2;
  }
  else {
    uVar3 = FUN_1416940c0(puVar2);
  }
  puVar2 = (undefined8 *)FUN_1416cd660(&uStack_70,4,&puStack_1c8);
  if ((*(uint *)((longlong)puVar2 + 0xc) & 0xffffff) == 0) {
    uVar4 = *puVar2;
  }
  else {
    uVar4 = FUN_1416940c0(puVar2);
  }
  uStack_80 = FUN_1416cdc60(uVar4,uVar3);
  uStack_74 = 0;
  FUN_140001fe0(&uStack_80,uVar1);
  FUN_1400019a0(param_3,&uStack_80);
  if ((0x46U >> (uStack_74 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_80);
  }
  if ((0x46U >> (uStack_48._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_50);
  }
  if ((0x46U >> (uStack_58._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_60);
  }
  if ((0x46U >> (uStack_68._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_70);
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
  puRam0000000142182d78 = (undefined8 *)uStack_160;
  return param_3;
}


