
longlong FUN_00001dac(byte *param_1,byte *param_2,longlong param_3)

{
  int iVar1;
  
  iVar1 = 0;
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    if (param_3 == 0) goto LAB_00001dd9;
    if (*param_1 != *param_2) break;
    param_2 = param_2 + 1;
    param_3 = param_3 + -1;
  }
  if (param_3 != 0) {
    iVar1 = (uint)*param_1 - (uint)*param_2;
  }
LAB_00001dd9:
  return (longlong)iVar1;
}

