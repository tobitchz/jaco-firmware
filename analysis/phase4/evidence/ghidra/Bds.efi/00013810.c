
char * FUN_00013810(char *param_1)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)0x0;
  if (param_1 != (char *)0x0) {
    pcVar3 = param_1;
    bVar1 = FUN_000137cc(param_1);
    if (bVar1 != (bool)(char)pcVar2) {
      for (; (*pcVar3 != '\x7f' || (pcVar3[1] != -1)); pcVar3 = pcVar3 + *(ushort *)(pcVar3 + 2)) {
      }
      pcVar2 = pcVar3 + ((ulonglong)*(ushort *)(pcVar3 + 2) - (longlong)param_1);
    }
  }
  return pcVar2;
}

