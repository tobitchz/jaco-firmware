
longlong FUN_00002440(void)

{
  char *pcVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  short *psVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar11;
  ulonglong uStackX_8;
  longlong lStackX_10;
  int aiStackX_18 [2];
  ulonglong uStackX_20;
  ushort auStack_48 [16];
  ulonglong *puVar10;
  
  uVar11 = 0;
  puVar10 = &uStackX_20;
  lStackX_10 = 0;
  uStackX_8 = 0;
  lVar4 = FUN_000068d4(u_BootOrder_00014598,&DAT_000141e0,0,puVar10,&lStackX_10);
  lVar3 = lStackX_10;
  if (-1 < lVar4) {
    uVar7 = uVar11;
    uVar8 = uVar11;
    if ((uStackX_20 & 0xfffffffffffffffe) != 0) {
      do {
        FUN_00006d0c(auStack_48,(ushort *)u_Boot_04X_000145b0,
                     (ulonglong)*(ushort *)(lVar3 + uVar8 * 2),puVar10);
        puVar10 = (ulonglong *)aiStackX_18;
        lVar4 = FUN_000068d4(auStack_48,&DAT_000141e0,0,puVar10,(longlong *)&uStackX_8);
        if (lVar4 < 0) {
          FUN_00006d0c(auStack_48,(ushort *)u_Boot_04x_000145c8,
                       (ulonglong)*(ushort *)(lVar3 + uVar8 * 2),puVar10);
          puVar10 = (ulonglong *)aiStackX_18;
          lVar4 = FUN_000068d4(auStack_48,&DAT_000141e0,0,puVar10,(longlong *)&uStackX_8);
          uVar7 = uStackX_8;
          if (-1 < lVar4) goto LAB_00002540;
        }
        else {
LAB_00002540:
          uVar7 = uStackX_8;
          sVar2 = *(short *)(lVar3 + uVar8 * 2);
          uVar6 = uVar11;
          for (psVar5 = (short *)(uStackX_8 + 6); *psVar5 != 0; psVar5 = psVar5 + 1) {
            uVar6 = uVar6 + 1;
          }
          pcVar1 = (char *)(uStackX_8 + 8 + uVar6 * 2);
          if (*pcVar1 == '\x05') {
            FUN_00000b5c((longlong)pcVar1,sVar2);
          }
          else {
            uVar9 = ((int)uStackX_8 - (int)(pcVar1 + *(ushort *)(uStackX_8 + 4))) + aiStackX_18[0];
            puVar10 = (ulonglong *)(ulonglong)uVar9;
            FUN_00000cb0(pcVar1,sVar2,pcVar1 + *(ushort *)(uStackX_8 + 4),uVar9);
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uStackX_20 >> 1);
    }
    (**(code **)(DAT_00015df0 + 0x48))(lVar3);
    (**(code **)(DAT_00015df0 + 0x48))(uVar7);
  }
  return lVar4;
}

