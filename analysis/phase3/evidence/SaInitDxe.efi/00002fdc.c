
void FUN_00002fdc(uint param_1)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  ulonglong uVar4;
  
  psVar2 = DAT_00009318;
  uVar4 = 0;
  if ((DAT_00009318 != (short *)0x0) && (*DAT_00009318 != -1)) {
    psVar3 = DAT_00009318 + 4;
    while ((uint)uVar4 < 500) {
      if (((psVar3[-4] == *(short *)(ulonglong)param_1) &&
          (psVar3[-3] == *(short *)(ulonglong)(param_1 + 2))) &&
         (((char)*psVar3 == -1 || ((char)*psVar3 == *(char *)(ulonglong)(param_1 + 8))))) {
        if ((DAT_00009318[uVar4 * 6 + 2] & 0x8000U) != 0) {
          FUN_00002f48(&DAT_0000c2e0,(ushort *)(DAT_00009318 + uVar4 * 6 + 2));
        }
        if ((psVar2[uVar4 * 6 + 3] & 0x8000U) == 0) {
          return;
        }
        FUN_00002f48(&DAT_0000a100,(ushort *)(psVar2 + uVar4 * 6 + 3));
        return;
      }
      uVar4 = (ulonglong)((uint)uVar4 + 1);
      psVar1 = psVar3 + 2;
      psVar3 = psVar3 + 6;
      if (*psVar1 == -1) {
        return;
      }
    }
  }
  return;
}

