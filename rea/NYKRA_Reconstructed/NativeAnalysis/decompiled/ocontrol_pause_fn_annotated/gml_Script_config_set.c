// Function: gml_Script_config_set @ 0x14011fce0

undefined8 *
gml_Script_config_set
          (undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4,undefined8 *param_5
          )

{
  undefined *puVar1;
  undefined8 *puStack_b8;
  undefined8 *puStack_b0;
  undefined8 *puStack_a8;
  undefined8 uStack_a0;
  undefined *puStack_98;
  undefined4 uStack_90;
  undefined8 uStack_88;
  uint uStack_7c;
  undefined8 uStack_78;
  uint uStack_6c;
  undefined8 uStack_68;
  uint uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uStack_48 = 0xfffffffffffffffe;
  puStack_98 = &UNK_141983e20;
  uStack_90 = 0;
  uStack_a0 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_a0;
  uStack_7c = 0xffffff;
  uStack_88 = 0;
  uStack_6c = 0xffffff;
  uStack_78 = 0;
  uStack_5c = 0xffffff;
  uStack_68 = 0;
  uStack_50 = (ulonglong)(uint)uStack_50;
  uStack_58 = 0;
  uRam0000000142182d90 = param_1;
  *(undefined4 *)((longlong)param_3 + 0xc) = 5;
  *param_3 = 0;
  FUN_1416ab750(uRam00000001420dd270/*gml_Script_config_set*/);
  uStack_90 = 4;
  FUN_141700990(0x1420b3318);
  uStack_90 = 5;
  if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  uStack_58 = 0;
  uStack_50 = 0x500000000;
  if (param_4 < 1) {
    puVar1 = &DAT_1420b1000;
  }
  else {
    puVar1 = (undefined *)*param_5;
  }
  FUN_1400019a0(&uStack_88,puVar1);
  if (param_4 < 2) {
    puVar1 = &DAT_1420b1000;
  }
  else {
    puVar1 = (undefined *)param_5[1];
  }
  puStack_b8 = &uStack_88;
  FUN_1400019a0(&uStack_78,puVar1);
  if (param_4 < 3) {
    puVar1 = &DAT_1420b1000;
  }
  else {
    puVar1 = (undefined *)param_5[2];
  }
  puStack_b0 = &uStack_78;
  FUN_1400019a0(&uStack_68,puVar1);
  puStack_a8 = &uStack_68;
  FUN_1416ab210(param_1,param_2,&uStack_58,3,uRam00000001420da800/*ini_write_string*/,&puStack_b8);
  uStack_90 = 6;
  if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_58);
  }
  uStack_58 = 0;
  uStack_50 = 0x500000000;
  FUN_1416ab210(param_1,param_2,&uStack_58,0,uRam00000001420da550/*ini_close*/,0);
  if ((0x46U >> (uStack_50._4_4_ & 0x1f) & 1) != 0) {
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
  puRam0000000142182d78 = (undefined8 *)uStack_a0;
  return param_3;
}


