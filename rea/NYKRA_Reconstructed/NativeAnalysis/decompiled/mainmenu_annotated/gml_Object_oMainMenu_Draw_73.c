// Function: gml_Object_oMainMenu_Draw_73 @ 0x14166c180

void gml_Object_oMainMenu_Draw_73(longlong *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  double *pdVar9;
  undefined8 *puVar10;
  double dVar11;
  undefined8 in_stack_fffffffffffffd28;
  undefined8 **ppuVar12;
  undefined4 uVar14;
  undefined8 uVar13;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 *puStack_2b8;
  undefined8 uStack_2b0;
  uint uStack_2a4;
  undefined8 uStack_2a0;
  uint uStack_294;
  undefined8 uStack_290;
  uint uStack_284;
  undefined8 uStack_280;
  uint uStack_274;
  undefined8 uStack_270;
  uint uStack_264;
  undefined8 uStack_260;
  uint uStack_254;
  undefined8 uStack_250;
  uint uStack_244;
  undefined8 uStack_240;
  uint uStack_234;
  undefined8 uStack_230;
  uint uStack_224;
  undefined8 uStack_220;
  uint uStack_214;
  undefined8 uStack_210;
  uint uStack_204;
  undefined8 uStack_200;
  uint uStack_1f4;
  undefined8 uStack_1f0;
  uint uStack_1e4;
  undefined8 uStack_1e0;
  uint uStack_1d4;
  undefined8 uStack_1d0;
  uint uStack_1c4;
  undefined8 uStack_1c0;
  uint uStack_1b4;
  undefined8 uStack_1b0;
  uint uStack_1a4;
  double *pdStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 *puStack_180;
  undefined8 *puStack_178;
  undefined8 *puStack_170;
  undefined8 *puStack_168;
  undefined8 *puStack_160;
  undefined8 *puStack_158;
  undefined8 *puStack_150;
  undefined8 *puStack_148;
  undefined8 *puStack_140;
  undefined8 *puStack_138;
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
  undefined *puStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffd28 >> 0x20);
  uStack_48 = 0xfffffffffffffffe;
  puStack_90 = &UNK_141999334;
  uStack_88 = 0;
  uStack_98 = puRam0000000142182d78;
  puRam0000000142182d78 = &uStack_98;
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
  plRam0000000142182d90 = param_1;
  uStack_70 = param_2;
  pdStack_1a0 = (double *)(**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x18943/*var:FONT_MAIN*/);
  uVar3 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x18816/*var:CMX*/);
  uVar4 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x18817/*var:CMY*/);
  puStack_180 = (undefined8 *)
                (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x1885f/*var:CY*/);
  uVar5 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x187f1/*var:CH*/);
  uVar6 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x18a4e/*var:kkd*/);
  uVar7 = (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x18a53/*var:kku*/);
  puStack_2b8 = (undefined8 *)
                (**(code **)(*plRam000000014218ecf8 + 8))(plRam000000014218ecf8,0x1885e/*var:CX*/);
  uStack_60._4_4_ = 0xffffff;
  uStack_68 = 0;
  uStack_78 = CONCAT44(0xffffff,(undefined4)uStack_78);
  uStack_80 = 0;
  uStack_188 = CONCAT44(0xffffff,(undefined4)uStack_188);
  uStack_190 = 0;
  uStack_2a4 = 0xffffff;
  uStack_2b0 = 0;
  uStack_294 = 0xffffff;
  uStack_2a0 = 0;
  uStack_284 = 0xffffff;
  uStack_290 = 0;
  uStack_274 = 0xffffff;
  uStack_280 = 0;
  uStack_264 = 0xffffff;
  uStack_270 = 0;
  uStack_254 = 0xffffff;
  uStack_260 = 0;
  uStack_244 = 0xffffff;
  uStack_250 = 0;
  uStack_234 = 0xffffff;
  uStack_240 = 0;
  uStack_224 = 0xffffff;
  uStack_230 = 0;
  uStack_214 = 0xffffff;
  uStack_220 = 0;
  uStack_204 = 0xffffff;
  uStack_210 = 0;
  uStack_1f4 = 0xffffff;
  uStack_200 = 0;
  uStack_1e4 = 0xffffff;
  uStack_1f0 = 0;
  uStack_1d4 = 0xffffff;
  uStack_1e0 = 0;
  uStack_1c4 = 0xffffff;
  uStack_1d0 = 0;
  uStack_1b4 = 0xffffff;
  uStack_1c0 = 0;
  uStack_1a4 = 0xffffff;
  uStack_1b0 = 0;
  uVar8 = (**(code **)(*param_1 + 8))(param_1,0x188f2/*var:endes*/);
  uStack_4c = 0;
  uStack_58 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
  iVar2 = FUN_1416d9df0(uVar8,&uStack_58,uRam00000001420f6b08,0);
  if (iVar2 == 0) {
    uVar8 = (**(code **)(*param_1 + 8))(param_1,0x18b1c/*var:nea1*/);
    uStack_4c = 0;
    uStack_58 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
    iVar2 = FUN_1416d9df0(uVar8,&uStack_58,uRam00000001420f6b08,0);
    if (iVar2 == 0) {
      uVar8 = (**(code **)(*param_1 + 8))(param_1,0x18b1d/*var:neago1*/);
      uStack_4c = 0;
      uStack_58 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
      iVar2 = FUN_1416d9df0(uVar8,&uStack_58,uRam00000001420f6b08,0);
      if (iVar2 == 0) {
        uVar8 = (**(code **)(*param_1 + 8))(param_1,0x18ad6/*var:mm_close*/);
        uStack_4c = 0;
        uStack_58 = 0;
        iVar2 = FUN_1416d9df0(uVar8,&uStack_58,uRam00000001420f6b08,0);
        if (iVar2 == 0) {
          uStack_88 = 1;
          uVar8 = (**(code **)(*param_1 + 8))(param_1,0x18814/*var:close_chapter_sure*/);
          uStack_4c = 0;
          uStack_58 = 0;
          iVar2 = FUN_1416d9df0(uVar8,&uStack_58,uRam00000001420f6b08,1);
          if (0 < iVar2) {
            uStack_88 = 6;
            if ((0x46U >> (uStack_60._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_68);
            }
            uStack_68 = 0;
            uStack_60 = 0x500000000;
            FUN_140002730(&uStack_128,0x142182d68);
            puStack_178 = &uStack_128;
            FUN_140002730(&uStack_118,0x1420cdca0);
            puStack_170 = &uStack_118;
            ppuVar12 = &puStack_178;
            FUN_14003ee60(param_1,uStack_70,&uStack_68,2,ppuVar12);
            uVar14 = (undefined4)((ulonglong)ppuVar12 >> 0x20);
            uStack_88 = 8;
            FUN_1416f1550(0x3f800000);
            uStack_88 = 9;
            if ((*(uint *)((longlong)pdStack_1a0 + 0xc) & 0xffffff) == 0) {
              dVar11 = *pdStack_1a0;
            }
            else {
              dVar11 = (double)FUN_1416940c0();
            }
            func_0x0001416b8450((longlong)dVar11);
            uStack_88 = 10;
            func_0x0001416f15a0(0x4400ff);
            uStack_88 = 0xb;
            func_0x0001416b8460(1);
            uStack_88 = 0xc;
            func_0x0001416b8470(1);
            uStack_88 = 0xe;
            if ((0x46U >> (uStack_60._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_68);
            }
            uStack_68 = 0;
            uStack_60 = 0x500000000;
            uStack_198 = (**(code **)(*param_1 + 8))(param_1,0x186ac/*var:_hepta_chload*/);
            FUN_1400019a0(&uStack_128,uVar3);
            puStack_178 = &uStack_128;
            FUN_1400019a0(&uStack_118,uVar4);
            puStack_170 = &uStack_118;
            FUN_1400019a0(&uStack_108,uStack_198);
            puStack_168 = &uStack_108;
            uVar8 = CONCAT44(uVar14,uRam00000001420d9eb0/*draw_text*/);
            FUN_1416ab210(param_1,uStack_70,&uStack_68,3,uVar8,&puStack_178);
            uVar14 = (undefined4)((ulonglong)uVar8 >> 0x20);
            uStack_88 = 0x10;
            if ((0x46U >> (uStack_60._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_68);
            }
            uStack_68 = 0;
            uStack_60 = 0x500000000;
            if ((0x46U >> (uStack_78._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_80);
            }
            uStack_80 = 0;
            uStack_78 = 0x500000000;
            if ((0x46U >> (uStack_188._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_190);
            }
            uStack_190 = 0;
            uStack_188 = 0x500000000;
            FUN_1400019a0(&uStack_128,puStack_180);
            puStack_178 = &uStack_128;
            FUN_1400019a0(&uStack_118,uVar4);
            puStack_170 = &uStack_118;
            FUN_1400019a0(&uStack_108,puStack_180);
            puStack_168 = &uStack_108;
            uVar13 = CONCAT44(uVar14,uRam00000001420da0c0/*mean*/);
            uVar8 = FUN_1416ab210(param_1,uStack_70,&uStack_190,2,uVar13,&puStack_178);
            uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
            FUN_1400019a0(&uStack_f8,uVar8);
            puStack_160 = &uStack_f8;
            FUN_140002730(&uStack_e8,0x142182d68);
            puStack_158 = &uStack_e8;
            FUN_1400019a0(&uStack_d8,uVar3);
            puStack_150 = &uStack_d8;
            uVar8 = FUN_1416ab210(param_1,uStack_70,&uStack_80,2,
                                  CONCAT44(uVar14,uRam00000001420da0c0/*mean*/),&puStack_168);
            FUN_1400019a0(&uStack_c8,uVar8);
            puStack_148 = &uStack_c8;
            FUN_140002730(&uStack_b8,0x142182d68);
            puStack_140 = &uStack_b8;
            FUN_140002730(&uStack_a8,0x1420cdcb0);
            ppuVar12 = &puStack_158;
            puStack_138 = &uStack_a8;
            FUN_1400d9120(param_1,uStack_70,&uStack_68,5,ppuVar12);
            uVar14 = (undefined4)((ulonglong)ppuVar12 >> 0x20);
            uStack_88 = 0x11;
            if ((0x46U >> (uStack_60._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_68);
            }
            uStack_68 = 0;
            uStack_60 = 0x500000000;
            if ((0x46U >> (uStack_78._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_80);
            }
            uStack_80 = 0;
            uStack_78 = 0x500000000;
            uStack_198 = (**(code **)(*param_1 + 8))(param_1,0x186ad/*var:_hepta_chloadn*/);
            FUN_1400019a0(&uStack_128,puStack_180);
            puStack_178 = &uStack_128;
            FUN_1400019a0(&uStack_118,uVar4);
            puStack_170 = &uStack_118;
            FUN_1400019a0(&uStack_108,uVar3);
            puStack_168 = &uStack_108;
            uVar13 = CONCAT44(uVar14,uRam00000001420da0c0/*mean*/);
            uVar8 = FUN_1416ab210(param_1,uStack_70,&uStack_80,2,uVar13,&puStack_178);
            uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
            FUN_1400019a0(&uStack_f8,uVar8);
            puStack_160 = &uStack_f8;
            FUN_1400019a0(&uStack_e8,uStack_198);
            puStack_158 = &uStack_e8;
            uVar8 = CONCAT44(uVar14,uRam00000001420d9eb0/*draw_text*/);
            FUN_1416ab210(param_1,uStack_70,&uStack_68,3,uVar8,&puStack_168);
            uVar14 = (undefined4)((ulonglong)uVar8 >> 0x20);
            uStack_88 = 0x13;
            func_0x0001416f15a0(0x220088);
            uStack_88 = 0x15;
            if ((0x46U >> (uStack_60._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_68);
            }
            uStack_68 = 0;
            uStack_60 = 0x500000000;
            if ((0x46U >> (uStack_78._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_80);
            }
            uStack_80 = 0;
            uStack_78 = 0x500000000;
            if ((0x46U >> (uStack_188._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_190);
            }
            uStack_190 = 0;
            uStack_188 = 0x500000000;
            uStack_4c = *(uint *)((longlong)puStack_180 + 0xc);
            uStack_50 = *(undefined4 *)(puStack_180 + 1);
            if ((0x46U >> (uStack_4c & 0x1f) & 1) == 0) {
              uStack_58 = *puStack_180;
            }
            else {
              FUN_14166ea40(&uStack_58);
            }
            FUN_140003ca0(&uStack_58,uVar5);
            FUN_1400019a0(&uStack_128,&uStack_58);
            if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_58);
            }
            puStack_178 = &uStack_128;
            FUN_1400019a0(&uStack_118,uVar4);
            puStack_170 = &uStack_118;
            uStack_4c = *(uint *)((longlong)puStack_180 + 0xc);
            uStack_50 = *(undefined4 *)(puStack_180 + 1);
            if ((0x46U >> (uStack_4c & 0x1f) & 1) == 0) {
              uStack_58 = *puStack_180;
            }
            else {
              FUN_14166ea40(&uStack_58);
            }
            FUN_140003ca0(&uStack_58,uVar5);
            FUN_1400019a0(&uStack_108,&uStack_58);
            if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_58);
            }
            puStack_168 = &uStack_108;
            uVar13 = CONCAT44(uVar14,uRam00000001420da0c0/*mean*/);
            uVar8 = FUN_1416ab210(param_1,uStack_70,&uStack_190,2,uVar13,&puStack_178);
            uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
            FUN_1400019a0(&uStack_f8,uVar8);
            puStack_160 = &uStack_f8;
            FUN_140002730(&uStack_e8,0x142182d68);
            puStack_158 = &uStack_e8;
            FUN_1400019a0(&uStack_d8,uVar3);
            puStack_150 = &uStack_d8;
            uVar8 = FUN_1416ab210(param_1,uStack_70,&uStack_80,2,
                                  CONCAT44(uVar14,uRam00000001420da0c0/*mean*/),&puStack_168);
            FUN_1400019a0(&uStack_c8,uVar8);
            puStack_148 = &uStack_c8;
            FUN_140002730(&uStack_b8,0x1420cdcc0);
            puStack_140 = &uStack_b8;
            FUN_140002730(&uStack_a8,0x1420cdcd0);
            puStack_138 = &uStack_a8;
            ppuVar12 = &puStack_158;
            FUN_1400d9120(param_1,uStack_70,&uStack_68,5,ppuVar12);
            uVar14 = (undefined4)((ulonglong)ppuVar12 >> 0x20);
            uStack_88 = 0x16;
            if ((0x46U >> (uStack_60._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_68);
            }
            uStack_68 = 0;
            uStack_60._0_4_ = 0;
            uStack_60._4_4_ = 5;
            if ((0x46U >> (uStack_78._4_4_ & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_80);
            }
            uStack_80 = 0;
            uStack_78 = 0x500000000;
            uStack_198 = (**(code **)(*param_1 + 8))(param_1,0x186ae/*var:_hepta_chloady*/);
            uStack_4c = *(uint *)((longlong)puStack_180 + 0xc);
            uStack_50 = *(undefined4 *)(puStack_180 + 1);
            if ((0x46U >> (uStack_4c & 0x1f) & 1) == 0) {
              uStack_58 = *puStack_180;
            }
            else {
              FUN_14166ea40(&uStack_58);
            }
            FUN_140003ca0(&uStack_58,uVar5);
            FUN_1400019a0(&uStack_128,&uStack_58);
            if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
              FUN_140001b50(&uStack_58);
            }
            puStack_178 = &uStack_128;
            FUN_1400019a0(&uStack_118,uVar4);
            puStack_170 = &uStack_118;
            FUN_1400019a0(&uStack_108,uVar3);
            puStack_168 = &uStack_108;
            uVar4 = CONCAT44(uVar14,uRam00000001420da0c0/*mean*/);
            uVar3 = FUN_1416ab210(param_1,uStack_70,&uStack_80,2,uVar4,&puStack_178);
            uVar14 = (undefined4)((ulonglong)uVar4 >> 0x20);
            FUN_1400019a0(&uStack_f8,uVar3);
            puStack_160 = &uStack_f8;
            FUN_1400019a0(&uStack_e8,uStack_198);
            puStack_158 = &uStack_e8;
            uVar3 = CONCAT44(uVar14,uRam00000001420d9eb0/*draw_text*/);
            FUN_1416ab210(param_1,uStack_70,&uStack_68,3,uVar3,&puStack_168);
            uVar14 = (undefined4)((ulonglong)uVar3 >> 0x20);
            uStack_88 = 0x18;
            func_0x0001416f15a0(0x4400ff);
            uStack_88 = 0x19;
            uVar3 = (**(code **)(*param_1 + 8))(param_1,0x18814/*var:close_chapter_sure*/);
            uStack_4c = 0;
            uStack_58 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
            iVar2 = FUN_1416d9df0(uVar3,&uStack_58,uRam00000001420f6b08,0);
            if (iVar2 == 0) {
              uStack_88 = 0x1a;
              if ((0x46U >> (uStack_60._4_4_ & 0x1f) & 1) != 0) {
                FUN_140001b50(&uStack_68);
              }
              uStack_68 = 0;
              uStack_60 = 0x500000000;
              FUN_1400019a0(&uStack_128,uVar6);
              uVar4 = CONCAT44(uVar14,uRam00000001420da6d0/*keyboard_check_pressed*/);
              puStack_178 = &uStack_128;
              uVar3 = FUN_1416ab210(param_1,uStack_70,&uStack_68,1,uVar4,&puStack_178);
              uVar14 = (undefined4)((ulonglong)uVar4 >> 0x20);
              cVar1 = FUN_1416927d0(uVar3);
              if (cVar1 == '\0') {
                if ((0x46U >> (uStack_60._4_4_ & 0x1f) & 1) != 0) {
                  FUN_140001b50(&uStack_68);
                }
                uStack_68 = 0;
                uStack_60._0_4_ = 0;
                uStack_60._4_4_ = 5;
                FUN_1400019a0(&uStack_128,uVar7);
                uVar4 = CONCAT44(uVar14,uRam00000001420da6d0/*keyboard_check_pressed*/);
                puStack_178 = &uStack_128;
                uVar3 = FUN_1416ab210(param_1,uStack_70,&uStack_68,1,uVar4,&puStack_178);
                uVar14 = (undefined4)((ulonglong)uVar4 >> 0x20);
                cVar1 = FUN_1416927d0(uVar3);
                if (cVar1 != '\0') {
                  uStack_88 = 0x29;
                  puVar10 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18814/*var:close_chapter_sure*/);
                  if ((0x46U >> (*(uint *)((longlong)puVar10 + 0xc) & 0x1f) & 1) != 0) {
                    FUN_140001b50(puVar10);
                  }
                  *(undefined4 *)((longlong)puVar10 + 0xc) = 0;
                  *puVar10 = 0;
                  uStack_88 = 0x2a;
                  puVar10 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18813/*var:close_chapter*/);
                  if ((0x46U >> (*(uint *)((longlong)puVar10 + 0xc) & 0x1f) & 1) != 0) {
                    FUN_140001b50(puVar10);
                  }
                  *(undefined4 *)((longlong)puVar10 + 0xc) = 0;
                  *puVar10 = 0xbff0000000000000/*-1*/;
                  uStack_88 = 0x2b;
                  if ((0x46U >> (uStack_60._4_4_ & 0x1f) & 1) != 0) {
                    FUN_140001b50(&uStack_68);
                  }
                  uStack_68 = 0;
                  uStack_60 = 0x500000000;
                  if ((0x46U >> (uStack_78._4_4_ & 0x1f) & 1) != 0) {
                    FUN_140001b50(&uStack_80);
                  }
                  uStack_80 = 0;
                  uStack_78 = 0x500000000;
                  uVar3 = FUN_1400db280(param_1,uStack_70,&uStack_80,0,0);
                  FUN_1400019a0(&uStack_128,uVar3);
                  puStack_178 = &uStack_128;
                  FUN_140002730(&uStack_118,0x1420cdce0);
                  puStack_170 = &uStack_118;
                  FUN_140002730(&uStack_108,0x142182d68);
                  puStack_168 = &uStack_108;
                  FUN_140002730(&uStack_f8,0x1420cdca0);
                  puStack_160 = &uStack_f8;
                  FUN_140002730(&uStack_e8,0x1420cdca0);
                  puStack_158 = &uStack_e8;
                  FUN_140002730(&uStack_d8,0x142182d68);
                  puStack_150 = &uStack_d8;
                  ppuVar12 = &puStack_178;
                  FUN_1400d2410(param_1,uStack_70,&uStack_68,6,ppuVar12);
                  uVar14 = (undefined4)((ulonglong)ppuVar12 >> 0x20);
                  uStack_88 = 0x2c;
                  if ((0x46U >> (uStack_60._4_4_ & 0x1f) & 1) != 0) {
                    FUN_140001b50(&uStack_68);
                  }
                  uStack_68 = 0;
                  uStack_60._0_4_ = 0;
                  uStack_60._4_4_ = 5;
                  FUN_1400019a0(&uStack_128,uVar7);
                  uVar3 = CONCAT44(uVar14,uRam00000001420daa20/*keyboard_key_release*/);
                  puStack_178 = &uStack_128;
                  FUN_1416ab210(param_1,uStack_70,&uStack_68,1,uVar3,&puStack_178);
                  uVar14 = (undefined4)((ulonglong)uVar3 >> 0x20);
                }
              }
              else {
                uStack_88 = 0x1b;
                puVar10 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18811/*var:close*/);
                if ((0x46U >> (*(uint *)((longlong)puVar10 + 0xc) & 0x1f) & 1) != 0) {
                  FUN_140001b50(puVar10);
                }
                *(undefined4 *)((longlong)puVar10 + 0xc) = 0;
                *puVar10 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
                uStack_88 = 0x1c;
                puVar10 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18815/*var:close_made*/);
                if ((0x46U >> (*(uint *)((longlong)puVar10 + 0xc) & 0x1f) & 1) != 0) {
                  FUN_140001b50(puVar10);
                }
                *(undefined4 *)((longlong)puVar10 + 0xc) = 0;
                *puVar10 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
                uStack_88 = 0x1d;
                puVar10 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x18814/*var:close_chapter_sure*/);
                if ((0x46U >> (*(uint *)((longlong)puVar10 + 0xc) & 0x1f) & 1) != 0) {
                  FUN_140001b50(puVar10);
                }
                *(undefined4 *)((longlong)puVar10 + 0xc) = 0;
                *puVar10 = 0;
                uStack_88 = 0x1e;
                puVar10 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x186b2/*var:_hepta_opt_sel*/);
                if ((0x46U >> (*(uint *)((longlong)puVar10 + 0xc) & 0x1f) & 1) != 0) {
                  FUN_140001b50(puVar10);
                }
                *(undefined4 *)((longlong)puVar10 + 0xc) = 0;
                *puVar10 = 0;
                uStack_88 = 0x1f;
                puVar10 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x189ac/*var:hept_loading*/);
                if ((0x46U >> (*(uint *)((longlong)puVar10 + 0xc) & 0x1f) & 1) != 0) {
                  FUN_140001b50(puVar10);
                }
                *(undefined4 *)((longlong)puVar10 + 0xc) = 0;
                *puVar10 = 0;
                uStack_88 = 0x20;
                puVar10 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,0x189ae/*var:hept_made*/);
                if ((0x46U >> (*(uint *)((longlong)puVar10 + 0xc) & 0x1f) & 1) != 0) {
                  FUN_140001b50(puVar10);
                }
                *(undefined4 *)((longlong)puVar10 + 0xc) = 0;
                *puVar10 = 0x3ff0000000000000/*1 (obj:oDlg_Quo_Radio3)*/;
                uStack_88 = 0x21;
                if ((0x46U >> (uStack_60._4_4_ & 0x1f) & 1) != 0) {
                  FUN_140001b50(&uStack_68);
                }
                uStack_68 = 0;
                uStack_60._0_4_ = 0;
                uStack_60._4_4_ = 5;
                if ((0x46U >> (uStack_78._4_4_ & 0x1f) & 1) != 0) {
                  FUN_140001b50(&uStack_80);
                }
                uStack_80 = 0;
                uStack_78 = 0x500000000;
                uVar3 = FUN_1400dadf0(param_1,uStack_70,&uStack_80,0,0);
                FUN_1400019a0(&uStack_128,uVar3);
                puStack_178 = &uStack_128;
                FUN_140002730(&uStack_118,0x1420cdce0);
                puStack_170 = &uStack_118;
                FUN_140002730(&uStack_108,0x142182d68);
                puStack_168 = &uStack_108;
                FUN_140002730(&uStack_f8,0x1420cdca0);
                puStack_160 = &uStack_f8;
                FUN_140002730(&uStack_e8,0x1420cdca0);
                puStack_158 = &uStack_e8;
                FUN_140002730(&uStack_d8,0x142182d68);
                puStack_150 = &uStack_d8;
                ppuVar12 = &puStack_178;
                FUN_1400d2410(param_1,uStack_70,&uStack_68,6,ppuVar12);
                uVar14 = (undefined4)((ulonglong)ppuVar12 >> 0x20);
                uStack_88 = 0x22;
                plRam0000000142182d90 = (longlong *)0x38788;
                uStack_58 = 0;
                uStack_50 = 0;
                uStack_4c = 0;
                uVar3 = FUN_1416cfcc0(0x4f);
                FUN_1416a8cb0(uVar3);
                if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
                  FUN_140001b50(&uStack_58);
                }
                uStack_4c = 0;
                uStack_58 = 0xbff0000000000000/*-1*/;
                func_0x0001416a8c00(1);
                FUN_1416d0790(0x4f,0x18b04/*var:MUSIC*/,0,&uStack_58);
                uStack_88 = 0x23;
                uVar3 = (**(code **)(*param_1 + 8))(param_1,0x18813/*var:close_chapter*/);
                uStack_2c8 = 0;
                uStack_2c0 = 0;
                uVar4 = FUN_1416cfcc0(0x4f);
                FUN_1416a8cb0(uVar4);
                FUN_1400019a0(&uStack_2c8,uVar3);
                func_0x0001416a8c00(1);
                FUN_1416d0790(0x4f,0x18965/*var:game_loadchapter*/,0x80000000,&uStack_2c8);
              }
            }
            else {
              uStack_88 = 0x2e;
              pdVar9 = (double *)(**(code **)(*param_1 + 0x10))(param_1,0x18814/*var:close_chapter_sure*/);
              switch(*(uint *)((longlong)pdVar9 + 0xc) & 0xffffff) {
              case 0:
              case 0xd:
                *pdVar9 = *pdVar9 + -1.0;
                break;
              case 1:
                dVar11 = (double)FUN_1416940c0(pdVar9);
                *pdVar9 = dVar11 + -1.0;
                *(int *)((longlong)pdVar9 + 0xc) = 0;
                break;
              default:
                FUN_140001d70(&UNK_141982eda,pdVar9,pdVar9);
                break;
              case 7:
                *(int *)pdVar9 = *(int *)pdVar9 + -1;
                break;
              case 10:
                *pdVar9 = (double)((longlong)*pdVar9 + -1);
              }
            }
          }
          uStack_88 = 0x31;
          FUN_1416f1550(0x3eaaaaab);
          uStack_88 = 0x32;
          if ((*(uint *)((longlong)pdStack_1a0 + 0xc) & 0xffffff) == 0) {
            dVar11 = *pdStack_1a0;
          }
          else {
            dVar11 = (double)FUN_1416940c0();
          }
          func_0x0001416b8450((longlong)dVar11);
          uStack_88 = 0x33;
          func_0x0001416f15a0(0x4400ff);
          uStack_88 = 0x34;
          func_0x0001416b8460(0);
          uStack_88 = 0x35;
          func_0x0001416b8470(0);
          uStack_88 = 0x37;
          if ((0x46U >> (uStack_60._4_4_ & 0x1f) & 1) != 0) {
            FUN_140001b50(&uStack_68);
          }
          uStack_68 = 0;
          uStack_60._0_4_ = 0;
          uStack_60._4_4_ = 5;
          uStack_4c = *(uint *)((longlong)puStack_2b8 + 0xc);
          uStack_50 = *(undefined4 *)(puStack_2b8 + 1);
          if ((0x46U >> (uStack_4c & 0x1f) & 1) == 0) {
            uStack_58 = *puStack_2b8;
          }
          else {
            FUN_14166ea40(&uStack_58);
          }
          FUN_140001c50(&uStack_58,3);
          FUN_1400019a0(&uStack_128,&uStack_58);
          if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
            FUN_140001b50(&uStack_58);
          }
          uStack_4c = *(uint *)((longlong)puStack_180 + 0xc);
          uStack_50 = *(undefined4 *)(puStack_180 + 1);
          puStack_178 = &uStack_128;
          if ((0x46U >> (uStack_4c & 0x1f) & 1) == 0) {
            uStack_58 = *puStack_180;
          }
          else {
            FUN_14166ea40(&uStack_58);
          }
          FUN_140001c50(&uStack_58,2);
          FUN_1400019a0(&uStack_118,&uStack_58);
          if ((0x46U >> (uStack_4c & 0x1f) & 1) != 0) {
            FUN_140001b50(&uStack_58);
          }
          puStack_170 = &uStack_118;
          if ((0x46U >> (uStack_fc & 0x1f) & 1) != 0) {
            FUN_140001b50(&uStack_108);
          }
          FUN_1416ab000(&uStack_108,0x1420cdc98);
          puStack_168 = &uStack_108;
          FUN_140002730(&uStack_f8,0x1420cdcf0);
          puStack_160 = &uStack_f8;
          FUN_140002730(&uStack_e8,0x1420cdcf0);
          puStack_158 = &uStack_e8;
          FUN_140002730(&uStack_d8,0x142182d68);
          puStack_150 = &uStack_d8;
          FUN_1416ab210(param_1,uStack_70,&uStack_68,6,CONCAT44(uVar14,uRam00000001420dad50/*draw_text_transformed*/),
                        &puStack_178);
        }
      }
    }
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
  if ((0x46U >> (uStack_1e4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_1f0);
  }
  if ((0x46U >> (uStack_1f4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_200);
  }
  if ((0x46U >> (uStack_204 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_210);
  }
  if ((0x46U >> (uStack_214 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_220);
  }
  if ((0x46U >> (uStack_224 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_230);
  }
  if ((0x46U >> (uStack_234 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_240);
  }
  if ((0x46U >> (uStack_244 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_250);
  }
  if ((0x46U >> (uStack_254 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_260);
  }
  if ((0x46U >> (uStack_264 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_270);
  }
  if ((0x46U >> (uStack_274 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_280);
  }
  if ((0x46U >> (uStack_284 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_290);
  }
  if ((0x46U >> (uStack_294 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2a0);
  }
  if ((0x46U >> (uStack_2a4 & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_2b0);
  }
  if ((0x46U >> (uStack_188._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_190);
  }
  if ((0x46U >> (uStack_78._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_80);
  }
  if ((0x46U >> (uStack_60._4_4_ & 0x1f) & 1) != 0) {
    FUN_140001b50(&uStack_68);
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
  puRam0000000142182d78 = (undefined8 *)uStack_98;
  return;
}


