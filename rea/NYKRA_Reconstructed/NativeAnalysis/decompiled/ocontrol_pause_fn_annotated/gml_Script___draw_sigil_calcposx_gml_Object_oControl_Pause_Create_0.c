// Function: gml_Script___draw_sigil_calcposx_gml_Object_oControl_Pause_Create_0 @ 0x14071cac0

undefined8 *
gml_Script___draw_sigil_calcposx_gml_Object_oControl_Pause_Create_0
          (undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4,undefined8 *param_5
          )

{
  uint uVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uStack_b0;
  undefined *puStack_a8;
  undefined4 uStack_a0;
  undefined1 auStack_98 [12];
  uint uStack_8c;
  undefined8 uStack_88;
  uint uStack_7c;
  undefined8 uStack_78;
  uint uStack_6c;
  undefined8 uStack_68;
  uint uStack_5c;
  undefined8 uStack_50;
  uint uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  uint uStack_34;
  undefined8 uStack_30;
  
  uStack_30 = 0xfffffffffffffffe;
  puStack_a8 = &UNK_141987fa4;
  uStack_a0 = 0;
  uStack_b0 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_b0;
  uStack_7c = 0xffffff;
  uStack_88 = 0;
  uStack_6c = 0xffffff;
  uStack_78 = 0;
  uStack_5c = 0xffffff;
  uStack_68 = 0;
  uRam0000000142182d90 = param_1;
  *(undefined4 *)((longlong)param_3 + 0xc) = 5;
  *param_3 = 0;
  FUN_1416ab750(uRam00000001420df060/*gml_Script___draw_sigil_calcposx_gml_Object_oControl_Pause_Create_0*/);
  uStack_a0 = 0x11f;
  if (param_4 < 3) {
    puVar3 = &DAT_1420b1000;
    if (param_4 < 1) {
      puVar2 = (undefined8 *)&DAT_1420b1000;
      uVar1 = uRam00000001420b100c;
    }
    else {
      puVar2 = (undefined8 *)*param_5;
      uVar1 = *(uint *)((longlong)puVar2 + 0xc);
    }
  }
  else {
    puVar3 = (undefined *)param_5[2];
    puVar2 = (undefined8 *)*param_5;
    uVar1 = *(uint *)((longlong)puVar2 + 0xc);
  }
  if ((uVar1 & 0xffffff) == 0) {
    uVar4 = *puVar2;
  }
  else {
    uVar4 = FUN_1416940c0();
  }
  uStack_50 = FUN_141944a50(uVar4,0x4008000000000000/*3 (obj:oKS_Reality)*/);
  uStack_44 = 0;
  FUN_140001fe0(&uStack_50,puVar3);
  FUN_140009980(auStack_98,&uStack_50,0x3fe0000000000000/*0.5*/);
  if (param_4 < 2) {
    puVar2 = (undefined8 *)&DAT_1420b1000;
  }
  else {
    puVar2 = (undefined8 *)param_5[1];
  }
  uStack_34 = *(uint *)((longlong)puVar2 + 0xc);
  uStack_38 = *(undefined4 *)(puVar2 + 1);
  if ((0x46U >> (uStack_34 & 0x1f) & 1) == 0) {
    uStack_40 = *puVar2;
  }
  else {
    FUN_14071f3c0(&uStack_40);
  }
  FUN_140003ca0(&uStack_40,auStack_98);
  FUN_1400019a0(param_3,&uStack_40);
  if ((0x46U >> (uStack_34 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_40);
  }
  if ((0x46U >> (uStack_8c & 0x1f) & 1) != 0) {
    FUN_140001b50(auStack_98);
  }
  if ((0x46U >> (uStack_44 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_50);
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
  puRam0000000142182d78 = (undefined8 *)uStack_b0;
  return param_3;
}


