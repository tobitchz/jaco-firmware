
void Bds_UnmaskOrphanDevices(void)

{
  undefined8 *puVar1;
  char *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  bool bVar7;
  
  puVar1 = DAT_00018848;
  while (puVar5 = puVar1, puVar5 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar5;
    pcVar2 = (char *)puVar5[4];
    if ((*pcVar2 == '\x01') && (pcVar2[1] == '\x04')) {
      lVar3 = FUN_00006a40((longlong *)&DAT_000139e8,(longlong *)(pcVar2 + 4),0x10);
      if (lVar3 == 0) {
        uVar4 = FUN_000066a4(pcVar2);
        if (uVar4 < (ulonglong)puVar5[5]) {
          uVar6 = puVar5[5] - uVar4;
          puVar5[5] = uVar6;
          FUN_00012700((undefined8 *)pcVar2,(undefined8 *)(pcVar2 + uVar4),uVar6);
          if ((char *)puVar5[4] == (char *)0x0) {
            bVar7 = puVar5[0xc] != 0;
          }
          else {
            bVar7 = *(char *)puVar5[4] == '\x05';
          }
          if (!bVar7) {
            *(uint *)(puVar5 + 2) = *(uint *)(puVar5 + 2) & 0xfffffff7;
          }
        }
      }
    }
  }
  return;
}

