
char * FUN_0000d4b0(char *param_1,char param_2,char param_3)

{
  char cVar1;
  
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    while (cVar1 != '\x7f') {
      if ((cVar1 == param_2) && (param_1[1] == param_3)) {
        return param_1;
      }
      param_1 = param_1 + (int)((uint)(byte)param_1[2] + (uint)(byte)param_1[3] * 0x100);
      cVar1 = *param_1;
    }
  }
  return (char *)0x0;
}

