
void FUN_00010654(short param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  
  puVar4 = DAT_0001a668;
  do {
    puVar5 = puVar4;
    puVar4 = DAT_0001a668;
    if (puVar5 == (undefined8 *)0x0) goto LAB_0001069e;
    puVar4 = (undefined8 *)*puVar5;
  } while ((*(short *)(puVar5[4] + 4) != param_1) || (*(char *)((longlong)puVar5 + 0x69) == '\0'));
  iVar1 = *param_2;
  *(int *)((longlong)puVar5 + 0x44) = iVar1;
  *(uint *)(puVar5 + 2) = *(uint *)(puVar5 + 2) | 1;
  puVar4 = DAT_0001a668;
  *param_2 = iVar1 + 0x100;
LAB_0001069e:
  if (puVar4 != (undefined8 *)0x0) {
    do {
      puVar5 = (undefined8 *)*puVar4;
      pcVar2 = (char *)puVar4[4];
      if (pcVar2 == (char *)0x0) {
        bVar6 = puVar4[0xc] != 0;
      }
      else {
        bVar6 = *pcVar2 == '\x05';
      }
      if ((((bVar6) && (*(char *)((longlong)puVar4 + 0x69) == '\0')) &&
          ((*(byte *)(puVar4 + 2) & 1) != 0)) && (*(short *)(pcVar2 + 4) == param_1)) {
        iVar1 = *param_2;
        *(int *)((longlong)puVar4 + 0x44) = iVar1;
        *param_2 = iVar1 + 0x100;
      }
      puVar3 = DAT_0001a668;
      puVar4 = puVar5;
    } while (puVar5 != (undefined8 *)0x0);
    while (puVar4 = puVar3, puVar4 != (undefined8 *)0x0) {
      puVar3 = (undefined8 *)*puVar4;
      pcVar2 = (char *)puVar4[4];
      if (pcVar2 == (char *)0x0) {
        bVar6 = puVar4[0xc] != 0;
      }
      else {
        bVar6 = *pcVar2 == '\x05';
      }
      if (((bVar6) && (*(char *)((longlong)puVar4 + 0x69) == '\0')) &&
         (((*(byte *)(puVar4 + 2) & 1) == 0 && (*(short *)(pcVar2 + 4) == param_1)))) {
        iVar1 = *param_2;
        *(int *)((longlong)puVar4 + 0x44) = iVar1;
        *param_2 = iVar1 + 0x100;
      }
    }
  }
  return;
}

