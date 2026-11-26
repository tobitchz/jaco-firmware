
bool FUN_000137cc(char *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  while( true ) {
    if ((*param_1 == '\x7f') && (param_1[1] == -1)) {
      return *(short *)(param_1 + 2) == 4;
    }
    uVar1 = (ulonglong)*(ushort *)(param_1 + 2);
    if (((uVar1 < 4) || (-uVar2 - 1 < uVar1)) || (uVar2 = uVar2 + uVar1, 0xfffffffffffffffb < uVar2)
       ) break;
    param_1 = param_1 + uVar1;
  }
  return false;
}

