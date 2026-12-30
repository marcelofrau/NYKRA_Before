// Function: gml_Script_vertex_point_add @ 0x14019f490

undefined8 *
gml_Script_vertex_point_add
          (undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4,undefined8 *param_5
          )

{
  uint uVar1;
  undefined8 *puVar2;
  double *pdVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  double dVar8;
  undefined8 uStack_d0;
  undefined *puStack_c8;
  undefined4 uStack_c0;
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
  undefined8 uStack_60;
  
  uStack_60 = 0xfffffffffffffffe;
  puStack_c8 = &UNK_1419847c0;
  uStack_c0 = 0;
  uStack_d0 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_d0;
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
  uRam0000000142182d90 = param_1;
  *(undefined4 *)((longlong)param_3 + 0xc) = 5;
  *param_3 = 0;
  FUN_1416ab750(uRam00000001420dd7d0/*gml_Script_vertex_point_add*/);
  uStack_c0 = 2;
  puVar2 = (undefined8 *)&DAT_1420b1000;
  if (3 < param_4) {
    puVar2 = (undefined8 *)param_5[3];
  }
  if ((*(uint *)((longlong)puVar2 + 0xc) & 0xffffff) == 0) {
    uVar4 = (undefined4)*puVar2;
    uVar9 = (undefined4)((ulonglong)*puVar2 >> 0x20);
  }
  else {
    uVar7 = FUN_1416940c0();
    uVar4 = (undefined4)uVar7;
    uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
  }
  puVar2 = (undefined8 *)&DAT_1420b1000;
  if (2 < param_4) {
    puVar2 = (undefined8 *)param_5[2];
  }
  if ((*(uint *)((longlong)puVar2 + 0xc) & 0xffffff) == 0) {
    uVar5 = (undefined4)*puVar2;
    uVar10 = (undefined4)((ulonglong)*puVar2 >> 0x20);
  }
  else {
    uVar7 = FUN_1416940c0();
    uVar5 = (undefined4)uVar7;
    uVar10 = (undefined4)((ulonglong)uVar7 >> 0x20);
  }
  puVar2 = (undefined8 *)&DAT_1420b1000;
  if (1 < param_4) {
    puVar2 = (undefined8 *)param_5[1];
  }
  if ((*(uint *)((longlong)puVar2 + 0xc) & 0xffffff) == 0) {
    uVar6 = (undefined4)*puVar2;
    uVar11 = (undefined4)((ulonglong)*puVar2 >> 0x20);
  }
  else {
    uVar7 = FUN_1416940c0();
    uVar6 = (undefined4)uVar7;
    uVar11 = (undefined4)((ulonglong)uVar7 >> 0x20);
  }
  if (param_4 < 1) {
    pdVar3 = (double *)&DAT_1420b1000;
    uVar1 = uRam00000001420b100c;
  }
  else {
    pdVar3 = (double *)*param_5;
    uVar1 = *(uint *)((longlong)pdVar3 + 0xc);
  }
  if ((uVar1 & 0xffffff) == 0) {
    dVar8 = *pdVar3;
  }
  else {
    dVar8 = (double)FUN_1416940c0();
  }
  FUN_1416dcd10((longlong)dVar8,(float)(double)CONCAT44(uVar11,uVar6),
                (float)(double)CONCAT44(uVar10,uVar5),(float)(double)CONCAT44(uVar9,uVar4));
  uStack_c0 = 3;
  puVar2 = (undefined8 *)&DAT_1420b1000;
  if (4 < param_4) {
    puVar2 = (undefined8 *)param_5[4];
  }
  if ((*(uint *)((longlong)puVar2 + 0xc) & 0xffffff) == 0) {
    uVar4 = (undefined4)*puVar2;
    uVar9 = (undefined4)((ulonglong)*puVar2 >> 0x20);
  }
  else {
    uVar7 = FUN_1416940c0();
    uVar4 = (undefined4)uVar7;
    uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
  }
  if (param_4 < 1) {
    pdVar3 = (double *)&DAT_1420b1000;
    uVar1 = uRam00000001420b100c;
  }
  else {
    pdVar3 = (double *)*param_5;
    uVar1 = *(uint *)((longlong)pdVar3 + 0xc);
  }
  if ((uVar1 & 0xffffff) == 0) {
    dVar8 = *pdVar3;
  }
  else {
    dVar8 = (double)FUN_1416940c0();
  }
  FUN_1416dca20((longlong)dVar8,(longlong)(double)CONCAT44(uVar9,uVar4),0x3f800000);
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
  puRam0000000142182d78 = (undefined8 *)uStack_d0;
  return param_3;
}


