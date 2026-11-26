
longlong FUN_00001d78(char *param_1)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = 0;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    lVar2 = lVar2 + 1;
    cVar1 = *param_1;
  }
  return lVar2;
}

