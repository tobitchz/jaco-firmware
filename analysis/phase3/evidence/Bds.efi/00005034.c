
ulonglong FUN_00005034(longlong param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  short *psVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar3 = 0;
  if ((*(longlong *)(param_1 + 0x60) == 0) ||
     (lVar4 = (longlong)
              (int)((uint)*(ushort *)(*(longlong *)(param_1 + 0x60) + 0x1e) * 0x10 +
                   (uint)*(ushort *)(*(longlong *)(param_1 + 0x60) + 0x1c)), lVar4 == 0)) {
    return 0;
  }
  if (param_3 != 1) {
    do {
      cVar1 = *(char *)(uVar3 + lVar4);
      if (cVar1 == '\0') break;
      *(short *)(param_2 + uVar3 * 2) = (short)cVar1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3 - 1U);
  }
  *(undefined2 *)(param_2 + uVar3 * 2) = 0;
  if (uVar3 != 0) {
    psVar2 = (short *)(param_2 + -2 + uVar3 * 2);
    do {
      if (*psVar2 != 0x20) break;
      uVar3 = uVar3 - 1;
      psVar2 = psVar2 + -1;
    } while (uVar3 != 0);
  }
  *(undefined2 *)(param_2 + uVar3 * 2) = 0;
  return uVar3;
}

