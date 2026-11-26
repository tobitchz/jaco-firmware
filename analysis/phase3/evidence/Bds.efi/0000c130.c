
longlong FUN_0000c130(void)

{
  longlong *plVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  longlong lVar5;
  short *psVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  byte bVar12;
  ulonglong uVar13;
  longlong *plVar14;
  ulonglong *puVar15;
  ulonglong uStackX_8;
  ulonglong uStackX_10;
  ulonglong uStackX_18;
  ulonglong uStackX_20;
  ushort auStack_58 [16];
  
  uVar9 = 0;
  uStackX_18 = 0;
  uStackX_10 = 0;
  if (*(char *)(DAT_000172e8 + 0x1d) != '\0') {
    puVar15 = &uStackX_8;
    uStackX_8 = 0;
    FUN_000068d4(u_BootOrder_00014598,&DAT_000128c0,0,puVar15,(longlong *)&uStackX_18);
    uVar10 = uStackX_18;
    uVar13 = 0;
    uVar11 = uVar9;
    uVar7 = uVar9;
    if ((uStackX_8 & 0xfffffffffffffffe) != 0) {
      do {
        FUN_00006d0c(auStack_58,(ushort *)u_Boot_04X_000145b0,
                     (ulonglong)*(ushort *)(uVar10 + uVar7 * 2),puVar15);
        puVar15 = &uStackX_20;
        lVar5 = FUN_000068d4(auStack_58,&DAT_000128c0,0,puVar15,(longlong *)&uStackX_10);
        uVar11 = uStackX_10;
        if (lVar5 < 0) {
          return lVar5;
        }
        cVar4 = (*(code *)PTR_FUN_00012f48)(uVar7,uStackX_10);
        if (cVar4 != '\0') break;
        (**(code **)(DAT_00015c58 + 0x48))(uVar11);
        if (uVar7 == (uStackX_8 >> 1) - 1) goto LAB_0000c2f2;
        bVar12 = (char)uVar13 + 1;
        uVar13 = (ulonglong)bVar12;
        uVar11 = 0;
        uStackX_10 = 0;
        uVar7 = (ulonglong)bVar12;
      } while ((ulonglong)bVar12 < uStackX_8 >> 1);
    }
    lVar5 = DAT_000172e8;
    sVar2 = *(short *)(uVar10 + uVar13 * 2);
    if (*(short *)(DAT_000172e8 + 2) != sVar2) {
      psVar6 = (short *)(uVar11 + 6);
      sVar3 = *(short *)(uVar11 + 6);
      while (sVar3 != 0) {
        psVar6 = psVar6 + 1;
        uVar9 = uVar9 + 1;
        sVar3 = *psVar6;
      }
      plVar1 = (longlong *)(uVar11 + 8 + uVar9 * 2);
      for (plVar14 = *(longlong **)(DAT_000172e8 + 6); cVar4 = (char)*plVar14, cVar4 != '\x7f';
          plVar14 = (longlong *)
                    ((longlong)plVar14 +
                    (longlong)
                    (int)((uint)*(byte *)((longlong)plVar14 + 2) +
                         (uint)*(byte *)((longlong)plVar14 + 3) * 0x100))) {
        uVar9 = FUN_000066a4((char *)plVar14);
        uVar7 = FUN_000066a4((char *)plVar1);
        if (uVar9 < uVar7) break;
        if ((cVar4 == (char)*plVar1) &&
           (*(char *)((longlong)plVar14 + 1) == *(char *)((longlong)plVar1 + 1))) {
          uVar9 = FUN_000066a4((char *)plVar1);
          lVar8 = FUN_00006a40(plVar14,plVar1,uVar9);
          if (lVar8 == 0) {
            *(short *)(lVar5 + 2) = sVar2;
            goto LAB_0000c30e;
          }
        }
      }
      (**(code **)(DAT_00015c58 + 0x48))(uVar10);
      uVar10 = uVar11;
LAB_0000c2f2:
      (**(code **)(DAT_00015c58 + 0x48))(uVar10);
      return -0x7ffffffffffffffd;
    }
LAB_0000c30e:
    (**(code **)(DAT_00015c58 + 0x48))(uVar10);
    (**(code **)(DAT_00015c58 + 0x48))(uVar11);
  }
  return 0;
}

