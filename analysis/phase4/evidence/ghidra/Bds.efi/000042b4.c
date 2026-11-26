
char FUN_000042b4(char *param_1)

{
  char cVar1;
  char cVar2;
  
  cVar2 = '\0';
  if (param_1 == (char *)0x0) {
    return '\0';
  }
  cVar1 = *param_1;
  while (cVar1 != '\x7f') {
    if (cVar1 == '\x03') {
      cVar2 = param_1[1];
    }
    param_1 = param_1 + (int)((uint)(byte)param_1[3] * 0x100 + (uint)(byte)param_1[2]);
    cVar1 = *param_1;
  }
  return cVar2;
}

