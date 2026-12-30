// Function: gml_Script___draw_sigil_calcposy_gml_Object_oControl_Pause_Create_0 @ 0x14071cf00

undefined8 *
gml_Script___draw_sigil_calcposy_gml_Object_oControl_Pause_Create_0
          (undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4,undefined8 *param_5
          )

{
  longlong lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined8 uStack_a0;
  undefined *puStack_98;
  undefined4 uStack_90;
  undefined8 uStack_88;
  uint uStack_7c;
  undefined8 uStack_78;
  uint uStack_6c;
  undefined8 uStack_68;
  uint uStack_5c;
  double dStack_50;
  uint uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  uint uStack_34;
  undefined8 uStack_30;
  
  uStack_30 = 0xfffffffffffffffe;
  puStack_98 = &UNK_141987fe8;
  uStack_90 = 0;
  uStack_a0 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_a0;
  uStack_7c = 0xffffff;
  uStack_88 = 0;
  uStack_6c = 0xffffff;
  uStack_78 = 0;
  uStack_5c = 0xffffff;
  uStack_68 = 0;
  uRam0000000142182d90 = param_1;
  *(undefined4 *)((longlong)param_3 + 0xc) = 5;
  *param_3 = 0;
  FUN_1416ab750(uRam00000001420df070/*gml_Script___draw_sigil_calcposy_gml_Object_oControl_Pause_Create_0*/);
  uStack_90 = 0x124;
  if (param_4 < 3) {
    puVar4 = &DAT_1420b1000;
    puVar2 = &DAT_1420b1000;
    if (param_4 < 1) goto code_r0x00014071cfc0;
  }
  else {
    puVar4 = (undefined *)param_5[2];
  }
  puVar2 = (undefined *)*param_5;
code_r0x00014071cfc0:
  lVar1 = FUN_141693ca0(puVar2);
  dStack_50 = (double)(lVar1 / 3);
  uStack_44 = 0;
  FUN_140001fe0(&dStack_50,puVar4);
  if (param_4 < 2) {
    puVar3 = (undefined8 *)&DAT_1420b1000;
  }
  else {
    puVar3 = (undefined8 *)param_5[1];
  }
  uStack_34 = *(uint *)((longlong)puVar3 + 0xc);
  uStack_38 = *(undefined4 *)(puVar3 + 1);
  if ((0x46U >> (uStack_34 & 0x1f) & 1) == 0) {
    uStack_40 = *puVar3;
  }
  else {
    FUN_14071f3c0(&uStack_40);
  }
  FUN_140003ca0(&uStack_40,&dStack_50);
  FUN_1400019a0(param_3,&uStack_40);
  if ((0x46U >> (uStack_34 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_40);
  }
  if ((0x46U >> (uStack_44 & 0x1f) & 1) != 0) {
    FUN_140001b50(&dStack_50);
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


