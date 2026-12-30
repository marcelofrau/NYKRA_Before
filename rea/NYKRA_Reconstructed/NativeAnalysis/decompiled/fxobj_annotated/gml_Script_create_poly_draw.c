// Function: gml_Script_create_poly_draw @ 0x14012fc00

undefined8 *
gml_Script_create_poly_draw
          (undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4,undefined8 *param_5
          )

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 *puStack_250;
  undefined8 *puStack_248;
  undefined8 *puStack_240;
  undefined8 *puStack_238;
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
  undefined8 uStack_98;
  uint uStack_8c;
  undefined8 uStack_88;
  uint uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined *puStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  uint uStack_44;
  undefined8 uStack_40;
  
  uStack_40 = 0xfffffffffffffffe;
  puStack_60 = &UNK_141984090;
  uStack_58 = 0;
  uStack_68 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_68;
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
  uStack_44 = 0xffffff;
  uStack_50 = 0;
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
  uStack_7c = 0xffffff;
  uStack_88 = 0;
  uStack_70 = (ulonglong)(uint)uStack_70;
  uStack_78 = 0;
  uRam0000000142182d90 = param_1;
  *(undefined4 *)((longlong)param_3 + 0xc) = 5;
  *param_3 = 0;
  FUN_1416ab750(uRam00000001420dd3d0/*gml_Script_create_poly_draw*/);
  uStack_58 = 3;
  if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_78);
  }
  uStack_78 = 0;
  uStack_70 = 0x500000000;
  if (param_4 < 1) {
    puVar2 = &DAT_1420b1000;
  }
  else {
    puVar2 = (undefined *)*param_5;
  }
  FUN_1400019a0(&uStack_158,puVar2);
  if (param_4 < 2) {
    puVar2 = &DAT_1420b1000;
  }
  else {
    puVar2 = (undefined *)param_5[1];
  }
  puStack_250 = &uStack_158;
  FUN_1400019a0(&uStack_148,puVar2);
  if (param_4 < 3) {
    puVar2 = &DAT_1420b1000;
  }
  else {
    puVar2 = (undefined *)param_5[2];
  }
  puStack_248 = &uStack_148;
  FUN_1400019a0(&uStack_138,puVar2);
  puStack_240 = &uStack_138;
  FUN_140002730(&uStack_128,0x1420b33d0);
  puStack_238 = &uStack_128;
  uVar1 = FUN_1416ab210(param_1,param_2,&uStack_78,4,uRam00000001420da400/*instance_create_depth*/,&puStack_250);
  FUN_1400019a0(&uStack_50,uVar1);
  uStack_58 = 4;
  if (param_4 < 4) {
    puVar2 = &DAT_1420b1000;
  }
  else {
    puVar2 = (undefined *)param_5[3];
  }
  FUN_1400019a0(&uStack_118,puVar2);
  FUN_1416d0720(&uStack_50,0x18c41/*var:s*/,0x80000000,&uStack_118);
  uStack_58 = 5;
  if (param_4 < 5) {
    puVar2 = &DAT_1420b1000;
  }
  else {
    puVar2 = (undefined *)param_5[4];
  }
  FUN_1400019a0(&uStack_108,puVar2);
  FUN_1416d0720(&uStack_50,0x187bc/*var:c*/,0x80000000,&uStack_108);
  uStack_58 = 6;
  if (param_4 < 6) {
    puVar2 = &DAT_1420b1000;
  }
  else {
    puVar2 = (undefined *)param_5[5];
  }
  FUN_1400019a0(&uStack_f8,puVar2);
  FUN_1416d0720(&uStack_50,0x18d06/*var:sr*/,0x80000000,&uStack_f8);
  uStack_58 = 7;
  if (param_4 < 7) {
    puVar2 = &DAT_1420b1000;
  }
  else {
    puVar2 = (undefined *)param_5[6];
  }
  FUN_1400019a0(&uStack_e8,puVar2);
  FUN_1416d0720(&uStack_50,0x188f6/*var:er*/,0x80000000,&uStack_e8);
  uStack_58 = 8;
  if (param_4 < 8) {
    puVar2 = &DAT_1420b1000;
  }
  else {
    puVar2 = (undefined *)param_5[7];
  }
  FUN_1400019a0(&uStack_d8,puVar2);
  FUN_1416d0720(&uStack_50,0x18d4a/*var:sw*/,0x80000000,&uStack_d8);
  uStack_58 = 9;
  if (param_4 < 9) {
    puVar2 = &DAT_1420b1000;
  }
  else {
    puVar2 = (undefined *)param_5[8];
  }
  FUN_1400019a0(&uStack_c8,puVar2);
  FUN_1416d0720(&uStack_50,0x188f8/*var:ew*/,0x80000000,&uStack_c8);
  uStack_58 = 10;
  if (param_4 < 10) {
    puVar2 = &DAT_1420b1000;
  }
  else {
    puVar2 = (undefined *)param_5[9];
  }
  FUN_1400019a0(&uStack_b8,puVar2);
  FUN_1416d0720(&uStack_50,0x1870b/*var:an*/,0x80000000,&uStack_b8);
  uStack_58 = 0xb;
  if (param_4 < 0xb) {
    puVar2 = &DAT_1420b1000;
  }
  else {
    puVar2 = (undefined *)param_5[10];
  }
  FUN_1400019a0(&uStack_a8,puVar2);
  FUN_1416d0720(&uStack_50,0x1871c/*var:ang*/,0x80000000,&uStack_a8);
  uStack_58 = 0xc;
  if (param_4 < 0xc) {
    puVar2 = &DAT_1420b1000;
  }
  else {
    puVar2 = (undefined *)param_5[0xb];
  }
  FUN_1400019a0(&uStack_98,puVar2);
  FUN_1416d0720(&uStack_50,0x1871d/*var:ang_add*/,0x80000000,&uStack_98);
  uStack_58 = 0xd;
  if (param_4 < 0xd) {
    puVar2 = &DAT_1420b1000;
  }
  else {
    puVar2 = (undefined *)param_5[0xc];
  }
  FUN_1400019a0(&uStack_88,puVar2);
  FUN_1416d0720(&uStack_50,0x18971/*var:glow*/,0x80000000,&uStack_88);
  if ((0x46U >> (uStack_70._4_4_ & 0x1f) & 1) != 0) {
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
  if ((0x46U >> (uStack_44 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_50);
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
  puRam0000000142182d78 = (undefined8 *)uStack_68;
  return param_3;
}


