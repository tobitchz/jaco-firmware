
longlong FUN_000066ac(char *param_1)

{
  int iVar1;
  longlong lVar2;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  lVar2 = 0;
  while( true ) {
    if ((*param_1 == '\x7f') && (param_1[1] == -1)) {
      return lVar2 + 4;
    }
    iVar1 = (uint)(byte)param_1[3] * 0x100 + (uint)(byte)param_1[2];
    if ((*param_1 == '\0') || (iVar1 == 0)) break;
    lVar2 = lVar2 + iVar1;
    param_1 = param_1 + iVar1;
  }
  return lVar2;
}

