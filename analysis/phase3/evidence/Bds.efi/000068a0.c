
char * FUN_000068a0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    pcVar3 = (char *)0x0;
    while (pcVar2 = param_1, cVar1 != '\x7f') {
      param_1 = pcVar2 + (int)((uint)(byte)pcVar2[3] * 0x100 + (uint)(byte)pcVar2[2]);
      pcVar3 = pcVar2;
      cVar1 = pcVar2[(int)((uint)(byte)pcVar2[3] * 0x100 + (uint)(byte)pcVar2[2])];
    }
    return pcVar3;
  }
  return (char *)0x0;
}

