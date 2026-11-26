
ulonglong FUN_0000d44c(undefined8 param_1,byte *param_2)

{
  char cVar1;
  short sVar2;
  ulonglong in_RAX;
  wchar_t *pwVar3;
  byte *pbVar4;
  longlong lVar5;
  byte *pbVar6;
  
  if ((*param_2 & 1) != 0) {
    lVar5 = 0;
    pwVar3 = u_Windows_Boot_Manager_00016e38;
    cVar1 = (char)u_Windows_Boot_Manager_00016e38[0];
    while (cVar1 != '\0') {
      pwVar3 = (wchar_t *)((longlong)pwVar3 + 1);
      cVar1 = *(char *)pwVar3;
    }
    pbVar4 = param_2 + 6;
    sVar2 = *(short *)(param_2 + 6);
    while (sVar2 != 0) {
      pbVar4 = pbVar4 + 2;
      lVar5 = lVar5 + 1;
      sVar2 = *(short *)pbVar4;
    }
    for (pbVar6 = param_2 + lVar5 * 2 + 8; *pbVar6 != 0x7f;
        pbVar6 = pbVar6 + (int)((uint)pbVar6[3] * 0x100 + (uint)pbVar6[2])) {
    }
    return CONCAT71((int7)((ulonglong)pbVar4 >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}

