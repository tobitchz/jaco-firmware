
char * FUN_000042f0(char *param_1,char param_2)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = (char *)0x0;
  if (param_1 != (char *)0x0) {
    cVar2 = *param_1;
    while (cVar2 != '\x7f') {
      if (cVar2 == param_2) {
        pcVar1 = param_1;
      }
      param_1 = param_1 + (int)((uint)(byte)param_1[3] * 0x100 + (uint)(byte)param_1[2]);
      cVar2 = *param_1;
    }
  }
  return pcVar1;
}

