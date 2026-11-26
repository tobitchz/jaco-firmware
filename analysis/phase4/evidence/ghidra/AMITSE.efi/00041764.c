
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00041764(void)

{
  short sVar1;
  word wVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  char cVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  int *piVar12;
  undefined8 uVar13;
  longlong lVar14;
  IMAGE_DOS_HEADER *pIVar15;
  IMAGE_DOS_HEADER *pIVar16;
  IMAGE_DOS_HEADER *pIVar17;
  IMAGE_DOS_HEADER *pIVar18;
  longlong *plVar19;
  word *pwVar20;
  longlong lVar21;
  byte bVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  ulonglong *puVar26;
  uint *puVar27;
  undefined *puVar28;
  ulonglong uVar29;
  bool bVar30;
  undefined1 auStackX_8 [8];
  undefined2 auStackX_10 [4];
  undefined8 uStackX_18;
  longlong lStackX_20;
  ulonglong *puVar31;
  undefined4 uVar33;
  undefined1 *puVar32;
  ulonglong in_stack_fffffffffffffe50;
  undefined4 uVar34;
  undefined1 *in_stack_fffffffffffffe58;
  undefined4 uVar35;
  undefined8 in_stack_fffffffffffffe60;
  undefined4 uVar36;
  undefined8 in_stack_fffffffffffffe68;
  undefined4 uVar37;
  undefined8 in_stack_fffffffffffffe70;
  undefined4 uVar38;
  undefined4 uVar39;
  ulonglong uStack_168;
  undefined1 uStack_160;
  undefined1 uStack_15f;
  undefined1 uStack_15e;
  undefined1 uStack_15d;
  undefined1 uStack_15c;
  undefined1 uStack_15b;
  undefined1 uStack_15a;
  undefined1 uStack_159;
  IMAGE_DOS_HEADER *pIStack_158;
  uint uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_140;
  undefined2 uStack_13c;
  undefined2 uStack_13a;
  undefined1 uStack_138;
  undefined1 uStack_137;
  undefined1 uStack_136;
  undefined1 uStack_135;
  undefined1 uStack_134;
  undefined1 uStack_133;
  undefined1 uStack_132;
  undefined1 uStack_131;
  longlong lStack_130;
  longlong lStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  ushort uStack_110;
  ulonglong uStack_f0;
  undefined8 uStack_e8;
  longlong lStack_e0;
  longlong lStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [40];
  
  uStack_13c = 0x7fc;
  uStack_140 = 0x32d855d0;
  uStack_13a = 0x4789;
  uVar25 = 1;
  DAT_00754848 = 0x152;
  lStack_d8 = 0;
  lStack_130 = 0;
  auStackX_10[0] = 0;
  uStack_f0 = 0;
  DAT_00754894 = 0x21a;
  uStack_e8 = 0;
  uStack_138 = 0x9e;
  uStack_137 = 0xe9;
  uStack_136 = 0x3b;
  uStack_135 = 0x1b;
  uStack_134 = 0x18;
  uStack_133 = 0x52;
  uStack_132 = 0xf1;
  uStack_131 = 0x20;
  lStack_e0 = 0;
  auStackX_8[0] = 0;
  DAT_00142540 = 4;
  if (DAT_00118eb3 != '\0') {
    FUN_0000c3dc();
  }
  DAT_001424fc = 0;
  FUN_00003f30();
  if (DAT_001425ca == '\0') {
    FUN_0001784c();
    DAT_001425ca = '\x01';
  }
  uVar10 = FUN_00015020();
  if ((longlong)uVar10 < 0) goto LAB_000438f6;
  FUN_00004114(0xffff0022,FUN_00074acc);
  DAT_00142854 = 0;
  FUN_0004c598();
  lVar11 = (**(code **)(DAT_00142490 + 0x140))(&uStack_140,0,&lStack_e0);
  if (lVar11 == 0) {
LAB_00041939:
    (**(code **)(*(longlong *)(lStack_e0 + 8) + 0x18))();
  }
  else {
    uStack_168 = 0x4aa59a26a3aec012;
    uStack_160 = 0x98;
    uStack_15f = 0x6c;
    uStack_15e = 0;
    uStack_15d = 0x44;
    uStack_15c = 0x23;
    uStack_15b = 0xe4;
    uStack_15a = 0x39;
    uStack_159 = 0x75;
    FUN_0004c3e0(&uStack_168);
    lVar11 = (**(code **)(DAT_00142490 + 0x140))(&uStack_140,0,&lStack_e0);
    if (-1 < lVar11) goto LAB_00041939;
  }
  uVar10 = (*(code *)PTR_FUN_0012a050)(&DAT_00142668);
  if ((longlong)uVar10 < 0) goto LAB_000438f6;
  DAT_0012b940 = 0x80;
  DAT_0012b938 = 0x28;
  FUN_000eefae(DAT_007547d0,0x3c04,0);
  FUN_000405b0();
  uVar10 = (*(code *)PTR_FUN_0012a060)(DAT_00142668,DAT_007547c8);
  if (DAT_00757490 == '\x01') {
    func_0x000414dc();
    func_0x000097b8();
    DAT_00757490 = '\0';
    out(0xcf9,6);
  }
  if ((longlong)uVar10 < 0) goto LAB_000438f6;
  if (DAT_00118eb3 != '\0') {
    FUN_0008018c();
  }
  uStack_168 = 0x44cfa81d5c9e7e97;
  uStack_160 = 0x9e;
  uStack_15f = 0x62;
  uStack_15e = 0x9e;
  uStack_15d = 0x89;
  uStack_15c = 0xc1;
  uStack_15b = 0xe3;
  uStack_15a = 0x5c;
  uStack_159 = 0xae;
  uStackX_18 = (undefined8 *)0x0;
  lVar11 = (**(code **)(DAT_0014df00 + 0x140))(&uStack_168,0,&uStackX_18);
  if (lVar11 < 0) {
    return;
  }
  (*(code *)*uStackX_18)();
  uStack_168 = 0x4bb5eba4ec87d643;
  uStack_160 = 0xa1;
  uStack_15f = 0xe5;
  uStack_15e = 0x3f;
  uStack_15d = 0x3e;
  uStack_15c = 0x36;
  uStack_15b = 0xb2;
  uStack_15a = 0xd;
  uStack_159 = 0xa9;
  uStackX_18 = (undefined8 *)0x0;
  piVar12 = (int *)FUN_0000837c(u_OCProfileLoadOrder_00131120,&uStack_168,0,&uStackX_18);
  if ((piVar12 != (int *)0x0) && (*piVar12 != 0)) {
    func_0x0006df14();
  }
  puVar31 = &uStack_168;
  uStack_120 = (IMAGE_DOS_HEADER *)0x4509bbe7515b6cdf;
  uStack_118 = 0x2a523d9025d7cc83;
  lStack_128 = 10;
  lVar11 = (**(code **)(DAT_0014df08 + 0x48))
                     (u_ProFileAutoSaveInfo_00130180,&uStack_120,0,&lStack_128,puVar31);
  if (lVar11 < 0) {
    puVar31 = &uStack_168;
    uStack_160 = 0;
    uStack_15f = 0;
    uStack_168 = 0;
    (**(code **)(DAT_00142498 + 0x58))(u_ProFileAutoSaveInfo_00130180,&uStack_120,7,10,puVar31);
  }
  lStackX_20 = 0;
  (**(code **)(DAT_00142490 + 0x140))(&DAT_001286c0,0,&pIStack_158);
  uVar13 = FUN_000bdf34(160000);
  bVar22 = 0;
  puVar26 = &uStack_168;
  do {
    (**(code **)(pIStack_158->e_res2_10_ + 4))(pIStack_158,0,&uStackX_18,&lStackX_20);
    uVar10 = (ulonglong)uStackX_18;
    if (bVar22 == 0) {
      in_stack_fffffffffffffe70 = 0;
      in_stack_fffffffffffffe68 = 0;
      in_stack_fffffffffffffe60 = 0;
      in_stack_fffffffffffffe58 = (undefined1 *)0x0;
      in_stack_fffffffffffffe50 = 0;
      puVar31 = (ulonglong *)0x0;
      (*(code *)DAT_00142500[2])(DAT_00142500,uVar13,1,0,0,0,0,200,200,800);
    }
    else if (bVar22 == 1) {
      in_stack_fffffffffffffe70 = CONCAT62((int6)((ulonglong)in_stack_fffffffffffffe70 >> 0x10),200)
      ;
      in_stack_fffffffffffffe68 = CONCAT62((int6)((ulonglong)in_stack_fffffffffffffe68 >> 0x10),200)
      ;
      in_stack_fffffffffffffe60 = CONCAT62((int6)((ulonglong)in_stack_fffffffffffffe60 >> 0x10),200)
      ;
      in_stack_fffffffffffffe58 =
           (undefined1 *)CONCAT62((int6)((ulonglong)in_stack_fffffffffffffe58 >> 0x10),200);
      in_stack_fffffffffffffe50 = in_stack_fffffffffffffe50 & 0xffffffffffff0000;
      puVar31 = (ulonglong *)((ulonglong)puVar31 & 0xffffffffffff0000);
      FUN_00043910(uVar13,*(undefined8 *)(DAT_00142500[3] + 0x18),0,0,puVar31,
                   in_stack_fffffffffffffe50,in_stack_fffffffffffffe58,in_stack_fffffffffffffe60,
                   in_stack_fffffffffffffe68,in_stack_fffffffffffffe70,200,200,0);
    }
    (**(code **)(pIStack_158->e_res2_10_ + 4))(pIStack_158,0,&uStackX_18,&lStackX_20);
    bVar22 = bVar22 + 1;
    *puVar26 = ((longlong)uStackX_18 - uVar10) * lStackX_20;
    puVar26 = puVar26 + 1;
  } while (bVar22 < 2);
  (**(code **)(DAT_00142490 + 0x48))(uVar13);
  uVar10 = CONCAT17(uStack_159,
                    CONCAT16(uStack_15a,
                             CONCAT15(uStack_15b,
                                      CONCAT14(uStack_15c,
                                               CONCAT13(uStack_15d,
                                                        CONCAT12(uStack_15e,
                                                                 CONCAT11(uStack_15f,uStack_160)))))
                            ));
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar10;
  lVar11 = SUB168(ZEXT816(0x12e0be826d694b2f) * auVar3,8);
  uVar29 = (uVar10 - lVar11 >> 1) + lVar11 >> 0x1d;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar29;
  lVar11 = SUB168(ZEXT816(0x624dd2f1a9fbe77) * auVar4,8);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uStack_168;
  lVar21 = SUB168(ZEXT816(0x12e0be826d694b2f) * auVar5,8);
  uVar10 = (uStack_168 - lVar21 >> 1) + lVar21 >> 0x1d;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar10;
  lVar21 = SUB168(ZEXT816(0x624dd2f1a9fbe77) * auVar6,8);
  DAT_007573c4 = (uVar29 - lVar11 >> 1) + lVar11 >> 9 < (uVar10 - lVar21 >> 1) + lVar21 >> 9;
  (**(code **)(DAT_00142870 + 0x110))();
  FUN_00005c9c();
  uVar29 = 0;
  if ((DAT_00142500 != (undefined8 *)0x0) && (uVar10 = uVar29, *(int *)DAT_00142500[3] != 0)) {
    do {
      lVar11 = (*(code *)*DAT_00142500)(DAT_00142500,uVar10,&lStack_d8,&lStack_130);
      if ((-1 < lVar11) &&
         (((lStack_d8 != 0 && (*(int *)(lStack_130 + 4) == 0x400)) &&
          (*(int *)(lStack_130 + 8) == 0x300)))) {
        (*(code *)DAT_00142500[1])(DAT_00142500,uVar10);
        FUN_000095a0(&lStack_130);
        break;
      }
      FUN_000095a0(&lStack_130);
      uVar23 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar23;
    } while (uVar23 < *(uint *)DAT_00142500[3]);
  }
  DAT_00454500 = *(undefined8 *)(DAT_00142668 + 0x20);
  lVar11 = FUN_00018cc4(0xf017,&uStackX_18);
  if (lVar11 != 0) {
    FUN_000185f4((ulonglong)uStackX_18 & 0xffffffff,0,2,auStackX_10);
  }
  FUN_00071ff8();
  func_0x0007e02c();
  lVar11 = *(longlong *)(DAT_00142668 + 0x20);
  if (*(longlong *)(DAT_00142668 + 0x30) == 0) {
    *(undefined1 *)(DAT_00142668 + 0x5a) = 1;
  }
  *(int *)(DAT_00142668 + 0x28) = DAT_00142660;
  if (DAT_00142660 == 0) {
    *(undefined4 *)(DAT_00142668 + 0x28) = 1;
  }
  plVar19 = *(longlong **)(DAT_00142668 + 0x30);
  if (((*(byte *)(plVar19[*(uint *)(DAT_00142668 + 0x28)] + 0x34) & 1) != 0) &&
     (uVar10 = uVar29, *(int *)(DAT_00142668 + 0x2c) != 0)) {
    do {
      lVar21 = *plVar19;
      if (((lVar21 != 0) && ((*(short *)(lVar21 + 0x30) != 0 && (*(short *)(lVar21 + 0x32) == 0))))
         && ((*(byte *)(lVar21 + 0x34) & 1) == 0)) {
        *(int *)(DAT_00142668 + 0x28) = (int)uVar10;
        break;
      }
      uVar23 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar23;
      plVar19 = plVar19 + 1;
    } while (uVar23 < *(uint *)(DAT_00142668 + 0x2c));
  }
  if (((*(longlong *)(DAT_00142668 + 0x30) != 0) &&
      (plVar19 = *(longlong **)(DAT_00142668 + 0x30), plVar19[*(uint *)(DAT_00142668 + 0x28)] == 0))
     && (uVar10 = uVar29, *(int *)(DAT_00142668 + 0x2c) != 0)) {
    do {
      if (*plVar19 != 0) {
        *(int *)(DAT_00142668 + 0x28) = (int)uVar10;
        break;
      }
      uVar23 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar23;
      plVar19 = plVar19 + 1;
    } while (uVar23 < *(uint *)(DAT_00142668 + 0x2c));
  }
  uStackX_18 = (undefined8 *)CONCAT44(uStackX_18._4_4_,*(undefined4 *)(DAT_00142668 + 0x28));
  lStack_128 = lVar11;
  func_0x00049c68();
  DAT_007574a0 = 0x32e;
  DAT_007572a2 = 0xd1;
  DAT_007574a2 = '\0';
  DAT_007547f5 = 0;
  DAT_007572a6 = 0xfd;
  DAT_00754850 = 0x202;
  DAT_00757370 = 0;
  FUN_000bdb20(1,0x3050006,0,0,0);
  puVar32 = auStackX_8;
  DAT_00142540 = 5;
  auStackX_8[0] = 1;
  (**(code **)(DAT_00142498 + 0x58))(u_PostStatusInTse_00130160,&uStack_140,2,1,puVar32);
  _DAT_004540a0 = &UNK_00055478;
  _DAT_004540a8 = &UNK_00055828;
  _DAT_004540b0 = &UNK_000559e4;
  _DAT_004540b8 = &UNK_00055a48;
  _DAT_004540c0 = &UNK_00055a9c;
  DAT_007573cd = 0;
  _DAT_004540c8 = &UNK_00055e2c;
  DAT_007578d0 = 0;
  _DAT_004540d0 = FUN_00055c64;
  DAT_007573c0 = 0;
  DAT_00757371 = 0;
  DAT_00757297 = 0;
  uVar10 = (**(code **)(DAT_00142490 + 0x80))(0x142988,0x1286a0,0,&DAT_004540a0);
  uStack_168 = uVar10;
  func_0x00043fc0(&uStackX_18);
  uVar23 = (uint)uStackX_18;
  *(uint *)(DAT_00142668 + 0x28) = (uint)uStackX_18;
  *(undefined1 *)(DAT_00142668 + 0x59) = 1;
  FUN_000eefae(DAT_007547d0,0x3c04,0);
  _DAT_00754868 = *(int *)(DAT_00142668 + 0x28);
  if (((_DAT_00754868 == DAT_007550c4) || (_DAT_00754868 == DAT_00755920)) ||
     ((_DAT_00754868 == DAT_0075617c ||
      ((_DAT_00754868 == DAT_007569d8 || (_DAT_00754868 == DAT_00757234)))))) {
    _DAT_00754868 = DAT_0075728c;
    _DAT_0075486c = *(undefined4 *)(DAT_00142668 + 0x28);
    DAT_00754860 = (IMAGE_DOS_HEADER *)&IMAGE_DOS_HEADER_00000000.e_cblp;
  }
  else {
    DAT_00754860 = (IMAGE_DOS_HEADER *)(IMAGE_DOS_HEADER_00000000.e_magic + 1);
  }
  DAT_007572a4 = '\x01';
  if (*(short *)(DAT_00142668 + 0x28) != 0) {
    FUN_000175d4();
  }
  if ((_DAT_001428c8 == uVar23) || (_DAT_001428c8 == 0)) {
    (**(code **)(DAT_00142490 + 0x58))(*(undefined8 *)(lVar11 + 0x40),0,0);
    puVar28 = &DAT_000f4240;
  }
  else {
    (**(code **)(DAT_00142490 + 0x58))(*(undefined8 *)(lVar11 + 0x40),0,0);
    puVar28 = (undefined *)0x989680;
  }
  (**(code **)(DAT_00142490 + 0x58))(*(undefined8 *)(lVar11 + 0x40),1,puVar28);
  cVar7 = *(char *)(DAT_00142668 + 0x5a);
  while (cVar7 == '\0') {
    pIVar18 = (IMAGE_DOS_HEADER *)0x0;
    uVar24 = *(uint *)(DAT_00142668 + 0x28);
    if (uVar23 != uVar24) {
      if (*(longlong *)(*(longlong *)(DAT_00142668 + 0x30) + (ulonglong)uVar24 * 8) == 0) {
        *(uint *)(DAT_00142668 + 0x28) = uVar23;
      }
      else if (*(longlong *)
                ((ulonglong)*(uint *)(DAT_007545c8 + 4 + (ulonglong)uVar23 * 4) + DAT_007547c8) == 0
              ) {
        uStackX_18._4_4_ = (undefined4)((ulonglong)uStackX_18 >> 0x20);
        uStackX_18 = (undefined8 *)CONCAT44(uStackX_18._4_4_,uVar24);
        uVar23 = uVar24;
      }
      else {
        cVar7 = FUN_000360fc();
        if (cVar7 == '\0') {
          uStackX_18 = (undefined8 *)CONCAT44(uStackX_18._4_4_,*(uint *)(DAT_00142668 + 0x28));
          uVar23 = *(uint *)(DAT_00142668 + 0x28);
        }
        else {
          *(uint *)(DAT_00142668 + 0x28) = uVar23;
        }
      }
      FUN_00079168();
      if ((_DAT_001428c8 == uVar23) || (_DAT_001428c8 == 0)) {
        (**(code **)(DAT_00142490 + 0x58))(*(undefined8 *)(lVar11 + 0x40),0,0);
        puVar28 = &DAT_000f4240;
      }
      else {
        (**(code **)(DAT_00142490 + 0x58))(*(undefined8 *)(lVar11 + 0x40),0,0);
        puVar28 = &DAT_004c4b40;
      }
      (**(code **)(DAT_00142490 + 0x58))(*(undefined8 *)(lVar11 + 0x40),1,puVar28);
    }
    FUN_00056590();
    FUN_00056994();
    lVar21 = *(longlong *)(*(longlong *)(DAT_00142668 + 0x30) + (ulonglong)uVar23 * 8);
    if (*(short *)(lVar11 + 8) != 0) {
      (*(code *)PTR_FUN_00129fc8)(lVar11);
    }
    uStack_150 = uVar25 & 0xff;
    if (*(char *)(DAT_00142668 + 0x58) != '\0') {
      uStack_150 = 1;
    }
    cVar7 = '\x01';
    if ((char)uStack_150 != '\0') {
      if (uVar29 != 0) {
        FUN_000095a0(&uStack_f0);
      }
      uStack_e8 = 0;
      uVar10 = FUN_0000837c(u_PlatformLang_001300e0,&DAT_000f1b98,0,&uStack_e8);
      uStack_f0 = uVar10;
      if (uVar10 != 0) {
        (**(code **)(DAT_00142490 + 0x168))(&DAT_00451aa0,0x28);
        (**(code **)(DAT_00142490 + 0x160))(&DAT_00451aa0,uVar10,uStack_e8);
      }
      if (((*(uint *)(DAT_00142668 + 0x28) == (uint)DAT_007578c0) && (DAT_007578c8 == '\x01')) &&
         (DAT_007578cb == '\x01')) {
        FUN_00056c08();
        DAT_007578cb = '\0';
        if ((DAT_00142500 != (undefined8 *)0x0) &&
           (DAT_00757498 = FUN_000bdf34((ulonglong)(DAT_00452670 * DAT_00452710) << 2),
           DAT_00757498 != 0)) {
          FUN_0004c284(DAT_00142500,DAT_00757498,0,0,DAT_00452710,DAT_00452670,DAT_00452710);
        }
        pIStack_158 = (IMAGE_DOS_HEADER *)0x0;
        uStack_14c = 0x272727;
        lVar14 = (**(code **)(DAT_00142490 + 0x40))(4,0x300000,&pIStack_158);
        if ((-1 < lVar14) && (DAT_00142500 != (undefined8 *)0x0)) {
          uVar38 = 0;
          uVar37 = 0;
          uVar36 = 0;
          uVar35 = 0;
          uVar34 = 0;
          uVar33 = 0;
          (*(code *)DAT_00142500[2])(DAT_00142500,pIStack_158,1,0,0,0,0,0x400,0x300,0);
          DAT_00451a40 = 0;
          FUN_00063898(pIStack_158,0x300000);
          func_0x000780c0();
          in_stack_fffffffffffffe70 = CONCAT44(uVar38,uStack_14c);
          in_stack_fffffffffffffe68 = CONCAT44(uVar37,1);
          in_stack_fffffffffffffe60 = CONCAT44(uVar36,1);
          (**(code **)(DAT_00142870 + 0x138))
                    (0,0,0,0x4f,CONCAT44(uVar33,0xb9),CONCAT44(uVar34,0x362),CONCAT44(uVar35,0x198),
                     in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,in_stack_fffffffffffffe70,
                     uStack_14c);
          FUN_00077d00(0x3a4,0x50);
          FUN_00077af8(0x33);
          FUN_000095a0(&pIStack_158);
        }
        puVar32 = (undefined1 *)(ulonglong)DAT_00452710;
        in_stack_fffffffffffffe50 = (ulonglong)DAT_00452670;
        in_stack_fffffffffffffe58 = puVar32;
        FUN_0004c284(DAT_00142500,DAT_00142858,0,0,puVar32,in_stack_fffffffffffffe50,puVar32);
        FUN_00078b04(DAT_007578c9 == '\x01');
        FUN_00056a40();
      }
      if (*(char *)(DAT_00142668 + 0x59) != '\0') {
        FUN_00056c08();
        *(undefined1 *)(DAT_00142668 + 0x58) = 1;
        FUN_000eefae(DAT_007547d0,0x3c04,0);
        FUN_00004ac0(0x1f);
        *(undefined1 *)(DAT_00142668 + 0x59) = 0;
        FUN_00056a40();
      }
      if (*(char *)(DAT_00142668 + 0x58) == '\0') {
        (*(code *)PTR_FUN_00129f88)(lVar21);
      }
      else {
        FUN_00056c08();
        FUN_00040750(uVar23);
        FUN_000cd28c(uVar23);
        (*(code *)PTR_FUN_00129f88)(lVar21);
        *(undefined1 *)(DAT_00142668 + 0x58) = 0;
        FUN_00056a40();
      }
      pIVar15 = (IMAGE_DOS_HEADER *)FUN_0002f2c0(*(undefined8 *)(lVar21 + 0x20),0,0);
      pIStack_158 = pIVar15;
      FUN_000eefae(&uStack_120,0x30);
      uStack_120 = pIVar15;
      if (pIVar15 != (IMAGE_DOS_HEADER *)0x0) {
        FUN_0002f448(&uStack_120);
      }
      uVar10 = (ulonglong)uStack_110;
      FUN_000095a0(&pIStack_158);
      DAT_00142848 = *(undefined8 *)(lVar21 + 0x20);
      uStack_150 = 0;
      DAT_007578ca = '\0';
      _DAT_00142840 = uVar10;
    }
    uVar25 = uStack_150;
    if (DAT_00757490 == '\x01') {
      uStack_118 = 0xffffffffffffffff;
      uStack_120 = (IMAGE_DOS_HEADER *)((ulonglong)uStack_120 & 0xffffffff00000000);
      uStack_110 = 0x18d;
      FUN_00020370(&uStack_120,1);
      func_0x000097b8();
      DAT_00757490 = '\0';
    }
    lVar14 = (*(code *)PTR_FUN_00129fc0)(lVar11);
    if (lVar14 == 0) {
      if (DAT_00757294 == '\x01') {
        DAT_00757294 = '\0';
      }
      else if ((((DAT_007578c8 == '\0') && ((*(byte *)(lVar11 + 0x10) & 0xc) != 0)) &&
               (*(short *)(lVar11 + 0xc) == 0)) &&
              ((*(short *)(lVar11 + 0xe) == 0x66 || (*(short *)(lVar11 + 0xe) == 0x46)))) {
        if (DAT_007578e0 != 0) {
          FUN_000095a0(&DAT_007578e0);
        }
        FUN_0004f300();
        DAT_00757370 = 0;
        DAT_007574a2 = cVar7;
        DAT_007578c8 = cVar7;
        DAT_007578c9 = cVar7;
        DAT_007578ca = cVar7;
        DAT_007578cb = cVar7;
        FUN_00078584(DAT_007578e0);
        *(undefined1 *)(DAT_00142668 + 0x58) = 1;
        DAT_00142854 = 0;
        DAT_00127af8 = 2;
        *(uint *)(DAT_00142668 + 0x28) = (uint)_DAT_00452a78;
      }
      else {
        if ((*(short *)(lVar11 + 8) == 3) && (DAT_007578c8 == '\x01')) {
          FUN_00056c08();
          if ((((DAT_001253f8 < 0x51) || (0x108 < DAT_001253f8)) || (DAT_00125400 < 0x7e)) ||
             ((0x98 < DAT_00125400 || (DAT_007578c9 != '\0')))) {
            if ((DAT_001253f8 < 0x3a5) ||
               (((0x3bf < DAT_001253f8 || (DAT_00125400 < 0x51)) || (0x68 < DAT_00125400)))) {
              uVar13 = 0;
            }
            else if (*(longlong *)(lVar11 + 0x2c) == 2) {
              *(undefined8 *)(lVar11 + 0x2c) = 1;
              uVar13 = 3;
            }
            else {
              uVar13 = 1;
            }
            FUN_00077d00(0x3a4,0x50,uVar13);
          }
          else {
            DAT_007578c9 = cVar7;
            FUN_00078b04(1);
          }
          FUN_00056a40();
        }
        if ((*(short *)(lVar11 + 8) == 1) && (DAT_007578c8 == '\x01')) {
          if (((*(short *)(lVar11 + 0xe) == 9) &&
              ((*(short *)(lVar11 + 0xc) == 0 &&
               (bVar30 = DAT_007578c9 == '\x01', DAT_007578c9 = cVar7, bVar30)))) &&
             (1 < DAT_004519e0)) {
            DAT_007578c9 = '\0';
            FUN_00056c08();
            FUN_00078b04(0);
            FUN_00056a40();
          }
          if (DAT_007578c9 == '\x01') {
            FUN_00056c08();
            uVar33 = *(undefined4 *)(lVar11 + 0xc);
            uStack_120 = (IMAGE_DOS_HEADER *)CONCAT44(uStack_120._4_4_,uVar33);
            FUN_00078b04(DAT_007578c9 == '\x01');
            uVar34 = (undefined4)((ulonglong)puVar32 >> 0x20);
            uVar35 = (undefined4)(in_stack_fffffffffffffe50 >> 0x20);
            uVar36 = (undefined4)((ulonglong)in_stack_fffffffffffffe58 >> 0x20);
            uVar37 = (undefined4)((ulonglong)in_stack_fffffffffffffe60 >> 0x20);
            uVar38 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20);
            uVar39 = (undefined4)((ulonglong)in_stack_fffffffffffffe70 >> 0x20);
            if ((short)uVar33 == 0) {
              if (((((((uStack_120._2_2_ == 0x2f) || (uStack_120._2_2_ == 0x28)) ||
                     (uStack_120._2_2_ == 0x29)) ||
                    (((uStack_120._2_2_ == 0x23 || (uStack_120._2_2_ == 0x5f)) ||
                     ((uStack_120._2_2_ == 0x2d || (uStack_120._2_2_ == 0x2e)))))) ||
                   ((0x2f < uStack_120._2_2_ && (uStack_120._2_2_ < 0x3a)))) ||
                  ((0x60 < uStack_120._2_2_ && (uStack_120._2_2_ < 0x7b)))) ||
                 ((0x40 < uStack_120._2_2_ && (uStack_120._2_2_ < 0x5b)))) {
                if (DAT_004519e0 < 0x11) {
                  uVar10 = (ulonglong)DAT_004519e0;
                  bVar22 = DAT_004519e0 + 1;
                  DAT_004519e0 = bVar22;
                  *(undefined2 *)(&DAT_00451a00 + uVar10 * 2) =
                       *(undefined2 *)(uVar10 * 2 + 0x4519fe);
                  *(ushort *)(uVar10 * 2 + 0x4519fe) = uStack_120._2_2_;
                  *(undefined2 *)(&DAT_00451a00 + (ulonglong)bVar22 * 2) = 0;
                  goto LAB_00042a29;
                }
              }
              else {
                if ((uStack_120._2_2_ != 8) || (DAT_004519e0 == 1)) goto LAB_00042ab9;
                uVar10 = (ulonglong)DAT_004519e0;
                bVar22 = DAT_004519e0 - 1;
                DAT_004519e0 = bVar22;
                *(undefined2 *)(uVar10 * 2 + 0x4519fc) = *(undefined2 *)(uVar10 * 2 + 0x4519fe);
                *(undefined2 *)(&DAT_00451a00 + (ulonglong)bVar22 * 2) = 0;
LAB_00042a29:
                FUN_00078b04(1);
              }
              uStack_148 = 0x272727;
              in_stack_fffffffffffffe70 = CONCAT44(uVar39,0x272727);
              in_stack_fffffffffffffe68 = CONCAT44(uVar38,1);
              in_stack_fffffffffffffe60 = CONCAT44(uVar37,1);
              in_stack_fffffffffffffe58 = (undefined1 *)CONCAT44(uVar36,0x196);
              in_stack_fffffffffffffe50 = CONCAT44(uVar35,0x360);
              puVar32 = (undefined1 *)CONCAT44(uVar34,0xba);
              (**(code **)(DAT_00142870 + 0x138))
                        (0,0,0,0x50,puVar32,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58,
                         in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,
                         in_stack_fffffffffffffe70,0x272727);
              FUN_00078584(0);
              uVar25 = 1;
              *(undefined1 *)(DAT_00142668 + 0x59) = 1;
              uStack_150 = 1;
            }
LAB_00042ab9:
            FUN_00056a40();
            if ((((*(short *)(lVar11 + 8) == 1) && (*(short *)(lVar11 + 0xc) != 0xc)) &&
                (*(short *)(lVar11 + 0xc) != 0x10)) && (*(short *)(lVar11 + 0xc) != 0x14)) {
              FUN_000ef010(auStack_88,lVar11 + 0xc,0x14);
              iVar8 = FUN_00004328(auStack_88);
              if (iVar8 != 0xe) {
                (*(code *)PTR_FUN_00129fc8)(lVar11);
                goto LAB_00042c51;
              }
            }
          }
        }
        lVar14 = (*(code *)PTR_FUN_00129f90)(lVar21,lVar11);
        if (lVar14 == 0) {
          if (DAT_00142850 != '\0') {
            *(undefined4 *)(DAT_00142668 + 0x28) = 1;
            DAT_00142850 = '\0';
            FUN_000452ec(&uStackX_18);
            *(uint *)(DAT_00142668 + 0x28) = (uint)uStackX_18;
            *(undefined1 *)(DAT_00142668 + 0x59) = 1;
            uVar23 = (uint)uStackX_18;
          }
          uVar25 = 1;
          uStack_150 = 1;
LAB_00042f2f:
          if (DAT_00754891 == '\x01') {
            DAT_007572a4 = '\0';
          }
          else if ((DAT_007578c8 == '\0') && (DAT_007572a4 != '\0')) {
            DAT_007572a4 = '\0';
            FUN_00055c64();
            FUN_00056c08();
            in_stack_fffffffffffffe58 = (undefined1 *)0x0;
            in_stack_fffffffffffffe50 = 0;
            puVar32 = (undefined1 *)0x0;
            FUN_0004c384(DAT_00142500,_DAT_007548b0,0xe6,0x105,0x1d0,0x26,0x1d0);
            lStackX_20 = CONCAT53(lStackX_20._3_5_,0xa60000);
            lStackX_20 = CONCAT62(lStackX_20._2_6_,0xa500);
            lStackX_20 = CONCAT71(lStackX_20._1_7_,0xaa);
            uVar24 = (uint)DAT_00754860;
            if ((uint)DAT_00754860 != 0) {
              piVar12 = (int *)&DAT_00754868;
              pIVar15 = pIVar18;
              do {
                if (*piVar12 == *(int *)(DAT_00142668 + 0x28)) {
                  uVar24 = (int)pIVar15 + 1;
                  DAT_00754860 = (IMAGE_DOS_HEADER *)(ulonglong)uVar24;
                  break;
                }
                uVar9 = (int)pIVar15 + 1;
                pIVar15 = (IMAGE_DOS_HEADER *)(ulonglong)uVar9;
                piVar12 = piVar12 + 1;
              } while (uVar9 < (uint)DAT_00754860);
            }
            pIVar15 = pIVar18;
            pIVar16 = DAT_00754860;
            if (uVar24 != 0) {
              puVar27 = (uint *)&DAT_00754868;
              pIVar17 = pIVar18;
              do {
                pIVar16 = pIVar17;
                if (*puVar27 == 0) break;
                lVar21 = *(longlong *)(*(longlong *)(DAT_00142668 + 0x30) + (ulonglong)*puVar27 * 8)
                ;
                sVar1 = *(short *)(lVar21 + 0x2e);
                pIVar16 = pIVar18;
                if (sVar1 != -1) {
                  pIVar16 = (IMAGE_DOS_HEADER *)FUN_00070f48(*(undefined8 *)(lVar21 + 0x20),sVar1,0)
                  ;
                }
                pIStack_158 = pIVar16;
                lVar21 = FUN_00071ebc(pIVar16);
                pIVar15 = (IMAGE_DOS_HEADER *)((longlong)pIVar15->e_magic + lVar21);
                FUN_000095a0(&pIStack_158);
                uVar24 = (int)pIVar17 + 1;
                pIVar17 = (IMAGE_DOS_HEADER *)(ulonglong)uVar24;
                puVar27 = puVar27 + 1;
                pIVar16 = DAT_00754860;
              } while (uVar24 < (uint)DAT_00754860);
            }
            DAT_00754860 = pIVar16;
            lVar14 = FUN_00071ebc(&DAT_00130be4);
            lVar21 = *(longlong *)
                      (*(longlong *)(DAT_00142668 + 0x30) +
                      (ulonglong)*(uint *)((longlong)&DAT_00754860 + (longlong)DAT_00754860 * 4 + 4)
                      * 8);
            iVar8 = (-(uint)((word *)((longlong)pIVar15->e_magic +
                                     lVar14 * (longlong)(DAT_00754860[-1].e_program + 0x9f)) <
                            IMAGE_NT_HEADERS64_000000e0.OptionalHeader.DataDirectory + 0xd) & 9) +
                    0x105;
            sVar1 = *(short *)(lVar21 + 0x2e);
            uStack_120 = (IMAGE_DOS_HEADER *)CONCAT44(uStack_120._4_4_,iVar8);
            pIVar15 = pIVar18;
            if (sVar1 != -1) {
              pIVar15 = (IMAGE_DOS_HEADER *)FUN_00070f48(*(undefined8 *)(lVar21 + 0x20),sVar1,0);
            }
            pIStack_158 = pIVar15;
            uVar10 = FUN_00071ebc(pIVar15);
            if (0x1d0 < uVar10) {
              wVar2 = *(word *)pIVar15->e_magic;
              pIVar16 = pIVar18;
              pIVar17 = pIVar15;
              while (wVar2 != 0) {
                pIVar17 = (IMAGE_DOS_HEADER *)&pIVar17->e_cblp;
                pIVar16 = (IMAGE_DOS_HEADER *)((longlong)pIVar16->e_magic + 1);
                wVar2 = *(word *)pIVar17;
              }
              uVar24 = 0;
              if ((int)pIVar16 != 0) {
                pIVar17 = (IMAGE_DOS_HEADER *)
                          ((longlong)pIVar15->e_magic + (longlong)(int)pIVar16 * 2);
                do {
                  uVar24 = (uint)pIVar16;
                  *(word *)pIVar17->e_magic = 0;
                  uVar10 = FUN_00071ebc(pIVar15);
                  if (uVar10 < 0x1d0) break;
                  uVar9 = uVar24 - 1;
                  pIVar16 = (IMAGE_DOS_HEADER *)(ulonglong)uVar9;
                  pIVar17 = (IMAGE_DOS_HEADER *)((longlong)(pIVar17 + 0xffffffffffffffff) + 0xde);
                  uVar24 = 0;
                } while (uVar9 != 0);
              }
              if (1 < uVar24) {
                *(word *)((longlong)pIVar15->e_magic + (ulonglong)(uVar24 - 1) * 2) = 0x2e;
              }
              if (2 < uVar24) {
                *(word *)((longlong)pIVar15->e_magic + (ulonglong)(uVar24 - 2) * 2) = 0x2e;
              }
              if (3 < uVar24) {
                *(word *)((longlong)pIVar15->e_magic + (ulonglong)(uVar24 - 3) * 2) = 0x2e;
              }
            }
            if (DAT_00754860 == (IMAGE_DOS_HEADER *)(IMAGE_DOS_HEADER_00000000.e_magic + 1)) {
              puVar32 = (undefined1 *)0x0;
              FUN_0000bcd8(0xe6,0x10e,pIVar15,&lStackX_20,0);
            }
            FUN_000095a0(&pIStack_158);
            if (DAT_00754860 == (IMAGE_DOS_HEADER *)(IMAGE_DOS_HEADER_00000000.e_magic + 1)) {
              FUN_00056a40();
            }
            else {
              pIVar15 = pIVar18;
              if ((uint)DAT_00754860 != 1) {
                puVar27 = (uint *)&DAT_00754868;
                pIVar16 = pIVar18;
                do {
                  lVar11 = *(longlong *)
                            (*(longlong *)(DAT_00142668 + 0x30) + (ulonglong)*puVar27 * 8);
                  sVar1 = *(short *)(lVar11 + 0x2e);
                  pIVar17 = pIVar18;
                  if (sVar1 != -1) {
                    pIVar17 = (IMAGE_DOS_HEADER *)
                              FUN_00070f48(*(undefined8 *)(lVar11 + 0x20),sVar1,0);
                  }
                  pIStack_158 = pIVar17;
                  lVar11 = FUN_00071ebc(pIVar17);
                  pIVar15 = (IMAGE_DOS_HEADER *)((longlong)pIVar15->e_magic + lVar11);
                  FUN_000095a0(&pIStack_158);
                  uVar25 = (int)pIVar16 + 1;
                  pIVar16 = (IMAGE_DOS_HEADER *)(ulonglong)uVar25;
                  puVar27 = puVar27 + 1;
                  lVar11 = lStack_128;
                } while (uVar25 < (uint)DAT_00754860 - 1);
              }
              pIVar16 = DAT_00754860 + -1;
              lVar21 = FUN_00071ebc(&DAT_00130be4);
              if ((int *)((longlong)
                          &IMAGE_NT_HEADERS64_000000e0.OptionalHeader.DataDirectory[0xc].Size + 3) <
                  (word *)((longlong)pIVar15->e_magic +
                          lVar21 * (longlong)(pIVar16->e_program + 0x9f))) {
                lVar21 = *(longlong *)
                          (*(longlong *)(DAT_00142668 + 0x30) +
                          (ulonglong)*(uint *)((longlong)&DAT_00754860 + (longlong)DAT_00754860 * 4)
                          * 8);
                sVar1 = *(short *)(lVar21 + 0x2e);
                pIVar15 = pIVar18;
                if (sVar1 != -1) {
                  pIVar15 = (IMAGE_DOS_HEADER *)FUN_00070f48(*(undefined8 *)(lVar21 + 0x20),sVar1,0)
                  ;
                }
                pIStack_158 = pIVar15;
                lVar21 = FUN_00071ebc(pIVar15);
                lVar14 = FUN_00071ebc(0x131148);
                if (0x1d0 < (ulonglong)(lVar14 + lVar21)) {
                  wVar2 = *(word *)pIVar15->e_magic;
                  pIVar16 = pIVar15;
                  while (wVar2 != 0) {
                    pIVar16 = (IMAGE_DOS_HEADER *)&pIVar16->e_cblp;
                    pIVar18 = (IMAGE_DOS_HEADER *)((longlong)pIVar18->e_magic + 1);
                    wVar2 = *(word *)pIVar16;
                  }
                  uVar25 = 0;
                  if ((int)pIVar18 != 0) {
                    pIVar16 = (IMAGE_DOS_HEADER *)
                              ((longlong)pIVar15->e_magic + (longlong)(int)pIVar18 * 2);
                    do {
                      uVar25 = (uint)pIVar18;
                      *(word *)pIVar16->e_magic = 0;
                      lVar21 = FUN_00071ebc(pIVar15);
                      lVar14 = FUN_00071ebc(0x131148);
                      if ((ulonglong)(lVar21 + lVar14) < 0x1d0) break;
                      uVar24 = uVar25 - 1;
                      pIVar18 = (IMAGE_DOS_HEADER *)(ulonglong)uVar24;
                      pIVar16 = (IMAGE_DOS_HEADER *)
                                ((longlong)(pIVar16 + 0xffffffffffffffff) + 0xde);
                      uVar25 = 0;
                    } while (uVar24 != 0);
                  }
                  if (1 < uVar25) {
                    *(word *)((longlong)pIVar15->e_magic + (ulonglong)(uVar25 - 1) * 2) = 0x2e;
                  }
                  if (2 < uVar25) {
                    *(word *)((longlong)pIVar15->e_magic + (ulonglong)(uVar25 - 2) * 2) = 0x2e;
                  }
                  if (3 < uVar25) {
                    *(word *)((longlong)pIVar15->e_magic + (ulonglong)(uVar25 - 3) * 2) = 0x2e;
                  }
                }
                uVar25 = 0;
                pIVar18 = (IMAGE_DOS_HEADER *)FUN_000bdf34(0x74);
                uStack_120 = pIVar18;
                if (pIVar18 != (IMAGE_DOS_HEADER *)0x0) {
                  FUN_0000d1d4(pIVar18,0x74,0x131158,pIVar15);
                }
                FUN_0000bcd8(0xe6,iVar8,pIVar18,&lStackX_20,0);
                FUN_000095a0(&pIStack_158);
                FUN_000095a0(&uStack_120);
                lVar21 = *(longlong *)
                          (*(longlong *)(DAT_00142668 + 0x30) +
                          (ulonglong)
                          *(uint *)((longlong)&DAT_00754860 + (longlong)DAT_00754860 * 4 + 4) * 8);
                sVar1 = *(short *)(lVar21 + 0x2e);
                if (sVar1 == -1) {
                  pIVar15 = (IMAGE_DOS_HEADER *)0x0;
                }
                else {
                  pIVar15 = (IMAGE_DOS_HEADER *)FUN_00070f48(*(undefined8 *)(lVar21 + 0x20),sVar1,0)
                  ;
                }
                pIStack_158 = pIVar15;
                uVar10 = FUN_00071ebc(pIVar15);
                if (0x1d0 < uVar10) {
                  wVar2 = *(word *)pIVar15->e_magic;
                  pIVar18 = pIVar15;
                  while (wVar2 != 0) {
                    pIVar18 = (IMAGE_DOS_HEADER *)&pIVar18->e_cblp;
                    uVar25 = uVar25 + 1;
                    wVar2 = *(word *)pIVar18;
                  }
                  if (uVar25 != 0) {
                    pIVar18 = (IMAGE_DOS_HEADER *)
                              ((longlong)pIVar15->e_magic + (longlong)(int)uVar25 * 2);
                    do {
                      *(word *)pIVar18->e_magic = 0;
                      uVar10 = FUN_00071ebc(pIVar15);
                      if (uVar10 < 0x1d0) break;
                      uVar25 = uVar25 - 1;
                      pIVar18 = (IMAGE_DOS_HEADER *)
                                ((longlong)(pIVar18 + 0xffffffffffffffff) + 0xde);
                    } while (uVar25 != 0);
                  }
                  if (1 < uVar25) {
                    *(word *)((longlong)pIVar15->e_magic + (ulonglong)(uVar25 - 1) * 2) = 0x2e;
                  }
                  if (2 < uVar25) {
                    *(word *)((longlong)pIVar15->e_magic + (ulonglong)(uVar25 - 2) * 2) = 0x2e;
                  }
                  if (3 < uVar25) {
                    *(word *)((longlong)pIVar15->e_magic + (ulonglong)(uVar25 - 3) * 2) = 0x2e;
                  }
                }
LAB_000436c2:
                pwVar20 = &IMAGE_NT_HEADERS64_000000e0.FileHeader.NumberOfSections;
                iVar8 = iVar8 + 0x13;
              }
              else {
                if (pIVar16->e_program + 0x9f != (byte *)0x0) {
                  puVar27 = (uint *)&DAT_00754868;
                  pIVar15 = pIVar18;
                  do {
                    lVar11 = *(longlong *)
                              (*(longlong *)(DAT_00142668 + 0x30) + (ulonglong)*puVar27 * 8);
                    sVar1 = *(short *)(lVar11 + 0x2e);
                    pIVar16 = (IMAGE_DOS_HEADER *)0x0;
                    if (sVar1 != -1) {
                      pIVar16 = (IMAGE_DOS_HEADER *)
                                FUN_00070f48(*(undefined8 *)(lVar11 + 0x20),sVar1,0);
                    }
                    pIStack_158 = pIVar16;
                    FUN_0000bcd8(&pIVar15[1].e_crlc,iVar8,pIVar16,&lStackX_20,0);
                    lVar11 = FUN_00071ebc(pIVar16);
                    FUN_0000bcd8(pIVar15[1].e_magic + lVar11 + 6,iVar8,&DAT_00130be4,&lStackX_20,0);
                    lVar21 = FUN_00071ebc(&DAT_00130be4);
                    pIVar15 = (IMAGE_DOS_HEADER *)((longlong)pIVar15->e_magic + lVar21 + lVar11);
                    FUN_000095a0(&pIStack_158);
                    pIVar18 = (IMAGE_DOS_HEADER *)(ulonglong)((int)pIVar18 + 1);
                    puVar27 = puVar27 + 1;
                  } while (pIVar18 < (IMAGE_DOS_HEADER *)(DAT_00754860[-1].e_program + 0x9f));
                  pIVar18 = pIVar15;
                  lVar11 = lStack_128;
                  uVar23 = (uint)uStackX_18;
                  iVar8 = (int)uStack_120;
                }
                lVar21 = *(longlong *)
                          (*(longlong *)(DAT_00142668 + 0x30) +
                          (ulonglong)
                          *(uint *)((longlong)&DAT_00754860 + (longlong)DAT_00754860 * 4 + 4) * 8);
                sVar1 = *(short *)(lVar21 + 0x2e);
                if (sVar1 == -1) {
                  pIVar15 = (IMAGE_DOS_HEADER *)0x0;
                }
                else {
                  pIVar15 = (IMAGE_DOS_HEADER *)FUN_00070f48(*(undefined8 *)(lVar21 + 0x20),sVar1,0)
                  ;
                }
                pIVar16 = (IMAGE_DOS_HEADER *)0x0;
                pIStack_158 = pIVar15;
                uVar10 = FUN_00071ebc(pIVar15);
                if (0x1d0U - (longlong)pIVar18 < uVar10) {
                  pIVar18 = pIVar16;
                }
                uVar10 = FUN_00071ebc(pIVar15);
                if (0x1d0 < uVar10) {
                  wVar2 = *(word *)pIVar15->e_magic;
                  pIVar17 = pIVar15;
                  while (wVar2 != 0) {
                    pIVar17 = (IMAGE_DOS_HEADER *)&pIVar17->e_cblp;
                    pIVar16 = (IMAGE_DOS_HEADER *)((longlong)pIVar16->e_magic + 1);
                    wVar2 = *(word *)pIVar17;
                  }
                  uVar25 = 0;
                  if ((int)pIVar16 != 0) {
                    pIVar17 = (IMAGE_DOS_HEADER *)
                              ((longlong)pIVar15->e_magic + (longlong)(int)pIVar16 * 2);
                    do {
                      uVar25 = (uint)pIVar16;
                      *(word *)pIVar17->e_magic = 0;
                      uVar10 = FUN_00071ebc(pIVar15);
                      if (uVar10 < 0x1d0) break;
                      uVar24 = uVar25 - 1;
                      pIVar16 = (IMAGE_DOS_HEADER *)(ulonglong)uVar24;
                      pIVar17 = (IMAGE_DOS_HEADER *)
                                ((longlong)(pIVar17 + 0xffffffffffffffff) + 0xde);
                      uVar25 = 0;
                    } while (uVar24 != 0);
                  }
                  if (1 < uVar25) {
                    *(word *)((longlong)pIVar15->e_magic + (ulonglong)(uVar25 - 1) * 2) = 0x2e;
                  }
                  if (2 < uVar25) {
                    *(word *)((longlong)pIVar15->e_magic + (ulonglong)(uVar25 - 2) * 2) = 0x2e;
                  }
                  if (3 < uVar25) {
                    *(word *)((longlong)pIVar15->e_magic + (ulonglong)(uVar25 - 3) * 2) = 0x2e;
                  }
                }
                if (pIVar18 == (IMAGE_DOS_HEADER *)0x0) goto LAB_000436c2;
                pwVar20 = &pIVar18[1].e_crlc;
              }
              puVar32 = (undefined1 *)0x0;
              FUN_0000bcd8(pwVar20,iVar8,pIVar15,&lStackX_20,0);
              FUN_000095a0(&pIStack_158);
              FUN_00056a40();
              uVar25 = uStack_150;
            }
          }
        }
        else {
          if (*(short *)(lVar11 + 8) == 1) {
            FUN_000ef010(auStack_c8,lVar11 + 0xc,0x14);
            iVar8 = FUN_00004328(auStack_c8);
            if ((iVar8 == 0xe) || ((*(byte *)(lVar21 + 0x34) & 4) == 0)) goto LAB_00042b78;
          }
          else {
LAB_00042b78:
            if ((*(short *)(lVar11 + 8) != 3) ||
               ((iVar8 = FUN_00004790(lVar11 + 0x24), iVar8 == 0xe ||
                (iVar8 = FUN_00004790(lVar11 + 0x24), iVar8 == 0x18)))) {
              FUN_000ef010(auStack_a8,lVar11 + 0xc,0x14);
              iVar8 = FUN_00004328(auStack_a8);
              if ((iVar8 == 0xe) ||
                 ((iVar8 = FUN_00004790(lVar11 + 0x24), iVar8 == 0xe ||
                  (iVar8 = FUN_00004790(lVar11 + 0x24), iVar8 == 0x18)))) {
                iVar8 = FUN_00004790(lVar11 + 0x24);
                if (iVar8 == 0x18) {
                  if (DAT_00754891 == '\x01') {
                    if (((DAT_001253f8 - 0x321 < 0x1d) && (0x11a < (longlong)DAT_00125400)) &&
                       ((longlong)DAT_00125400 < 299)) goto LAB_00042cce;
                  }
                  else if (((DAT_001253f8 - 0x301 < 0x1d) && (0x10b < (longlong)DAT_00125400)) &&
                          ((longlong)DAT_00125400 < 0x11c)) goto LAB_00042cce;
                }
                else {
LAB_00042cce:
                  if (DAT_00142660 != 0) {
                    FUN_000ef010(auStack_68,lVar11 + 0xc,0x14);
                    iVar8 = FUN_00004328(auStack_68);
                    if ((iVar8 == 0xe) || (iVar8 = FUN_00004790(lVar11 + 0x24), iVar8 == 0xe))
                    goto LAB_00042c51;
                  }
                  if (*(short *)(lVar21 + 0x32) != 0) goto LAB_00042d7c;
                  if (DAT_007578c8 == '\x01') {
                    DAT_007574a2 = '\0';
                    FUN_00056c08();
                    FUN_00078a58();
                    FUN_00056a40();
                  }
                  *(undefined4 *)(DAT_00142668 + 0x28) = 1;
                  FUN_000452ec(&uStackX_18);
                  *(uint *)(DAT_00142668 + 0x28) = (uint)uStackX_18;
                  *(undefined1 *)(DAT_00142668 + 0x59) = 1;
                  uVar23 = (uint)uStackX_18;
                  uVar25 = 1;
                }
              }
              else {
LAB_00042d7c:
                uStack_d0 = 0;
                pIStack_158 = (IMAGE_DOS_HEADER *)
                              FUN_0000837c(u_BootFlow_0012fc60,&DAT_0011c580,0,&uStack_d0);
                if ((pIStack_158 == (IMAGE_DOS_HEADER *)0x0) ||
                   (iVar8._0_1_ = pIStack_158->e_magic[0], iVar8._1_1_ = pIStack_158->e_magic[1],
                   iVar8._2_2_ = pIStack_158->e_cblp, iVar8 != 2)) {
                  FUN_000095a0(&pIStack_158);
                  if ((*(short *)(lVar11 + 8) == 1) &&
                     ((((*(short *)(lVar11 + 0xc) == 0xe || (*(short *)(lVar11 + 0xc) == 0xf)) ||
                       (*(short *)(lVar11 + 0xc) == 0x12)) ||
                      ((*(short *)(lVar11 + 0xc) == 0x14 || (*(short *)(lVar11 + 0xc) == 0x13))))))
                  {
                    FUN_00055c64();
                  }
                  if ((DAT_007578c8 == '\0') ||
                     (((DAT_007578c8 == '\x01' && (*(short *)(lVar11 + 8) == 1)) &&
                      ((*(short *)(lVar11 + 0xc) == 0x10 || (*(short *)(lVar11 + 0xc) == 0x14))))))
                  {
                    lVar21 = (*(code *)PTR_FUN_0012a070)(DAT_00142668,lVar11);
                    if (lVar21 == 0) {
                      uVar25 = 1;
                      uStack_150 = 1;
                      if (DAT_00142850 != '\0') {
                        DAT_00142850 = '\0';
                        *(undefined4 *)(DAT_00142668 + 0x28) = 1;
                        FUN_000452ec(&uStackX_18);
                        *(uint *)(DAT_00142668 + 0x28) = (uint)uStackX_18;
                        *(undefined1 *)(DAT_00142668 + 0x59) = 1;
                        uVar23 = (uint)uStackX_18;
                      }
                      FUN_0004d84c();
                    }
                    else if (*(short *)(lVar11 + 8) == 1) {
                      FUN_00004114(0xffff0016,FUN_000726dc);
                    }
                  }
                  goto LAB_00042f2f;
                }
                FUN_000095a0(&pIStack_158);
              }
              goto LAB_00042c51;
            }
          }
          (*(code *)PTR_FUN_00129fc8)(lVar11);
        }
      }
    }
LAB_00042c51:
    uVar10 = uStack_168;
    uVar29 = uStack_f0;
    cVar7 = *(char *)(DAT_00142668 + 0x5a);
  }
  uVar13 = 1;
  FUN_0004f2bc();
  FUN_00056900();
  if (DAT_00142627 == '\0') {
    if (DAT_00142626 != '\0') {
      out(0x72,0xd3);
      bVar22 = in(0x73);
      out(0x73,bVar22 & 0xfd);
      FUN_00004114(0xffff001e,FUN_000726dc);
      uVar13 = 4;
      goto LAB_0004374f;
    }
    if ((DAT_00142622 != '\0') && (DAT_00454420 == 0)) {
      FUN_00003c70(uVar10);
      FUN_00004114(0xffff001e,FUN_000726dc);
      goto LAB_0004374f;
    }
  }
  else {
    FUN_00004114(0xffff001e,FUN_000726dc);
    uVar13 = 5;
LAB_0004374f:
    (**(code **)(DAT_00142498 + 0x68))(uVar13,0,0,0);
  }
  FUN_000177e4();
  FUN_000892e0();
  uStackX_18 = (undefined8 *)0x0;
  uStack_160 = 0x90;
  uStack_168 = 0x4bced5fa1552c0be;
  uStack_15f = 0xc1;
  uStack_15e = 0x78;
  uStack_15d = 0xa9;
  uStack_15c = 0x1b;
  uStack_15b = 0x7d;
  uStack_15a = 0xbe;
  uStack_159 = 0x17;
  lVar11 = (**(code **)(DAT_0014df00 + 0x140))(&uStack_168,0,&uStackX_18);
  if (lVar11 == 0) {
    (**(code **)((longlong)uStackX_18 + 0x138))();
  }
  func_0x0008b814();
  if ((((longlong **)DAT_0014f8a8 != &DAT_0014f8a8) && (0 < DAT_0014f8b8)) && (DAT_00144d27 != '\0')
     ) {
    do {
      plVar19 = DAT_0014f8a8;
      *(longlong *)(*DAT_0014f8a8 + 8) = DAT_0014f8a8[1];
      *(longlong *)plVar19[1] = *plVar19;
      (**(code **)(DAT_00142490 + 0x48))();
      DAT_0014f8b8 = DAT_0014f8b8 + -1;
      if (DAT_0014f8b8 < 0) {
        DAT_0014f8b8 = -1;
      }
    } while ((longlong **)DAT_0014f8a8 != &DAT_0014f8a8);
    DAT_0014f8b0 = 0;
    DAT_0014f8a8 = (longlong *)0x0;
    DAT_00144d27 = '\0';
  }
  uStackX_18 = (undefined8 *)0x0;
  uStack_168 = 0x4bced5fa1552c0be;
  uStack_160 = 0x90;
  uStack_15f = 0xc1;
  uStack_15e = 0x78;
  uStack_15d = 0xa9;
  uStack_15c = 0x1b;
  uStack_15b = 0x7d;
  uStack_15a = 0xbe;
  uStack_159 = 0x17;
  lVar11 = (**(code **)(DAT_0014df00 + 0x140))(&uStack_168,0,&uStackX_18);
  if (lVar11 == 0) {
    (**(code **)((longlong)uStackX_18 + 0x200))();
  }
  DAT_00118eb3 = '\0';
LAB_000438f6:
  FUN_00003c70(uVar10);
  return;
}

