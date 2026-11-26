
longlong FUN_00005cf4(longlong param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  short *psVar2;
  longlong lVar3;
  
  lVar3 = 0;
  for (psVar2 = *(short **)(param_1 + 0x18); *psVar2 != 0; psVar2 = psVar2 + 1) {
    lVar3 = lVar3 + 1;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 0x28);
  FUN_00012700((undefined8 *)((longlong)param_2 + 6),*(undefined8 **)(param_1 + 0x18),lVar3 * 2 + 2)
  ;
  puVar1 = (undefined8 *)(lVar3 * 2 + 8 + (longlong)param_2);
  FUN_00012700(puVar1,*(undefined8 **)(param_1 + 0x20),*(ulonglong *)(param_1 + 0x28));
  return (longlong)puVar1 + *(longlong *)(param_1 + 0x28);
}

