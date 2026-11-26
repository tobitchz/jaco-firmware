
void FUN_0000e1a0(short *param_1)

{
  short sVar1;
  ushort uVar2;
  
  uVar2 = 0;
  if (param_1 != (short *)0x0) {
    sVar1 = *param_1;
    while (sVar1 != 0) {
      uVar2 = uVar2 + 1;
      sVar1 = *(short *)((ulonglong)uVar2 * 7 + (longlong)param_1);
    }
    return;
  }
  return;
}

