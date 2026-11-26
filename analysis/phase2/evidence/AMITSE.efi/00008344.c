
void FUN_00008344(void)

{
  longlong lVar1;
  ulonglong uVar2;
  void *pvVar3;
  void *local_res8;
  longlong local_res10;
  undefined1 local_res18 [8];
  
  local_res8 = (void *)0x0;
  local_res10 = 0;
  gGop_inferred = (void *)0x0;
  (**(code **)&gBS_inferred->field_0x138)(2,&DAT_000ea478,0,&local_res8,&local_res10);
  pvVar3 = (void *)0x0;
  if (local_res8 != (void *)0x0) {
    do {
      lVar1 = (**(code **)&gBS_inferred->field_0x98)
                        (*(undefined8 *)(local_res10 + (longlong)pvVar3 * 8),&DAT_000ea438,
                         local_res18);
      if ((-1 < lVar1) &&
         (uVar2 = (*gBS_inferred->LocateProtocol)
                            ((EFI_GUID_BYTES *)&DAT_000ea478,(void *)0x0,&gGop_inferred),
         (longlong)uVar2 < 0)) {
        gGop_inferred = (void *)0x0;
      }
      pvVar3 = (void *)((longlong)pvVar3 + 1);
    } while (pvVar3 < local_res8);
  }
  FUN_00009624(&local_res10);
  return;
}

