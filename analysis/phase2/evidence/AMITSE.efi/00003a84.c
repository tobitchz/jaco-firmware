
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_00003a84(undefined8 param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 local_res8;
  undefined8 *local_res18;
  undefined8 local_res20;
  undefined4 uVar4;
  undefined1 uVar5;
  
  local_res20 = 0;
  uVar4 = 0xc5912ed9;
  uVar5 = 0x99;
  if (DAT_00144e38 == 0) {
    gBS_second_inferred = *(EFI_BOOT_SERVICES_PARTIAL **)(param_2 + 0x60);
    DAT_00144e48 = *(undefined8 *)(param_2 + 0x58);
    DAT_00144e38 = param_2;
    _DAT_00144e58 = param_1;
  }
  DAT_001394e0 = param_1;
  DAT_001394e8 = DAT_00144e38;
  gBS_inferred = gBS_second_inferred;
  DAT_001394f8 = DAT_00144e48;
  cVar1 = FUN_0000490c();
  if (cVar1 == '\x01') {
    lVar2 = -0x7ffffffffffffffd;
  }
  else {
    lVar2 = (**(code **)&gBS_second_inferred->field_0x118)
                      (param_1,&DAT_00111aa8,&local_res8,param_1,0,2,uVar4,uVar5);
    if (-1 < lVar2) {
      uVar3 = (*gBS_second_inferred->LocateProtocol)
                        ((EFI_GUID_BYTES *)&DAT_00111ab8,(void *)0x0,&local_res18);
      if (-1 < (longlong)uVar3) {
        (*(code *)*local_res18)(local_res18,local_res8,0,&DAT_0074b680);
      }
    }
    _DAT_00125bf0 = _DAT_00127c10;
    uRam0000000000125bf8 = uRam0000000000127c18;
    lVar2 = FUN_0006f938();
    if (-1 < lVar2) {
      FUN_00004058();
      FUN_00004e88(7);
      lVar2 = FUN_000c0b48(param_1);
      if (lVar2 < 0) {
        lVar2 = FUN_00003cfc(lVar2);
      }
      else {
        FUN_00015c60();
        lVar2 = DAT_0074b4a8;
        if (*(short *)(DAT_0074b4a8 + 8) != 2) {
          *(undefined2 *)(DAT_0074b4a8 + 8) = 2;
        }
        if (*(short *)(lVar2 + 10) != 3) {
          *(undefined2 *)(lVar2 + 10) = 3;
        }
        if (*(short *)(lVar2 + 0xc) != 0x15) {
          *(undefined2 *)(lVar2 + 0xc) = 0x15;
        }
        lVar2 = FUN_00017b88(&DAT_00139570,0);
        if (-1 < lVar2) {
          FUN_000041a0(0xffff0005,FUN_00071b44);
          DAT_001395a0 = 0;
          FUN_00009c04();
          lVar2 = FUN_00007a88();
          if (lVar2 < 0) {
            (**(code **)&gBS_inferred->field_0x150)(&DAT_00139610,&DAT_000ea358,&PTR_FUN_00125950,0)
            ;
            FUN_000330f0(DAT_00139610);
            local_res8 = DAT_00139610;
            (**(code **)&gBS_inferred->field_0x150)(&local_res8,&DAT_000ea3c8,&PTR_LAB_00125938,0);
            FUN_0000c070(DAT_00139610);
          }
        }
      }
    }
  }
  return lVar2;
}

