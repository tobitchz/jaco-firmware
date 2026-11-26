
ulonglong FUN_00003b14(char *param_1)

{
  ulonglong uVar1;
  
  uVar1 = 0;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    while (uVar1 < 1000000) {
      uVar1 = uVar1 + 1;
      if (param_1[uVar1] == '\0') {
        return uVar1;
      }
    }
    uVar1 = 0xf4241;
  }
  return uVar1;
}

