// Function: gml_Object_oControl_Other_2 @ 0x140670e50

/* WARNING: Removing unreachable block (ram,0x000140671072) */
/* WARNING: Removing unreachable block (ram,0x00014067109b) */
/* WARNING: Removing unreachable block (ram,0x0001406710c9) */
/* WARNING: Removing unreachable block (ram,0x0001406710f2) */

void gml_Object_oControl_Other_2(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 in_stack_fffffffffffffdf8;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puStack_1f8;
  undefined8 *puStack_1f0;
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
  undefined *puStack_f8;
  undefined4 uStack_f0;
  undefined8 uStack_e8;
  uint uStack_dc;
  undefined8 uStack_d8;
  uint uStack_cc;
  undefined8 uStack_c8;
  uint uStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  uint uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  
  uStack_38 = 0xfffffffffffffffe;
  uStack_50 = 0x500000000;
  uStack_58 = 0;
  uStack_90 = 0x500000000;
  uStack_98 = 0;
  uStack_a0 = 0x500000000;
  uStack_a8 = 0;
  uStack_b0 = 0x500000000;
  uStack_b8 = 0;
  uStack_bc = 0xffffff;
  uStack_c8 = 0;
  uStack_cc = 0xffffff;
  uStack_d8 = 0;
  uStack_dc = 0xffffff;
  uStack_e8 = 0;
  uStack_f0 = 9;
  puStack_f8 = &UNK_141987c2e;
  uStack_100 = puRam0000000142182d78;
  uStack_104 = 0xffffff;
  uStack_110 = 0;
  uStack_114 = 0xffffff;
  uStack_120 = 0;
  uStack_124 = 0xffffff;
  uStack_130 = 0;
  uStack_134 = 0xffffff;
  uStack_140 = 0;
  uStack_144 = 0xffffff;
  uStack_150 = 0;
  uStack_154 = 0xffffff;
  uStack_160 = 0;
  uStack_164 = 0xffffff;
  uStack_170 = 0;
  uStack_174 = 0xffffff;
  uStack_180 = 0;
  uStack_184 = 0xffffff;
  uStack_190 = 0;
  uStack_194 = 0xffffff;
  uStack_1a0 = 0;
  uStack_1a4 = 0xffffff;
  uStack_1b0 = 0;
  uStack_1b4 = 0xffffff;
  uStack_1c0 = 0;
  uStack_1c4 = 0xffffff;
  uStack_1d0 = 0;
  uStack_1d4 = 0xffffff;
  uStack_1e0 = 0;
  uStack_88 = 0;
  uStack_80 = 0x500000000;
  uVar2 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20),uRam00000001420db140);
  puRam0000000142182d78 = &uStack_100;
  uRam0000000142182d90 = param_1;
  uVar1 = FUN_1416ab210(param_1,param_2,&uStack_a8,0,uVar2,0);
  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_140004520(auStack_78,uVar1,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
  uVar2 = CONCAT44(uVar3,uRam00000001420da0a0);
  uVar1 = FUN_1416ab210(param_1,param_2,&uStack_b8,0,uVar2,0);
  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_140004520(&uStack_68,uVar1,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
  uStack_3c = uStack_5c;
  uStack_40 = uStack_60;
  if ((0x46U >> (uStack_5c & 0x1f) & 1) == 0) {
    uStack_48 = uStack_68;
  }
  else {
    FUN_140671ee0(&uStack_48,&uStack_68);
  }
  FUN_140003e00(&uStack_48,auStack_78);
  FUN_1400019a0(&uStack_e8,&uStack_48);
  if ((0x46U >> (uStack_3c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_48);
  }
  if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_68);
  }
  if ((0x46U >> (uStack_6c & 0x1f) & 1) != 0) {
    FUN_140001b50(auStack_78);
  }
  uVar2 = CONCAT44(uVar3,uRam00000001420db150);
  puStack_1f8 = &uStack_e8;
  uVar1 = FUN_1416ab210(param_1,param_2,&uStack_88,0,uVar2,0);
  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_140004520(auStack_78,uVar1,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
  uVar2 = CONCAT44(uVar3,uRam00000001420da0b0);
  uVar1 = FUN_1416ab210(param_1,param_2,&uStack_98,0,uVar2,0);
  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_140004520(&uStack_68,uVar1,0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/);
  uStack_3c = uStack_5c;
  uStack_40 = uStack_60;
  if ((0x46U >> (uStack_5c & 0x1f) & 1) == 0) {
    uStack_48 = uStack_68;
  }
  else {
    FUN_140671ee0(&uStack_48,&uStack_68);
  }
  FUN_140003e00(&uStack_48,auStack_78);
  FUN_1400019a0(&uStack_d8,&uStack_48);
  if ((0x46U >> (uStack_3c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_48);
  }
  if ((0x46U >> (uStack_5c & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_68);
  }
  if ((0x46U >> (uStack_6c & 0x1f) & 1) != 0) {
    FUN_140001b50(auStack_78);
  }
  uVar1 = CONCAT44(uVar3,uRam00000001420db130);
  puStack_1f0 = &uStack_d8;
  FUN_1416ab210(param_1,param_2,&uStack_58,2,uVar1,&puStack_1f8);
  uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
  uStack_f0 = 10;
  if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  uStack_58 = 0;
  uStack_50 = 0x500000000;
  FUN_1416ab210(param_1,param_2,&uStack_58,0,CONCAT44(uVar3,uRam00000001420db160),0);
  uStack_f0 = 0xc;
  if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  uStack_58 = 0;
  uStack_50 = 0x500000000;
  FUN_140174f80(param_1,param_2,&uStack_58,0,0);
  uStack_f0 = 0xd;
  uRam0000000142182d90 = 0x109fa;
  if ((0x46U >> (uStack_bc & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_c8);
  }
  uStack_bc = 0;
  uStack_c8 = 0x4000000000000000/*2 (obj:oDlg_Iie_GatnaGone)*/;
  FUN_1416cfae0(param_1,uRam00000001420d5a48,2,&uStack_c8);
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
  if ((0x46U >> (uStack_80._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_88);
  }
  if ((0x46U >> (uStack_90._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_98);
  }
  if ((0x46U >> (uStack_a0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_a8);
  }
  if ((0x46U >> (uStack_b0._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_b8);
  }
  if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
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
  puRam0000000142182d78 = (undefined8 *)uStack_100;
  return;
}


