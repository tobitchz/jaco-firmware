
undefined8 FUN_0000c0d8(void)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char *pcVar5;
  
  pcVar5 = *(char **)(DAT_000172e8 + 6);
  lVar2 = DAT_000172e8;
  uVar1 = FUN_000066a4(pcVar5);
  if (*(char *)(lVar2 + 1) != '\0') {
    lVar2 = FUN_000066a4(pcVar5);
    uVar1 = uVar1 + 4 + (ulonglong)*(uint *)(pcVar5 + lVar2);
  }
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      uVar3 = 0;
      do {
        if (uVar1 <= uVar4) {
          return 0;
        }
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 + 1;
      } while (uVar3 < 0x10);
    } while (uVar4 < uVar1);
  }
  return 0;
}

