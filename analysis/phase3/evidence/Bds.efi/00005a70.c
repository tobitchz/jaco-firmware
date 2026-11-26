
undefined8 FUN_00005a70(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  void *pvVar3;
  char *pcVar4;
  char *pcStackX_8;
  
  if (*(longlong *)(param_1 + 0x60) == 0) {
    uVar1 = 0;
  }
  else {
    if ((*(longlong *)(param_1 + 0x50) == 0) ||
       (lVar2 = (**(code **)(DAT_00015df0 + 0x98))
                          (*(longlong *)(param_1 + 0x50),&DAT_000129e0,&pcStackX_8),
       pcVar4 = pcStackX_8, lVar2 < 0)) {
      pcStackX_8 = &DAT_00013b60;
      DAT_00013b74 = *(undefined1 *)(*(longlong *)(param_1 + 0x60) + 2);
      DAT_00013b75 = *(undefined1 *)(*(longlong *)(param_1 + 0x60) + 6);
      DAT_00013b76 = *(undefined1 *)(*(longlong *)(param_1 + 0x60) + 10);
      DAT_00013b77 = *(undefined1 *)(*(longlong *)(param_1 + 0x60) + 0xe);
      DAT_00013b78 = *(undefined1 *)(*(longlong *)(param_1 + 0x60) + 0xf);
      pvVar3 = FUN_000046e8(*(ushort *)(param_1 + 0x58),*(longlong *)(param_1 + 0x60));
      DAT_00013b79 = SUB81(pvVar3,0);
      pcVar4 = &DAT_00013b60;
    }
    FUN_000058fc((longlong *)(param_1 + 0x20),(ulonglong *)(param_1 + 0x28),pcVar4);
    uVar1 = 1;
  }
  return uVar1;
}

