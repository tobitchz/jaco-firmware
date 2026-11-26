
ulonglong FUN_00003ae4(short *param_1)

{
  ulonglong uVar1;
  
  uVar1 = 0;
  if ((param_1 != (short *)0x0) && (*param_1 != 0)) {
    do {
      if (999999 < uVar1) {
        return 0xf4241;
      }
      uVar1 = uVar1 + 1;
    } while (param_1[uVar1] != 0);
    return uVar1;
  }
  return 0;
}

