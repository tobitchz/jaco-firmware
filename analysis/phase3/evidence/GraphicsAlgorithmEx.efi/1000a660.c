
void FUN_1000a660(longlong param_1)

{
  char *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong local_28;
  
  pcVar1 = *(char **)(param_1 + 0x80);
  pcVar1[8] = '\0';
  pcVar1[9] = '\0';
  pcVar1[10] = '\0';
  pcVar1[0xb] = '\0';
  pcVar1[0xc] = '\0';
  pcVar1[0xd] = '\0';
  pcVar1[0xe] = '\0';
  pcVar1[0xf] = '\0';
  do {
    if (*(ulonglong *)(pcVar1 + 0xe8) <= *(ulonglong *)(pcVar1 + 8)) goto LAB_1000a6cf;
    uVar4 = FUN_1000a5e0(pcVar1);
  } while ((short)uVar4 != 0);
  *(longlong *)(pcVar1 + 8) = *(longlong *)(pcVar1 + 8) + -1;
LAB_1000a6cf:
  uVar2 = *(ulonglong *)(pcVar1 + 8);
  if (*(longlong *)(pcVar1 + 0xe8) == -1) {
    *(ulonglong *)(pcVar1 + 0xe8) = uVar2;
  }
  if (*(ulonglong *)(pcVar1 + 0xe0) < uVar2) {
    *(ulonglong *)(pcVar1 + 0xe0) = uVar2;
  }
  uVar3 = uVar2;
  if (pcVar1[0xfa] != '\0') {
    for (local_28 = *(ulonglong *)(pcVar1 + 0xe0); local_28 < *(ulonglong *)(pcVar1 + 0xe8);
        local_28 = local_28 + 1) {
      FUN_1000a510(param_1,0x20);
    }
  }
  while (local_28 = uVar3, local_28 < *(ulonglong *)(pcVar1 + 0xe0)) {
    FUN_1000a510(param_1,*(short *)(pcVar1 + 0xf8));
    uVar3 = local_28 + 1;
  }
  pcVar1[8] = '\0';
  pcVar1[9] = '\0';
  pcVar1[10] = '\0';
  pcVar1[0xb] = '\0';
  pcVar1[0xc] = '\0';
  pcVar1[0xd] = '\0';
  pcVar1[0xe] = '\0';
  pcVar1[0xf] = '\0';
  while (*(ulonglong *)(pcVar1 + 8) < uVar2) {
    uVar4 = FUN_1000a5e0(pcVar1);
    FUN_1000a510(param_1,(short)uVar4);
  }
  if (pcVar1[0xfa] == '\0') {
    for (local_28 = *(ulonglong *)(pcVar1 + 0xe0); local_28 < *(ulonglong *)(pcVar1 + 0xe8);
        local_28 = local_28 + 1) {
      FUN_1000a510(param_1,0x20);
    }
  }
  return;
}

