
void FUN_0001192c(longlong *param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ushort *puVar3;
  longlong lVar4;
  short *psVar5;
  ushort uVar6;
  ulonglong uVar7;
  short *psVar8;
  
  lVar4 = *param_1;
  if ((((lVar4 != 0) && (param_1[1] != 0)) && (psVar8 = (short *)param_1[2], psVar8 != (short *)0x0)
      ) && (7 < (ulonglong)param_1[3])) {
    uVar6 = 0;
    psVar5 = DAT_00015dc8;
    if ((short)param_1[4] != 0) {
      lVar4 = lVar4 + 0x144;
      psVar5 = DAT_00015dd0;
    }
    if (param_1[3] != 0) {
      do {
        uVar1 = FUN_0000e1cc(psVar5,*psVar8);
        uVar7 = (ulonglong)(ushort)psVar8[2] - 6 >> 1;
        uVar2 = 0;
        if (uVar7 != 0) {
          puVar3 = (ushort *)(psVar8 + 3);
          do {
            if (*puVar3 != (ushort)*(byte *)((int)(((uint)uVar1 & 0xffff) * 0x12) + lVar4 + uVar2))
            {
              FUN_00011494(param_1);
              return;
            }
            uVar2 = uVar2 + 1;
            puVar3 = puVar3 + 1;
          } while (uVar2 < uVar7);
        }
        uVar6 = uVar6 + psVar8[2];
        psVar8 = psVar8 + uVar2 + 3;
      } while ((ulonglong)uVar6 < (ulonglong)param_1[3]);
    }
  }
  return;
}

