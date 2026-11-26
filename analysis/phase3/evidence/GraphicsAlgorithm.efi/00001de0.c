
char * FUN_00001de0(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = param_1;
  pcVar4 = param_2;
  while( true ) {
    cVar2 = *pcVar3;
    if (cVar2 == '\0') {
      if (*pcVar4 != '\0') {
        param_1 = (char *)0x0;
      }
      return param_1;
    }
    cVar1 = *pcVar4;
    if (cVar1 == '\0') break;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
    if (cVar2 != cVar1) {
      param_1 = param_1 + 1;
      pcVar3 = param_1;
      pcVar4 = param_2;
    }
  }
  return param_1;
}

