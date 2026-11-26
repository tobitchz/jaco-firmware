
void FUN_00002d50(longlong param_1)

{
  char *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  pcVar1 = *(char **)(param_1 + 0x90);
  pcVar1[8] = '\0';
  pcVar1[9] = '\0';
  pcVar1[10] = '\0';
  pcVar1[0xb] = '\0';
  pcVar1[0xc] = '\0';
  pcVar1[0xd] = '\0';
  pcVar1[0xe] = '\0';
  pcVar1[0xf] = '\0';
  if (*(longlong *)(pcVar1 + 0x28) != 0) {
    do {
      uVar2 = FUN_000028c4(pcVar1);
      if ((short)uVar2 == 0) {
        *(longlong *)(pcVar1 + 8) = *(longlong *)(pcVar1 + 8) + -1;
        break;
      }
    } while (*(ulonglong *)(pcVar1 + 8) < *(ulonglong *)(pcVar1 + 0x28));
  }
  uVar2 = *(ulonglong *)(pcVar1 + 8);
  if (*(longlong *)(pcVar1 + 0x28) == -1) {
    *(ulonglong *)(pcVar1 + 0x28) = uVar2;
  }
  if (*(ulonglong *)(pcVar1 + 0x20) < uVar2) {
    *(ulonglong *)(pcVar1 + 0x20) = uVar2;
  }
  if (pcVar1[0x3a] != '\0') {
    for (uVar3 = *(ulonglong *)(pcVar1 + 0x20); uVar3 < *(ulonglong *)(pcVar1 + 0x28);
        uVar3 = uVar3 + 1) {
      FUN_00002cd4(param_1,0x20);
    }
  }
  uVar3 = uVar2;
  if (uVar2 < *(ulonglong *)(pcVar1 + 0x20)) {
    do {
      FUN_00002cd4(param_1,*(short *)(pcVar1 + 0x38));
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ulonglong *)(pcVar1 + 0x20));
  }
  pcVar1[8] = '\0';
  pcVar1[9] = '\0';
  pcVar1[10] = '\0';
  pcVar1[0xb] = '\0';
  pcVar1[0xc] = '\0';
  pcVar1[0xd] = '\0';
  pcVar1[0xe] = '\0';
  pcVar1[0xf] = '\0';
  if (uVar2 != 0) {
    do {
      uVar3 = FUN_000028c4(pcVar1);
      FUN_00002cd4(param_1,(short)uVar3);
    } while (*(ulonglong *)(pcVar1 + 8) < uVar2);
  }
  if (pcVar1[0x3a] == '\0') {
    for (uVar2 = *(ulonglong *)(pcVar1 + 0x20); uVar2 < *(ulonglong *)(pcVar1 + 0x28);
        uVar2 = uVar2 + 1) {
      FUN_00002cd4(param_1,0x20);
    }
  }
  return;
}

