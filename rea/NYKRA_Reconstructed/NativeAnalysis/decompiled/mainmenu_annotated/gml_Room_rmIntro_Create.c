// Function: gml_Room_rmIntro_Create @ 0x14021df10

void gml_Room_rmIntro_Create(undefined8 param_1)

{
  int iVar1;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined *puStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  
  uStack_10 = 0xfffffffffffffffe;
  puStack_20 = &UNK_141985095;
  uStack_18 = 0;
  uStack_28 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_28;
  uStack_38 = 0;
  uStack_30 = 0;
  uRam0000000142182d90 = param_1;
  FUN_1416d0010(0x4f,0x18966/*var:game_start*/,0x80000000,&uStack_38,0,0);
  uStack_3c = 0;
  uStack_48 = 0;
  iVar1 = FUN_1416d9df0(&uStack_38,&uStack_48,uRam00000001420f6b08,0);
  if (iVar1 == 0) {
    uStack_18 = 3;
    func_0x0001416f8330();
  }
  puRam0000000142182d78 = (undefined8 *)uStack_28;
  return;
}


