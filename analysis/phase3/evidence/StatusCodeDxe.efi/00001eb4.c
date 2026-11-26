
undefined8 FUN_00001eb4(longlong param_1)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  
  pcVar1 = (char *)(param_1 + 0x3c);
  lVar3 = 0;
  cVar2 = *pcVar1;
  while (cVar2 != '\0') {
    lVar3 = lVar3 + 1;
    cVar2 = pcVar1[lVar3];
  }
  FUN_00002b04(&DAT_00005060,0x800,(byte *)s_ASSERT_in__s_on__i___s_000049c8,pcVar1);
  return 0;
}

