
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0003f974(void)

{
  short sVar1;
  word wVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  void *pvVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  int *piVar13;
  undefined8 uVar14;
  longlong lVar15;
  IMAGE_DOS_HEADER *pIVar16;
  IMAGE_DOS_HEADER *pIVar17;
  IMAGE_DOS_HEADER *pIVar18;
  IMAGE_DOS_HEADER *pIVar19;
  longlong *plVar20;
  word *pwVar21;
  longlong lVar22;
  byte bVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  byte *pbVar27;
  uint *puVar28;
  undefined *puVar29;
  ulonglong uVar30;
  bool bVar31;
  undefined1 auStackX_8 [8];
  undefined2 auStackX_10 [4];
  undefined8 uStackX_18;
  longlong lStackX_20;
  EFI_GUID_BYTES *pEVar32;
  undefined4 uVar34;
  undefined1 *puVar33;
  ulonglong in_stack_fffffffffffffe50;
  undefined4 uVar35;
  undefined1 *in_stack_fffffffffffffe58;
  undefined4 uVar36;
  undefined8 in_stack_fffffffffffffe60;
  undefined4 uVar37;
  undefined8 in_stack_fffffffffffffe68;
  undefined4 uVar38;
  undefined8 in_stack_fffffffffffffe70;
  undefined4 uVar39;
  undefined4 uVar40;
  EFI_GUID_BYTES EStack_168;
  IMAGE_DOS_HEADER *pIStack_158;
  uint uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  EFI_GUID_BYTES EStack_140;
  longlong lStack_130;
  longlong lStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  ushort uStack_110;
  ulonglong uStack_f0;
  undefined8 uStack_e8;
  void *pvStack_e0;
  longlong lStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [40];
  
  EStack_140.bytes[4] = 0xfc;
  EStack_140.bytes[5] = 7;
  EStack_140.bytes[0] = 0xd0;
  EStack_140.bytes[1] = 0x55;
  EStack_140.bytes[2] = 0xd8;
  EStack_140.bytes[3] = 0x32;
  EStack_140.bytes[6] = 0x89;
  EStack_140.bytes[7] = 0x47;
  uVar26 = 1;
  DAT_0074b708 = 0x152;
  lStack_d8 = 0;
  lStack_130 = 0;
  auStackX_10[0] = 0;
  uStack_f0 = 0;
  DAT_0074b754 = 0x21a;
  uStack_e8 = 0;
  EStack_140.bytes[8] = 0x9e;
  EStack_140.bytes[9] = 0xe9;
  EStack_140.bytes[10] = 0x3b;
  EStack_140.bytes[0xb] = 0x1b;
  EStack_140.bytes[0xc] = 0x18;
  EStack_140.bytes[0xd] = 0x52;
  EStack_140.bytes[0xe] = 0xf1;
  EStack_140.bytes[0xf] = 0x20;
  pvStack_e0 = (void *)0x0;
  auStackX_8[0] = 0;
  DAT_001395a0 = 4;
  if (DAT_001114de != '\0') {
    FUN_0000c388();
  }
  flag_13955c = 0;
  FUN_00003fbc();
  if (DAT_0013962a == '\0') {
    FUN_00017540();
    DAT_0013962a = '\x01';
  }
  lVar11 = FUN_00014f4c();
  if (lVar11 < 0) goto LAB_00041afd;
  FUN_000041a0(0xffff0022,FUN_00072250);
  DAT_0013985c = 0;
  AcquireMsiGraphics_inferred();
  uVar12 = (*gBS_inferred->LocateProtocol)(&EStack_140,(void *)0x0,&pvStack_e0);
  if (uVar12 == 0) {
LAB_0003fb49:
    (**(code **)(*(longlong *)((longlong)pvStack_e0 + 8) + 0x18))();
  }
  else {
    EStack_168.bytes[0] = 0x12;
    EStack_168.bytes[1] = 0xc0;
    EStack_168.bytes[2] = 0xae;
    EStack_168.bytes[3] = 0xa3;
    EStack_168.bytes[4] = 0x26;
    EStack_168.bytes[5] = 0x9a;
    EStack_168.bytes[6] = 0xa5;
    EStack_168.bytes[7] = 0x4a;
    EStack_168.bytes[8] = 0x98;
    EStack_168.bytes[9] = 0x6c;
    EStack_168.bytes[10] = 0;
    EStack_168.bytes[0xb] = 0x44;
    EStack_168.bytes[0xc] = 0x23;
    EStack_168.bytes[0xd] = 0xe4;
    EStack_168.bytes[0xe] = 0x39;
    EStack_168.bytes[0xf] = 0x75;
    LoadFirmwareFile_inferred(&EStack_168);
    uVar12 = (*gBS_inferred->LocateProtocol)(&EStack_140,(void *)0x0,&pvStack_e0);
    if (-1 < (longlong)uVar12) goto LAB_0003fb49;
  }
  lVar11 = (*(code *)PTR_FUN_00124430)(&DAT_001396c8);
  if (lVar11 < 0) goto LAB_00041afd;
  DAT_00125c30 = 0x80;
  DAT_00125c28 = 0x28;
  FUN_000e749e(DAT_0074b690,0x3c04,0);
  FUN_0003e7d4();
  lVar11 = (*(code *)PTR_FUN_00124440)(DAT_001396c8,DAT_0074b688);
  if (DAT_0074e350 == '\x01') {
    func_0x0003f6ec();
    FUN_0000983c();
    DAT_0074e350 = '\0';
    out(0xcf9,6);
  }
  if (lVar11 < 0) goto LAB_00041afd;
  if (DAT_001114de != '\0') {
    FUN_0007d68c();
  }
  EStack_168.bytes[0] = 0x97;
  EStack_168.bytes[1] = 0x7e;
  EStack_168.bytes[2] = 0x9e;
  EStack_168.bytes[3] = 0x5c;
  EStack_168.bytes[4] = 0x1d;
  EStack_168.bytes[5] = 0xa8;
  EStack_168.bytes[6] = 0xcf;
  EStack_168.bytes[7] = 0x44;
  EStack_168.bytes[8] = 0x9e;
  EStack_168.bytes[9] = 0x62;
  EStack_168.bytes[10] = 0x9e;
  EStack_168.bytes[0xb] = 0x89;
  EStack_168.bytes[0xc] = 0xc1;
  EStack_168.bytes[0xd] = 0xe3;
  EStack_168.bytes[0xe] = 0x5c;
  EStack_168.bytes[0xf] = 0xae;
  uStackX_18 = (undefined8 *)0x0;
  uVar12 = (*gBS_second_inferred->LocateProtocol)(&EStack_168,(void *)0x0,(void **)&uStackX_18);
  if ((longlong)uVar12 < 0) {
    return;
  }
  (*(code *)*uStackX_18)();
  EStack_168.bytes[0] = 0x43;
  EStack_168.bytes[1] = 0xd6;
  EStack_168.bytes[2] = 0x87;
  EStack_168.bytes[3] = 0xec;
  EStack_168.bytes[4] = 0xa4;
  EStack_168.bytes[5] = 0xeb;
  EStack_168.bytes[6] = 0xb5;
  EStack_168.bytes[7] = 0x4b;
  EStack_168.bytes[8] = 0xa1;
  EStack_168.bytes[9] = 0xe5;
  EStack_168.bytes[10] = 0x3f;
  EStack_168.bytes[0xb] = 0x3e;
  EStack_168.bytes[0xc] = 0x36;
  EStack_168.bytes[0xd] = 0xb2;
  EStack_168.bytes[0xe] = 0xd;
  EStack_168.bytes[0xf] = 0xa9;
  uStackX_18 = (void *)0x0;
  piVar13 = (int *)FUN_0000840c(u_OCProfileLoadOrder_0012b000,&EStack_168,0,&uStackX_18);
  if ((piVar13 != (int *)0x0) && (*piVar13 != 0)) {
    func_0x0006b60c();
  }
  pEVar32 = &EStack_168;
  uStack_120 = (IMAGE_DOS_HEADER *)0x4509bbe7515b6cdf;
  uStack_118 = 0x2a523d9025d7cc83;
  lStack_128 = 10;
  lVar11 = (**(code **)(DAT_00144e48 + 0x48))
                     (u_ProFileAutoSaveInfo_0012a060,&uStack_120,0,&lStack_128,pEVar32);
  if (lVar11 < 0) {
    pEVar32 = &EStack_168;
    EStack_168.bytes[8] = 0;
    EStack_168.bytes[9] = 0;
    EStack_168.bytes[0] = 0;
    EStack_168.bytes[1] = 0;
    EStack_168.bytes[2] = 0;
    EStack_168.bytes[3] = 0;
    EStack_168.bytes[4] = 0;
    EStack_168.bytes[5] = 0;
    EStack_168.bytes[6] = 0;
    EStack_168.bytes[7] = 0;
    (**(code **)(DAT_001394f8 + 0x58))(u_ProFileAutoSaveInfo_0012a060,&uStack_120,7,10,pEVar32);
  }
  lStackX_20 = 0;
  (*gBS_inferred->LocateProtocol)((EFI_GUID_BYTES *)&DAT_00122aa0,(void *)0x0,&pIStack_158);
  uVar14 = FUN_000b66ac(160000);
  bVar23 = 0;
  pbVar27 = EStack_168.bytes;
  do {
    (**(code **)(pIStack_158->e_res2_10_ + 4))(pIStack_158,0,&uStackX_18,&lStackX_20);
    pvVar7 = uStackX_18;
    if (bVar23 == 0) {
      in_stack_fffffffffffffe70 = 0;
      in_stack_fffffffffffffe68 = 0;
      in_stack_fffffffffffffe60 = 0;
      in_stack_fffffffffffffe58 = (undefined1 *)0x0;
      in_stack_fffffffffffffe50 = 0;
      pEVar32 = (EFI_GUID_BYTES *)0x0;
      (**(code **)((longlong)gGop_inferred + 0x10))(gGop_inferred,uVar14,1,0,0,0,0,200,200,800);
    }
    else if (bVar23 == 1) {
      in_stack_fffffffffffffe70 = CONCAT62((int6)((ulonglong)in_stack_fffffffffffffe70 >> 0x10),200)
      ;
      in_stack_fffffffffffffe68 = CONCAT62((int6)((ulonglong)in_stack_fffffffffffffe68 >> 0x10),200)
      ;
      in_stack_fffffffffffffe60 = CONCAT62((int6)((ulonglong)in_stack_fffffffffffffe60 >> 0x10),200)
      ;
      in_stack_fffffffffffffe58 =
           (undefined1 *)CONCAT62((int6)((ulonglong)in_stack_fffffffffffffe58 >> 0x10),200);
      in_stack_fffffffffffffe50 = in_stack_fffffffffffffe50 & 0xffffffffffff0000;
      pEVar32 = (EFI_GUID_BYTES *)((ulonglong)pEVar32 & 0xffffffffffff0000);
      FUN_00041b18(uVar14,*(undefined8 *)(*(longlong *)((longlong)gGop_inferred + 0x18) + 0x18),0,0,
                   pEVar32,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58,
                   in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,in_stack_fffffffffffffe70,200
                   ,200,0);
    }
    (**(code **)(pIStack_158->e_res2_10_ + 4))(pIStack_158,0,&uStackX_18,&lStackX_20);
    bVar23 = bVar23 + 1;
    *(longlong *)pbVar27 = ((longlong)uStackX_18 - (longlong)pvVar7) * lStackX_20;
    pbVar27 = pbVar27 + 8;
  } while (bVar23 < 2);
  (**(code **)&gBS_inferred->field_0x48)(uVar14);
  uVar12 = CONCAT17(EStack_168.bytes[0xf],
                    CONCAT16(EStack_168.bytes[0xe],
                             CONCAT15(EStack_168.bytes[0xd],
                                      CONCAT14(EStack_168.bytes[0xc],
                                               CONCAT13(EStack_168.bytes[0xb],
                                                        CONCAT12(EStack_168.bytes[10],
                                                                 CONCAT11(EStack_168.bytes[9],
                                                                          EStack_168.bytes[8])))))))
  ;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar12;
  lVar11 = SUB168(ZEXT816(0x12e0be826d694b2f) * auVar3,8);
  uVar30 = (uVar12 - lVar11 >> 1) + lVar11 >> 0x1d;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar30;
  lVar11 = SUB168(ZEXT816(0x624dd2f1a9fbe77) * auVar4,8);
  auVar5._8_8_ = 0;
  auVar5[0] = EStack_168.bytes[0];
  auVar5[1] = EStack_168.bytes[1];
  auVar5[2] = EStack_168.bytes[2];
  auVar5[3] = EStack_168.bytes[3];
  auVar5[4] = EStack_168.bytes[4];
  auVar5[5] = EStack_168.bytes[5];
  auVar5[6] = EStack_168.bytes[6];
  auVar5[7] = EStack_168.bytes[7];
  lVar22 = SUB168(ZEXT816(0x12e0be826d694b2f) * auVar5,8);
  uVar12 = ((ulonglong)(EStack_168.bytes._0_8_ - lVar22) >> 1) + lVar22 >> 0x1d;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar12;
  lVar22 = SUB168(ZEXT816(0x624dd2f1a9fbe77) * auVar6,8);
  DAT_0074e284 = (uVar30 - lVar11 >> 1) + lVar11 >> 9 < (uVar12 - lVar22 >> 1) + lVar22 >> 9;
  (**(code **)((longlong)gMsiUi_inferred + 0x110))();
  FUN_00005d0c();
  uVar12 = 0;
  if ((gGop_inferred != (void *)0x0) &&
     (uVar30 = uVar12, **(int **)((longlong)gGop_inferred + 0x18) != 0)) {
    do {
      lVar11 = (**(code **)gGop_inferred)(gGop_inferred,uVar30,&lStack_d8,&lStack_130);
      if ((-1 < lVar11) &&
         (((lStack_d8 != 0 && (*(int *)(lStack_130 + 4) == 0x400)) &&
          (*(int *)(lStack_130 + 8) == 0x300)))) {
        (**(code **)((longlong)gGop_inferred + 8))(gGop_inferred,uVar30);
        FUN_00009624(&lStack_130);
        break;
      }
      FUN_00009624(&lStack_130);
      uVar24 = (int)uVar30 + 1;
      uVar30 = (ulonglong)uVar24;
    } while (uVar24 < **(uint **)((longlong)gGop_inferred + 0x18));
  }
  DAT_0044b3c0 = *(undefined8 *)(DAT_001396c8 + 0x20);
  lVar11 = FUN_000189b8(0xf017,&uStackX_18);
  if (lVar11 != 0) {
    FUN_000182e8((ulonglong)uStackX_18 & 0xffffffff,0,2,auStackX_10);
  }
  FUN_0006f6f0();
  FUN_0007b52c();
  lVar22 = *(longlong *)(DAT_001396c8 + 0x20);
  if (*(longlong *)(DAT_001396c8 + 0x30) == 0) {
    *(undefined1 *)(DAT_001396c8 + 0x5a) = 1;
  }
  *(int *)(DAT_001396c8 + 0x28) = DAT_001396c0;
  if (DAT_001396c0 == 0) {
    *(undefined4 *)(DAT_001396c8 + 0x28) = 1;
  }
  plVar20 = *(longlong **)(DAT_001396c8 + 0x30);
  if (((*(byte *)(plVar20[*(uint *)(DAT_001396c8 + 0x28)] + 0x34) & 1) != 0) &&
     (uVar30 = uVar12, *(int *)(DAT_001396c8 + 0x2c) != 0)) {
    do {
      lVar11 = *plVar20;
      if (((lVar11 != 0) && ((*(short *)(lVar11 + 0x30) != 0 && (*(short *)(lVar11 + 0x32) == 0))))
         && ((*(byte *)(lVar11 + 0x34) & 1) == 0)) {
        *(int *)(DAT_001396c8 + 0x28) = (int)uVar30;
        break;
      }
      uVar24 = (int)uVar30 + 1;
      uVar30 = (ulonglong)uVar24;
      plVar20 = plVar20 + 1;
    } while (uVar24 < *(uint *)(DAT_001396c8 + 0x2c));
  }
  if (((*(longlong *)(DAT_001396c8 + 0x30) != 0) &&
      (plVar20 = *(longlong **)(DAT_001396c8 + 0x30), plVar20[*(uint *)(DAT_001396c8 + 0x28)] == 0))
     && (uVar30 = uVar12, *(int *)(DAT_001396c8 + 0x2c) != 0)) {
    do {
      if (*plVar20 != 0) {
        *(int *)(DAT_001396c8 + 0x28) = (int)uVar30;
        break;
      }
      uVar24 = (int)uVar30 + 1;
      uVar30 = (ulonglong)uVar24;
      plVar20 = plVar20 + 1;
    } while (uVar24 < *(uint *)(DAT_001396c8 + 0x2c));
  }
  uStackX_18 = (undefined8 *)CONCAT44(uStackX_18._4_4_,*(undefined4 *)(DAT_001396c8 + 0x28));
  lStack_128 = lVar22;
  FUN_00047b70();
  DAT_0074e360 = 0x32e;
  DAT_0074e162 = 0xd1;
  DAT_0074e362 = '\0';
  DAT_0074b6b5 = 0;
  DAT_0074e166 = 0xfd;
  DAT_0074b710 = 0x202;
  DAT_0074e230 = 0;
  FUN_000b6298(1,0x3050006,0,0,0);
  puVar33 = auStackX_8;
  DAT_001395a0 = 5;
  auStackX_8[0] = 1;
  (**(code **)(DAT_001394f8 + 0x58))(u_PostStatusInTse_0012a040,&EStack_140,2,1,puVar33);
  _DAT_0044af60 = &LAB_00053114;
  _DAT_0044af68 = &LAB_000534a4;
  _DAT_0044af70 = &LAB_00053660;
  _DAT_0044af78 = &LAB_000536c4;
  _DAT_0044af80 = &LAB_00053718;
  flag_loading_ui = 0;
  _DAT_0044af88 = &LAB_00053aa8;
  DAT_0074e790 = 0;
  _DAT_0044af90 = FUN_000538e0;
  DAT_0074e280 = 0;
  DAT_0074e231 = 0;
  DAT_0074e157 = 0;
  lVar11 = (**(code **)&gBS_inferred->field_0x80)(&DAT_001399d0,&DAT_00122a80,0,&DAT_0044af60);
  EStack_168.bytes._0_8_ = lVar11;
  FUN_00042094(&uStackX_18);
  uVar24 = (uint)uStackX_18;
  *(uint *)(DAT_001396c8 + 0x28) = (uint)uStackX_18;
  *(undefined1 *)(DAT_001396c8 + 0x59) = 1;
  FUN_000e749e(DAT_0074b690,0x3c04,0);
  DAT_0074b728 = *(int *)(DAT_001396c8 + 0x28);
  if (((DAT_0074b728 == DAT_0074bf84) || (DAT_0074b728 == DAT_0074c7e0)) ||
     ((DAT_0074b728 == DAT_0074d03c ||
      ((DAT_0074b728 == DAT_0074d898 || (DAT_0074b728 == DAT_0074e0f4)))))) {
    DAT_0074b728 = DAT_0074e14c;
    DAT_0074b72c = *(undefined4 *)(DAT_001396c8 + 0x28);
    DAT_0074b720 = (IMAGE_DOS_HEADER *)&IMAGE_DOS_HEADER_00000000.e_cblp;
  }
  else {
    DAT_0074b720 = (IMAGE_DOS_HEADER *)(IMAGE_DOS_HEADER_00000000.e_magic + 1);
  }
  DAT_0074e164 = '\x01';
  if (*(short *)(DAT_001396c8 + 0x28) != 0) {
    FUN_000172c8();
  }
  if ((DAT_00139998 == uVar24) || (DAT_00139998 == 0)) {
    (**(code **)&gBS_inferred->field_0x58)(*(undefined8 *)(lVar22 + 0x40),0,0);
    puVar29 = &DAT_000f4240;
  }
  else {
    (**(code **)&gBS_inferred->field_0x58)(*(undefined8 *)(lVar22 + 0x40),0,0);
    puVar29 = (undefined *)0x989680;
  }
  (**(code **)&gBS_inferred->field_0x58)(*(undefined8 *)(lVar22 + 0x40),1,puVar29);
  cVar8 = *(char *)(DAT_001396c8 + 0x5a);
  while (cVar8 == '\0') {
    pIVar19 = (IMAGE_DOS_HEADER *)0x0;
    uVar25 = *(uint *)(DAT_001396c8 + 0x28);
    if (uVar24 != uVar25) {
      if (*(longlong *)(*(longlong *)(DAT_001396c8 + 0x30) + (ulonglong)uVar25 * 8) == 0) {
        *(uint *)(DAT_001396c8 + 0x28) = uVar24;
      }
      else if (*(longlong *)
                ((ulonglong)*(uint *)(DAT_0074b488 + 4 + (ulonglong)uVar24 * 4) + DAT_0074b688) == 0
              ) {
        uStackX_18._4_4_ = (undefined4)((ulonglong)uStackX_18 >> 0x20);
        uStackX_18 = (undefined8 *)CONCAT44(uStackX_18._4_4_,uVar25);
        uVar24 = uVar25;
      }
      else {
        cVar8 = FUN_00035504();
        if (cVar8 == '\0') {
          uStackX_18 = (undefined8 *)CONCAT44(uStackX_18._4_4_,*(uint *)(DAT_001396c8 + 0x28));
          uVar24 = *(uint *)(DAT_001396c8 + 0x28);
        }
        else {
          *(uint *)(DAT_001396c8 + 0x28) = uVar24;
        }
      }
      FUN_00076668();
      if ((DAT_00139998 == uVar24) || (DAT_00139998 == 0)) {
        (**(code **)&gBS_inferred->field_0x58)(*(undefined8 *)(lVar22 + 0x40),0,0);
        puVar29 = &DAT_000f4240;
      }
      else {
        (**(code **)&gBS_inferred->field_0x58)(*(undefined8 *)(lVar22 + 0x40),0,0);
        puVar29 = &DAT_004c4b40;
      }
      (**(code **)&gBS_inferred->field_0x58)(*(undefined8 *)(lVar22 + 0x40),1,puVar29);
    }
    FUN_0005420c();
    FUN_00054610();
    lVar11 = *(longlong *)(*(longlong *)(DAT_001396c8 + 0x30) + (ulonglong)uVar24 * 8);
    if (*(short *)(lVar22 + 8) != 0) {
      (*(code *)PTR_FUN_001243a8)(lVar22);
    }
    uStack_150 = uVar26 & 0xff;
    if (*(char *)(DAT_001396c8 + 0x58) != '\0') {
      uStack_150 = 1;
    }
    cVar8 = '\x01';
    if ((char)uStack_150 != '\0') {
      if (uVar12 != 0) {
        FUN_00009624(&uStack_f0);
      }
      uStack_e8 = 0;
      uVar12 = FUN_0000840c(u_PlatformLang_00129fc0,&DAT_000ea0b8,0,&uStack_e8);
      uStack_f0 = uVar12;
      if (uVar12 != 0) {
        (**(code **)&gBS_inferred->field_0x168)(&DAT_00448960,0x28);
        (**(code **)&gBS_inferred->field_0x160)(&DAT_00448960,uVar12,uStack_e8);
      }
      if (((*(uint *)(DAT_001396c8 + 0x28) == (uint)DAT_0074e780) && (DAT_0074e788 == '\x01')) &&
         (DAT_0074e78b == '\x01')) {
        FUN_00054884();
        DAT_0074e78b = '\0';
        if ((gGop_inferred != (void *)0x0) &&
           (DAT_0074e358 = FUN_000b66ac((ulonglong)(DAT_00449530 * DAT_004495d0) << 2),
           DAT_0074e358 != 0)) {
          FUN_00049e8c(gGop_inferred,DAT_0074e358,0,0,DAT_004495d0,DAT_00449530,DAT_004495d0);
        }
        pIStack_158 = (IMAGE_DOS_HEADER *)0x0;
        uStack_14c = 0x272727;
        lVar15 = (**(code **)&gBS_inferred->field_0x40)(4,0x300000,&pIStack_158);
        if ((-1 < lVar15) && (gGop_inferred != (void *)0x0)) {
          uVar39 = 0;
          uVar38 = 0;
          uVar37 = 0;
          uVar36 = 0;
          uVar35 = 0;
          uVar34 = 0;
          (**(code **)((longlong)gGop_inferred + 0x10))
                    (gGop_inferred,pIStack_158,1,0,0,0,0,0x400,0x300,0);
          DAT_00448900 = 0;
          FUN_000610dc(pIStack_158,0x300000);
          FUN_000755c0();
          in_stack_fffffffffffffe70 = CONCAT44(uVar39,uStack_14c);
          in_stack_fffffffffffffe68 = CONCAT44(uVar38,1);
          in_stack_fffffffffffffe60 = CONCAT44(uVar37,1);
          (**(code **)((longlong)gMsiUi_inferred + 0x138))
                    (0,0,0,0x4f,CONCAT44(uVar34,0xb9),CONCAT44(uVar35,0x362),CONCAT44(uVar36,0x198),
                     in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,in_stack_fffffffffffffe70,
                     uStack_14c);
          FUN_00075204(0x3a4,0x50);
          FUN_00074ffc(0x33);
          FUN_00009624(&pIStack_158);
        }
        puVar33 = (undefined1 *)(ulonglong)DAT_004495d0;
        in_stack_fffffffffffffe50 = (ulonglong)DAT_00449530;
        in_stack_fffffffffffffe58 = puVar33;
        FUN_00049e8c(gGop_inferred,DAT_001398b0,0,0,puVar33,in_stack_fffffffffffffe50,puVar33);
        FUN_00076004(DAT_0074e789 == '\x01');
        FUN_000546bc();
      }
      if (*(char *)(DAT_001396c8 + 0x59) != '\0') {
        FUN_00054884();
        *(undefined1 *)(DAT_001396c8 + 0x58) = 1;
        FUN_000e749e(DAT_0074b690,0x3c04,0);
        FUN_00004b4c(0x1f);
        *(undefined1 *)(DAT_001396c8 + 0x59) = 0;
        FUN_000546bc();
      }
      if (*(char *)(DAT_001396c8 + 0x58) == '\0') {
        (*(code *)PTR_FUN_00124368)(lVar11);
      }
      else {
        FUN_00054884();
        FUN_0003e960(uVar24);
        FUN_000c57dc(uVar24);
        (*(code *)PTR_FUN_00124368)(lVar11);
        *(undefined1 *)(DAT_001396c8 + 0x58) = 0;
        FUN_000546bc();
      }
      pIVar16 = (IMAGE_DOS_HEADER *)FUN_0002ebf0(*(undefined8 *)(lVar11 + 0x20),0,0);
      pIStack_158 = pIVar16;
      FUN_000e749e(&uStack_120,0x30);
      uStack_120 = pIVar16;
      if (pIVar16 != (IMAGE_DOS_HEADER *)0x0) {
        FUN_0002ed78(&uStack_120);
      }
      uVar12 = (ulonglong)uStack_110;
      FUN_00009624(&pIStack_158);
      DAT_001398a8 = *(undefined8 *)(lVar11 + 0x20);
      uStack_150 = 0;
      DAT_0074e78a = '\0';
      _DAT_001398a0 = uVar12;
    }
    uVar26 = uStack_150;
    if (DAT_0074e350 == '\x01') {
      uStack_118 = 0xffffffffffffffff;
      uStack_120 = (IMAGE_DOS_HEADER *)((ulonglong)uStack_120 & 0xffffffff00000000);
      uStack_110 = 0x18c;
      FUN_000200ac(&uStack_120,1);
      FUN_0000983c();
      DAT_0074e350 = '\0';
    }
    lVar15 = (*(code *)PTR_FUN_001243a0)(lVar22);
    if (lVar15 == 0) {
      if (DAT_0074e154 == '\x01') {
        DAT_0074e154 = '\0';
      }
      else if ((((DAT_0074e788 == '\0') && ((*(byte *)(lVar22 + 0x10) & 0xc) != 0)) &&
               (*(short *)(lVar22 + 0xc) == 0)) &&
              ((*(short *)(lVar22 + 0xe) == 0x66 || (*(short *)(lVar22 + 0xe) == 0x46)))) {
        if (DAT_0074e7a0 != 0) {
          FUN_00009624(&DAT_0074e7a0);
        }
        FUN_0004cfa8();
        DAT_0074e230 = 0;
        DAT_0074e362 = cVar8;
        DAT_0074e788 = cVar8;
        DAT_0074e789 = cVar8;
        DAT_0074e78a = cVar8;
        DAT_0074e78b = cVar8;
        FUN_00075a84(DAT_0074e7a0);
        *(undefined1 *)(DAT_001396c8 + 0x58) = 1;
        DAT_0013985c = 0;
        DAT_001218a0 = 2;
        *(uint *)(DAT_001396c8 + 0x28) = (uint)DAT_00449938;
      }
      else {
        if ((*(short *)(lVar22 + 8) == 3) && (DAT_0074e788 == '\x01')) {
          FUN_00054884();
          if ((((DAT_0011f2a0 < 0x51) || (0x108 < DAT_0011f2a0)) || (DAT_0011f2a8 < 0x7e)) ||
             ((0x98 < DAT_0011f2a8 || (DAT_0074e789 != '\0')))) {
            if ((DAT_0011f2a0 < 0x3a5) ||
               (((0x3bf < DAT_0011f2a0 || (DAT_0011f2a8 < 0x51)) || (0x68 < DAT_0011f2a8)))) {
              uVar14 = 0;
            }
            else if (*(longlong *)(lVar22 + 0x2c) == 2) {
              *(undefined8 *)(lVar22 + 0x2c) = 1;
              uVar14 = 3;
            }
            else {
              uVar14 = 1;
            }
            FUN_00075204(0x3a4,0x50,uVar14);
          }
          else {
            DAT_0074e789 = cVar8;
            FUN_00076004(1);
          }
          FUN_000546bc();
        }
        if ((*(short *)(lVar22 + 8) == 1) && (DAT_0074e788 == '\x01')) {
          if (((*(short *)(lVar22 + 0xe) == 9) &&
              ((*(short *)(lVar22 + 0xc) == 0 &&
               (bVar31 = DAT_0074e789 == '\x01', DAT_0074e789 = cVar8, bVar31)))) &&
             (1 < DAT_004488a0)) {
            DAT_0074e789 = '\0';
            FUN_00054884();
            FUN_00076004(0);
            FUN_000546bc();
          }
          if (DAT_0074e789 == '\x01') {
            FUN_00054884();
            uVar34 = *(undefined4 *)(lVar22 + 0xc);
            uStack_120 = (IMAGE_DOS_HEADER *)CONCAT44(uStack_120._4_4_,uVar34);
            FUN_00076004(DAT_0074e789 == '\x01');
            uVar35 = (undefined4)((ulonglong)puVar33 >> 0x20);
            uVar36 = (undefined4)(in_stack_fffffffffffffe50 >> 0x20);
            uVar37 = (undefined4)((ulonglong)in_stack_fffffffffffffe58 >> 0x20);
            uVar38 = (undefined4)((ulonglong)in_stack_fffffffffffffe60 >> 0x20);
            uVar39 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20);
            uVar40 = (undefined4)((ulonglong)in_stack_fffffffffffffe70 >> 0x20);
            if ((short)uVar34 == 0) {
              if (((((((uStack_120._2_2_ == 0x2f) || (uStack_120._2_2_ == 0x28)) ||
                     (uStack_120._2_2_ == 0x29)) ||
                    (((uStack_120._2_2_ == 0x23 || (uStack_120._2_2_ == 0x5f)) ||
                     ((uStack_120._2_2_ == 0x2d || (uStack_120._2_2_ == 0x2e)))))) ||
                   ((0x2f < uStack_120._2_2_ && (uStack_120._2_2_ < 0x3a)))) ||
                  ((0x60 < uStack_120._2_2_ && (uStack_120._2_2_ < 0x7b)))) ||
                 ((0x40 < uStack_120._2_2_ && (uStack_120._2_2_ < 0x5b)))) {
                if (DAT_004488a0 < 0x11) {
                  uVar12 = (ulonglong)DAT_004488a0;
                  bVar23 = DAT_004488a0 + 1;
                  DAT_004488a0 = bVar23;
                  (&DAT_004488c0)[uVar12] = (&DAT_004488be)[uVar12];
                  (&DAT_004488be)[uVar12] = uStack_120._2_2_;
                  (&DAT_004488c0)[bVar23] = 0;
                  goto LAB_00040c39;
                }
              }
              else {
                if ((uStack_120._2_2_ != 8) || (DAT_004488a0 == 1)) goto LAB_00040cc9;
                uVar12 = (ulonglong)DAT_004488a0;
                bVar23 = DAT_004488a0 - 1;
                DAT_004488a0 = bVar23;
                *(undefined2 *)(uVar12 * 2 + 0x4488bc) = (&DAT_004488be)[uVar12];
                (&DAT_004488c0)[bVar23] = 0;
LAB_00040c39:
                FUN_00076004(1);
              }
              uStack_148 = 0x272727;
              in_stack_fffffffffffffe70 = CONCAT44(uVar40,0x272727);
              in_stack_fffffffffffffe68 = CONCAT44(uVar39,1);
              in_stack_fffffffffffffe60 = CONCAT44(uVar38,1);
              in_stack_fffffffffffffe58 = (undefined1 *)CONCAT44(uVar37,0x196);
              in_stack_fffffffffffffe50 = CONCAT44(uVar36,0x360);
              puVar33 = (undefined1 *)CONCAT44(uVar35,0xba);
              (**(code **)((longlong)gMsiUi_inferred + 0x138))
                        (0,0,0,0x50,puVar33,in_stack_fffffffffffffe50,in_stack_fffffffffffffe58,
                         in_stack_fffffffffffffe60,in_stack_fffffffffffffe68,
                         in_stack_fffffffffffffe70,0x272727);
              FUN_00075a84(0);
              uVar26 = 1;
              *(undefined1 *)(DAT_001396c8 + 0x59) = 1;
              uStack_150 = 1;
            }
LAB_00040cc9:
            FUN_000546bc();
            if ((((*(short *)(lVar22 + 8) == 1) && (*(short *)(lVar22 + 0xc) != 0xc)) &&
                (*(short *)(lVar22 + 0xc) != 0x10)) && (*(short *)(lVar22 + 0xc) != 0x14)) {
              FUN_000e7500(auStack_88,lVar22 + 0xc,0x14);
              iVar9 = FUN_000043b4(auStack_88);
              if (iVar9 != 0xe) {
                (*(code *)PTR_FUN_001243a8)(lVar22);
                goto LAB_00040e61;
              }
            }
          }
        }
        lVar15 = (*(code *)PTR_FUN_00124370)(lVar11,lVar22);
        if (lVar15 == 0) {
          if (DAT_00139859 != '\0') {
            *(undefined4 *)(DAT_001396c8 + 0x28) = 1;
            DAT_00139859 = '\0';
            FUN_000432d4(&uStackX_18);
            *(uint *)(DAT_001396c8 + 0x28) = (uint)uStackX_18;
            *(undefined1 *)(DAT_001396c8 + 0x59) = 1;
            uVar24 = (uint)uStackX_18;
          }
          uVar26 = 1;
          uStack_150 = 1;
LAB_0004113f:
          if (DAT_0074b751 == '\x01') {
            DAT_0074e164 = '\0';
          }
          else if ((DAT_0074e788 == '\0') && (DAT_0074e164 != '\0')) {
            DAT_0074e164 = '\0';
            FUN_000538e0();
            FUN_00054884();
            in_stack_fffffffffffffe58 = (undefined1 *)0x0;
            in_stack_fffffffffffffe50 = 0;
            puVar33 = (undefined1 *)0x0;
            FUN_00049f8c(gGop_inferred,DAT_0074b770,0xe6,0x105,0x1d0,0x26,0x1d0);
            lStackX_20 = CONCAT53(lStackX_20._3_5_,0xa60000);
            lStackX_20 = CONCAT62(lStackX_20._2_6_,0xa500);
            lStackX_20 = CONCAT71(lStackX_20._1_7_,0xaa);
            uVar25 = (uint)DAT_0074b720;
            if ((uint)DAT_0074b720 != 0) {
              piVar13 = &DAT_0074b728;
              pIVar16 = pIVar19;
              do {
                if (*piVar13 == *(int *)(DAT_001396c8 + 0x28)) {
                  uVar25 = (int)pIVar16 + 1;
                  DAT_0074b720 = (IMAGE_DOS_HEADER *)(ulonglong)uVar25;
                  break;
                }
                uVar10 = (int)pIVar16 + 1;
                pIVar16 = (IMAGE_DOS_HEADER *)(ulonglong)uVar10;
                piVar13 = piVar13 + 1;
              } while (uVar10 < (uint)DAT_0074b720);
            }
            pIVar16 = pIVar19;
            pIVar17 = DAT_0074b720;
            if (uVar25 != 0) {
              puVar28 = (uint *)&DAT_0074b728;
              pIVar18 = pIVar19;
              do {
                pIVar17 = pIVar18;
                if (*puVar28 == 0) break;
                lVar11 = *(longlong *)(*(longlong *)(DAT_001396c8 + 0x30) + (ulonglong)*puVar28 * 8)
                ;
                sVar1 = *(short *)(lVar11 + 0x2e);
                pIVar17 = pIVar19;
                if (sVar1 != -1) {
                  pIVar17 = (IMAGE_DOS_HEADER *)FUN_0006e630(*(undefined8 *)(lVar11 + 0x20),sVar1,0)
                  ;
                }
                pIStack_158 = pIVar17;
                lVar11 = FUN_0006f5b4(pIVar17);
                pIVar16 = (IMAGE_DOS_HEADER *)((longlong)pIVar16->e_magic + lVar11);
                FUN_00009624(&pIStack_158);
                uVar25 = (int)pIVar18 + 1;
                pIVar18 = (IMAGE_DOS_HEADER *)(ulonglong)uVar25;
                puVar28 = puVar28 + 1;
                pIVar17 = DAT_0074b720;
              } while (uVar25 < (uint)DAT_0074b720);
            }
            DAT_0074b720 = pIVar17;
            lVar15 = FUN_0006f5b4(&DAT_0012aac4);
            lVar11 = *(longlong *)
                      (*(longlong *)(DAT_001396c8 + 0x30) +
                      (ulonglong)*(uint *)((longlong)&DAT_0074b720 + (longlong)DAT_0074b720 * 4 + 4)
                      * 8);
            iVar9 = (-(uint)((word *)((longlong)pIVar16->e_magic +
                                     lVar15 * (longlong)(DAT_0074b720[-1].e_program + 0x9f)) <
                            IMAGE_NT_HEADERS64_000000e0.OptionalHeader.DataDirectory + 0xd) & 9) +
                    0x105;
            sVar1 = *(short *)(lVar11 + 0x2e);
            uStack_120 = (IMAGE_DOS_HEADER *)CONCAT44(uStack_120._4_4_,iVar9);
            pIVar16 = pIVar19;
            if (sVar1 != -1) {
              pIVar16 = (IMAGE_DOS_HEADER *)FUN_0006e630(*(undefined8 *)(lVar11 + 0x20),sVar1,0);
            }
            pIStack_158 = pIVar16;
            uVar12 = FUN_0006f5b4(pIVar16);
            if (0x1d0 < uVar12) {
              wVar2 = *(word *)pIVar16->e_magic;
              pIVar17 = pIVar19;
              pIVar18 = pIVar16;
              while (wVar2 != 0) {
                pIVar18 = (IMAGE_DOS_HEADER *)&pIVar18->e_cblp;
                pIVar17 = (IMAGE_DOS_HEADER *)((longlong)pIVar17->e_magic + 1);
                wVar2 = *(word *)pIVar18;
              }
              uVar25 = 0;
              if ((int)pIVar17 != 0) {
                pIVar18 = (IMAGE_DOS_HEADER *)
                          ((longlong)pIVar16->e_magic + (longlong)(int)pIVar17 * 2);
                do {
                  uVar25 = (uint)pIVar17;
                  *(word *)pIVar18->e_magic = 0;
                  uVar12 = FUN_0006f5b4(pIVar16);
                  if (uVar12 < 0x1d0) break;
                  uVar10 = uVar25 - 1;
                  pIVar17 = (IMAGE_DOS_HEADER *)(ulonglong)uVar10;
                  pIVar18 = (IMAGE_DOS_HEADER *)((longlong)(pIVar18 + 0xffffffffffffffff) + 0xde);
                  uVar25 = 0;
                } while (uVar10 != 0);
              }
              if (1 < uVar25) {
                *(word *)((longlong)pIVar16->e_magic + (ulonglong)(uVar25 - 1) * 2) = 0x2e;
              }
              if (2 < uVar25) {
                *(word *)((longlong)pIVar16->e_magic + (ulonglong)(uVar25 - 2) * 2) = 0x2e;
              }
              if (3 < uVar25) {
                *(word *)((longlong)pIVar16->e_magic + (ulonglong)(uVar25 - 3) * 2) = 0x2e;
              }
            }
            if (DAT_0074b720 == (IMAGE_DOS_HEADER *)(IMAGE_DOS_HEADER_00000000.e_magic + 1)) {
              puVar33 = (undefined1 *)0x0;
              FUN_0000bc7c(0xe6,0x10e,pIVar16,&lStackX_20,0);
            }
            FUN_00009624(&pIStack_158);
            if (DAT_0074b720 == (IMAGE_DOS_HEADER *)(IMAGE_DOS_HEADER_00000000.e_magic + 1)) {
              FUN_000546bc();
            }
            else {
              pIVar16 = pIVar19;
              if ((uint)DAT_0074b720 != 1) {
                puVar28 = (uint *)&DAT_0074b728;
                pIVar17 = pIVar19;
                do {
                  lVar11 = *(longlong *)
                            (*(longlong *)(DAT_001396c8 + 0x30) + (ulonglong)*puVar28 * 8);
                  sVar1 = *(short *)(lVar11 + 0x2e);
                  pIVar18 = pIVar19;
                  if (sVar1 != -1) {
                    pIVar18 = (IMAGE_DOS_HEADER *)
                              FUN_0006e630(*(undefined8 *)(lVar11 + 0x20),sVar1,0);
                  }
                  pIStack_158 = pIVar18;
                  lVar11 = FUN_0006f5b4(pIVar18);
                  pIVar16 = (IMAGE_DOS_HEADER *)((longlong)pIVar16->e_magic + lVar11);
                  FUN_00009624(&pIStack_158);
                  uVar26 = (int)pIVar17 + 1;
                  pIVar17 = (IMAGE_DOS_HEADER *)(ulonglong)uVar26;
                  puVar28 = puVar28 + 1;
                  lVar22 = lStack_128;
                } while (uVar26 < (uint)DAT_0074b720 - 1);
              }
              pIVar17 = DAT_0074b720 + -1;
              lVar11 = FUN_0006f5b4(&DAT_0012aac4);
              if ((int *)((longlong)
                          &IMAGE_NT_HEADERS64_000000e0.OptionalHeader.DataDirectory[0xc].Size + 3) <
                  (word *)((longlong)pIVar16->e_magic +
                          lVar11 * (longlong)(pIVar17->e_program + 0x9f))) {
                lVar11 = *(longlong *)
                          (*(longlong *)(DAT_001396c8 + 0x30) +
                          (ulonglong)*(uint *)((longlong)&DAT_0074b720 + (longlong)DAT_0074b720 * 4)
                          * 8);
                sVar1 = *(short *)(lVar11 + 0x2e);
                pIVar16 = pIVar19;
                if (sVar1 != -1) {
                  pIVar16 = (IMAGE_DOS_HEADER *)FUN_0006e630(*(undefined8 *)(lVar11 + 0x20),sVar1,0)
                  ;
                }
                pIStack_158 = pIVar16;
                lVar11 = FUN_0006f5b4(pIVar16);
                lVar15 = FUN_0006f5b4(u_______0012b028);
                if (0x1d0 < (ulonglong)(lVar15 + lVar11)) {
                  wVar2 = *(word *)pIVar16->e_magic;
                  pIVar17 = pIVar16;
                  while (wVar2 != 0) {
                    pIVar17 = (IMAGE_DOS_HEADER *)&pIVar17->e_cblp;
                    pIVar19 = (IMAGE_DOS_HEADER *)((longlong)pIVar19->e_magic + 1);
                    wVar2 = *(word *)pIVar17;
                  }
                  uVar26 = 0;
                  if ((int)pIVar19 != 0) {
                    pIVar17 = (IMAGE_DOS_HEADER *)
                              ((longlong)pIVar16->e_magic + (longlong)(int)pIVar19 * 2);
                    do {
                      uVar26 = (uint)pIVar19;
                      *(word *)pIVar17->e_magic = 0;
                      lVar11 = FUN_0006f5b4(pIVar16);
                      lVar15 = FUN_0006f5b4(u_______0012b028);
                      if ((ulonglong)(lVar11 + lVar15) < 0x1d0) break;
                      uVar25 = uVar26 - 1;
                      pIVar19 = (IMAGE_DOS_HEADER *)(ulonglong)uVar25;
                      pIVar17 = (IMAGE_DOS_HEADER *)
                                ((longlong)(pIVar17 + 0xffffffffffffffff) + 0xde);
                      uVar26 = 0;
                    } while (uVar25 != 0);
                  }
                  if (1 < uVar26) {
                    *(word *)((longlong)pIVar16->e_magic + (ulonglong)(uVar26 - 1) * 2) = 0x2e;
                  }
                  if (2 < uVar26) {
                    *(word *)((longlong)pIVar16->e_magic + (ulonglong)(uVar26 - 2) * 2) = 0x2e;
                  }
                  if (3 < uVar26) {
                    *(word *)((longlong)pIVar16->e_magic + (ulonglong)(uVar26 - 3) * 2) = 0x2e;
                  }
                }
                uVar26 = 0;
                pIVar19 = (IMAGE_DOS_HEADER *)FUN_000b66ac(0x74);
                uStack_120 = pIVar19;
                if (pIVar19 != (IMAGE_DOS_HEADER *)0x0) {
                  FUN_000b757c(pIVar19,0x74,u______s__0012b038,pIVar16);
                }
                FUN_0000bc7c(0xe6,iVar9,pIVar19,&lStackX_20,0);
                FUN_00009624(&pIStack_158);
                FUN_00009624(&uStack_120);
                lVar11 = *(longlong *)
                          (*(longlong *)(DAT_001396c8 + 0x30) +
                          (ulonglong)
                          *(uint *)((longlong)&DAT_0074b720 + (longlong)DAT_0074b720 * 4 + 4) * 8);
                sVar1 = *(short *)(lVar11 + 0x2e);
                if (sVar1 == -1) {
                  pIVar16 = (IMAGE_DOS_HEADER *)0x0;
                }
                else {
                  pIVar16 = (IMAGE_DOS_HEADER *)FUN_0006e630(*(undefined8 *)(lVar11 + 0x20),sVar1,0)
                  ;
                }
                pIStack_158 = pIVar16;
                uVar12 = FUN_0006f5b4(pIVar16);
                if (0x1d0 < uVar12) {
                  wVar2 = *(word *)pIVar16->e_magic;
                  pIVar19 = pIVar16;
                  while (wVar2 != 0) {
                    pIVar19 = (IMAGE_DOS_HEADER *)&pIVar19->e_cblp;
                    uVar26 = uVar26 + 1;
                    wVar2 = *(word *)pIVar19;
                  }
                  if (uVar26 != 0) {
                    pIVar19 = (IMAGE_DOS_HEADER *)
                              ((longlong)pIVar16->e_magic + (longlong)(int)uVar26 * 2);
                    do {
                      *(word *)pIVar19->e_magic = 0;
                      uVar12 = FUN_0006f5b4(pIVar16);
                      if (uVar12 < 0x1d0) break;
                      uVar26 = uVar26 - 1;
                      pIVar19 = (IMAGE_DOS_HEADER *)
                                ((longlong)(pIVar19 + 0xffffffffffffffff) + 0xde);
                    } while (uVar26 != 0);
                  }
                  if (1 < uVar26) {
                    *(word *)((longlong)pIVar16->e_magic + (ulonglong)(uVar26 - 1) * 2) = 0x2e;
                  }
                  if (2 < uVar26) {
                    *(word *)((longlong)pIVar16->e_magic + (ulonglong)(uVar26 - 2) * 2) = 0x2e;
                  }
                  if (3 < uVar26) {
                    *(word *)((longlong)pIVar16->e_magic + (ulonglong)(uVar26 - 3) * 2) = 0x2e;
                  }
                }
LAB_000418d2:
                pwVar21 = &IMAGE_NT_HEADERS64_000000e0.FileHeader.NumberOfSections;
                iVar9 = iVar9 + 0x13;
              }
              else {
                if (pIVar17->e_program + 0x9f != (byte *)0x0) {
                  puVar28 = (uint *)&DAT_0074b728;
                  pIVar16 = pIVar19;
                  do {
                    lVar11 = *(longlong *)
                              (*(longlong *)(DAT_001396c8 + 0x30) + (ulonglong)*puVar28 * 8);
                    sVar1 = *(short *)(lVar11 + 0x2e);
                    pIVar17 = (IMAGE_DOS_HEADER *)0x0;
                    if (sVar1 != -1) {
                      pIVar17 = (IMAGE_DOS_HEADER *)
                                FUN_0006e630(*(undefined8 *)(lVar11 + 0x20),sVar1,0);
                    }
                    pIStack_158 = pIVar17;
                    FUN_0000bc7c(&pIVar16[1].e_crlc,iVar9,pIVar17,&lStackX_20,0);
                    lVar11 = FUN_0006f5b4(pIVar17);
                    FUN_0000bc7c(pIVar16[1].e_magic + lVar11 + 6,iVar9,&DAT_0012aac4,&lStackX_20,0);
                    lVar22 = FUN_0006f5b4(&DAT_0012aac4);
                    pIVar16 = (IMAGE_DOS_HEADER *)((longlong)pIVar16->e_magic + lVar22 + lVar11);
                    FUN_00009624(&pIStack_158);
                    pIVar19 = (IMAGE_DOS_HEADER *)(ulonglong)((int)pIVar19 + 1);
                    puVar28 = puVar28 + 1;
                  } while (pIVar19 < (IMAGE_DOS_HEADER *)(DAT_0074b720[-1].e_program + 0x9f));
                  pIVar19 = pIVar16;
                  lVar22 = lStack_128;
                  uVar24 = (uint)uStackX_18;
                  iVar9 = (int)uStack_120;
                }
                lVar11 = *(longlong *)
                          (*(longlong *)(DAT_001396c8 + 0x30) +
                          (ulonglong)
                          *(uint *)((longlong)&DAT_0074b720 + (longlong)DAT_0074b720 * 4 + 4) * 8);
                sVar1 = *(short *)(lVar11 + 0x2e);
                if (sVar1 == -1) {
                  pIVar16 = (IMAGE_DOS_HEADER *)0x0;
                }
                else {
                  pIVar16 = (IMAGE_DOS_HEADER *)FUN_0006e630(*(undefined8 *)(lVar11 + 0x20),sVar1,0)
                  ;
                }
                pIVar17 = (IMAGE_DOS_HEADER *)0x0;
                pIStack_158 = pIVar16;
                uVar12 = FUN_0006f5b4(pIVar16);
                if (0x1d0U - (longlong)pIVar19 < uVar12) {
                  pIVar19 = pIVar17;
                }
                uVar12 = FUN_0006f5b4(pIVar16);
                if (0x1d0 < uVar12) {
                  wVar2 = *(word *)pIVar16->e_magic;
                  pIVar18 = pIVar16;
                  while (wVar2 != 0) {
                    pIVar18 = (IMAGE_DOS_HEADER *)&pIVar18->e_cblp;
                    pIVar17 = (IMAGE_DOS_HEADER *)((longlong)pIVar17->e_magic + 1);
                    wVar2 = *(word *)pIVar18;
                  }
                  uVar26 = 0;
                  if ((int)pIVar17 != 0) {
                    pIVar18 = (IMAGE_DOS_HEADER *)
                              ((longlong)pIVar16->e_magic + (longlong)(int)pIVar17 * 2);
                    do {
                      uVar26 = (uint)pIVar17;
                      *(word *)pIVar18->e_magic = 0;
                      uVar12 = FUN_0006f5b4(pIVar16);
                      if (uVar12 < 0x1d0) break;
                      uVar25 = uVar26 - 1;
                      pIVar17 = (IMAGE_DOS_HEADER *)(ulonglong)uVar25;
                      pIVar18 = (IMAGE_DOS_HEADER *)
                                ((longlong)(pIVar18 + 0xffffffffffffffff) + 0xde);
                      uVar26 = 0;
                    } while (uVar25 != 0);
                  }
                  if (1 < uVar26) {
                    *(word *)((longlong)pIVar16->e_magic + (ulonglong)(uVar26 - 1) * 2) = 0x2e;
                  }
                  if (2 < uVar26) {
                    *(word *)((longlong)pIVar16->e_magic + (ulonglong)(uVar26 - 2) * 2) = 0x2e;
                  }
                  if (3 < uVar26) {
                    *(word *)((longlong)pIVar16->e_magic + (ulonglong)(uVar26 - 3) * 2) = 0x2e;
                  }
                }
                if (pIVar19 == (IMAGE_DOS_HEADER *)0x0) goto LAB_000418d2;
                pwVar21 = &pIVar19[1].e_crlc;
              }
              puVar33 = (undefined1 *)0x0;
              FUN_0000bc7c(pwVar21,iVar9,pIVar16,&lStackX_20,0);
              FUN_00009624(&pIStack_158);
              FUN_000546bc();
              uVar26 = uStack_150;
            }
          }
        }
        else {
          if (*(short *)(lVar22 + 8) == 1) {
            FUN_000e7500(auStack_c8,lVar22 + 0xc,0x14);
            iVar9 = FUN_000043b4(auStack_c8);
            if ((iVar9 == 0xe) || ((*(byte *)(lVar11 + 0x34) & 4) == 0)) goto LAB_00040d88;
          }
          else {
LAB_00040d88:
            if ((*(short *)(lVar22 + 8) != 3) ||
               ((iVar9 = FUN_0000481c(lVar22 + 0x24), iVar9 == 0xe ||
                (iVar9 = FUN_0000481c(lVar22 + 0x24), iVar9 == 0x18)))) {
              FUN_000e7500(auStack_a8,lVar22 + 0xc,0x14);
              iVar9 = FUN_000043b4(auStack_a8);
              if ((iVar9 == 0xe) ||
                 ((iVar9 = FUN_0000481c(lVar22 + 0x24), iVar9 == 0xe ||
                  (iVar9 = FUN_0000481c(lVar22 + 0x24), iVar9 == 0x18)))) {
                iVar9 = FUN_0000481c(lVar22 + 0x24);
                if (iVar9 == 0x18) {
                  if (DAT_0074b751 == '\x01') {
                    if (((DAT_0011f2a0 - 0x321 < 0x1d) && (0x11a < (longlong)DAT_0011f2a8)) &&
                       ((longlong)DAT_0011f2a8 < 299)) goto LAB_00040ede;
                  }
                  else if (((DAT_0011f2a0 - 0x301 < 0x1d) && (0x10b < (longlong)DAT_0011f2a8)) &&
                          ((longlong)DAT_0011f2a8 < 0x11c)) goto LAB_00040ede;
                }
                else {
LAB_00040ede:
                  if (DAT_001396c0 != 0) {
                    FUN_000e7500(auStack_68,lVar22 + 0xc,0x14);
                    iVar9 = FUN_000043b4(auStack_68);
                    if ((iVar9 == 0xe) || (iVar9 = FUN_0000481c(lVar22 + 0x24), iVar9 == 0xe))
                    goto LAB_00040e61;
                  }
                  if (*(short *)(lVar11 + 0x32) != 0) goto LAB_00040f8c;
                  if (DAT_0074e788 == '\x01') {
                    DAT_0074e362 = '\0';
                    FUN_00054884();
                    FUN_00075f58();
                    FUN_000546bc();
                  }
                  *(undefined4 *)(DAT_001396c8 + 0x28) = 1;
                  FUN_000432d4(&uStackX_18);
                  *(uint *)(DAT_001396c8 + 0x28) = (uint)uStackX_18;
                  *(undefined1 *)(DAT_001396c8 + 0x59) = 1;
                  uVar24 = (uint)uStackX_18;
                  uVar26 = 1;
                }
              }
              else {
LAB_00040f8c:
                uStack_d0 = 0;
                pIStack_158 = (IMAGE_DOS_HEADER *)
                              FUN_0000840c(u_BootFlow_00129b40,&DAT_00115eb0,0,&uStack_d0);
                if ((pIStack_158 == (IMAGE_DOS_HEADER *)0x0) ||
                   (iVar9._0_1_ = pIStack_158->e_magic[0], iVar9._1_1_ = pIStack_158->e_magic[1],
                   iVar9._2_2_ = pIStack_158->e_cblp, iVar9 != 2)) {
                  FUN_00009624(&pIStack_158);
                  if ((*(short *)(lVar22 + 8) == 1) &&
                     ((((*(short *)(lVar22 + 0xc) == 0xe || (*(short *)(lVar22 + 0xc) == 0xf)) ||
                       (*(short *)(lVar22 + 0xc) == 0x12)) ||
                      ((*(short *)(lVar22 + 0xc) == 0x14 || (*(short *)(lVar22 + 0xc) == 0x13))))))
                  {
                    FUN_000538e0();
                  }
                  if ((DAT_0074e788 == '\0') ||
                     (((DAT_0074e788 == '\x01' && (*(short *)(lVar22 + 8) == 1)) &&
                      ((*(short *)(lVar22 + 0xc) == 0x10 || (*(short *)(lVar22 + 0xc) == 0x14))))))
                  {
                    lVar11 = (*(code *)PTR_FUN_00124450)(DAT_001396c8,lVar22);
                    if (lVar11 == 0) {
                      uVar26 = 1;
                      uStack_150 = 1;
                      if (DAT_00139859 != '\0') {
                        DAT_00139859 = '\0';
                        *(undefined4 *)(DAT_001396c8 + 0x28) = 1;
                        FUN_000432d4(&uStackX_18);
                        *(uint *)(DAT_001396c8 + 0x28) = (uint)uStackX_18;
                        *(undefined1 *)(DAT_001396c8 + 0x59) = 1;
                        uVar24 = (uint)uStackX_18;
                      }
                      FUN_0004b500();
                    }
                    else if (*(short *)(lVar22 + 8) == 1) {
                      FUN_000041a0(0xffff0016,FUN_000aef44);
                    }
                  }
                  goto LAB_0004113f;
                }
                FUN_00009624(&pIStack_158);
              }
              goto LAB_00040e61;
            }
          }
          (*(code *)PTR_FUN_001243a8)(lVar22);
        }
      }
    }
LAB_00040e61:
    lVar11 = EStack_168.bytes._0_8_;
    uVar12 = uStack_f0;
    cVar8 = *(char *)(DAT_001396c8 + 0x5a);
  }
  uVar14 = 1;
  FUN_0004cf64();
  FUN_0005457c();
  if (DAT_00139687 == '\0') {
    if (DAT_00139686 != '\0') {
      out(0x72,0xd3);
      bVar23 = in(0x73);
      out(0x73,bVar23 & 0xfd);
      FUN_000041a0(0xffff001e,FUN_000aef44);
      uVar14 = 4;
      goto LAB_00041956;
    }
    if (DAT_00139682 != '\0') {
      FUN_00003cfc(lVar11);
      FUN_000041a0(0xffff001e,FUN_000aef44);
      goto LAB_00041956;
    }
  }
  else {
    FUN_000041a0(0xffff001e,FUN_000aef44);
    uVar14 = 5;
LAB_00041956:
    (**(code **)(DAT_001394f8 + 0x68))(uVar14,0,0,0);
  }
  FUN_000174d8();
  FUN_00086090();
  uStackX_18 = (void *)0x0;
  EStack_168.bytes[8] = 0x90;
  EStack_168.bytes[0] = 0xbe;
  EStack_168.bytes[1] = 0xc0;
  EStack_168.bytes[2] = 0x52;
  EStack_168.bytes[3] = 0x15;
  EStack_168.bytes[4] = 0xfa;
  EStack_168.bytes[5] = 0xd5;
  EStack_168.bytes[6] = 0xce;
  EStack_168.bytes[7] = 0x4b;
  EStack_168.bytes[9] = 0xc1;
  EStack_168.bytes[10] = 0x78;
  EStack_168.bytes[0xb] = 0xa9;
  EStack_168.bytes[0xc] = 0x1b;
  EStack_168.bytes[0xd] = 0x7d;
  EStack_168.bytes[0xe] = 0xbe;
  EStack_168.bytes[0xf] = 0x17;
  uVar12 = (*gBS_second_inferred->LocateProtocol)(&EStack_168,(void *)0x0,(void **)&uStackX_18);
  if (uVar12 == 0) {
    (**(code **)((longlong)uStackX_18 + 0x138))();
  }
  FUN_00088800();
  if ((((longlong **)DAT_00146768 != &DAT_00146768) && (0 < DAT_00146778)) && (DAT_0013bd5f != '\0')
     ) {
    do {
      plVar20 = DAT_00146768;
      *(longlong *)(*DAT_00146768 + 8) = DAT_00146768[1];
      *(longlong *)plVar20[1] = *plVar20;
      (**(code **)&gBS_inferred->field_0x48)();
      DAT_00146778 = DAT_00146778 + -1;
      if (DAT_00146778 < 0) {
        DAT_00146778 = -1;
      }
    } while ((longlong **)DAT_00146768 != &DAT_00146768);
    DAT_00146770 = 0;
    DAT_00146768 = (longlong *)0x0;
    DAT_0013bd5f = '\0';
  }
  uStackX_18 = (void *)0x0;
  EStack_168.bytes[0] = 0xbe;
  EStack_168.bytes[1] = 0xc0;
  EStack_168.bytes[2] = 0x52;
  EStack_168.bytes[3] = 0x15;
  EStack_168.bytes[4] = 0xfa;
  EStack_168.bytes[5] = 0xd5;
  EStack_168.bytes[6] = 0xce;
  EStack_168.bytes[7] = 0x4b;
  EStack_168.bytes[8] = 0x90;
  EStack_168.bytes[9] = 0xc1;
  EStack_168.bytes[10] = 0x78;
  EStack_168.bytes[0xb] = 0xa9;
  EStack_168.bytes[0xc] = 0x1b;
  EStack_168.bytes[0xd] = 0x7d;
  EStack_168.bytes[0xe] = 0xbe;
  EStack_168.bytes[0xf] = 0x17;
  uVar12 = (*gBS_second_inferred->LocateProtocol)(&EStack_168,(void *)0x0,(void **)&uStackX_18);
  if (uVar12 == 0) {
    (**(code **)((longlong)uStackX_18 + 0x200))();
  }
  DAT_001114de = '\0';
LAB_00041afd:
  FUN_00003cfc(lVar11);
  return;
}

