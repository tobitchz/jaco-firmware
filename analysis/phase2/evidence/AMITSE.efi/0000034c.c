
void FUN_0000034c(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  gBS_inferred = *(EFI_BOOT_SERVICES_PARTIAL **)(param_2 + 0x60);
  DAT_001394f8 = *(undefined8 *)(param_2 + 0x58);
  DAT_001394e0 = param_1;
  DAT_001394e8 = param_2;
  if (DAT_00139500 == 0) {
    DAT_0074e7b0 = 0x2000;
    lVar1 = (**(code **)&gBS_inferred->field_0x40)(4,0x2000,&DAT_00139500);
    if (lVar1 < 0) {
      DAT_00139500 = 0;
    }
  }
  FUN_00000b64(param_1,param_2);
  DAT_0013be00 = s_c__test_metro_issue_eip175762_tt_001294e0;
  DAT_0013bdf4 = 0x1d;
  DAT_00139510 = FUN_0008c420(0xa0);
  FUN_00003814();
  if ((DAT_00139528 != (undefined8 *)0x0) ||
     (uVar2 = (*gBS_inferred->LocateProtocol)
                        ((EFI_GUID_BYTES *)&DAT_000ea418,(void *)0x0,&DAT_00139528),
     -1 < (longlong)uVar2)) {
    (*(code *)*DAT_00139528)(DAT_00139528,&DAT_0013950c);
  }
  (*gBS_inferred->LocateProtocol)
            ((EFI_GUID_BYTES *)&DAT_000ea3e8,(void *)0x0,(void **)&DAT_00139538);
  (*gBS_inferred->LocateProtocol)
            ((EFI_GUID_BYTES *)&DAT_000ea3d8,(void *)0x0,(void **)&DAT_00139548);
  (*gBS_inferred->LocateProtocol)
            ((EFI_GUID_BYTES *)&DAT_000ea3f8,(void *)0x0,(void **)&DAT_00139550);
  (*gBS_inferred->LocateProtocol)
            ((EFI_GUID_BYTES *)&DAT_000ea488,(void *)0x0,(void **)&DAT_00139530);
                    /* WARNING: Could not recover jumptable at 0x000004d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*gBS_inferred->LocateProtocol)
            ((EFI_GUID_BYTES *)&DAT_000ea4a8,(void *)0x0,(void **)&DAT_00139540);
  return;
}

