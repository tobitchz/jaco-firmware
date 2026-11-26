
undefined8 FUN_00009cac(undefined8 param_1)

{
  longlong lVar1;
  undefined **ppuVar2;
  longlong lVar3;
  longlong local_res10;
  longlong local_res18;
  longlong local_res20;
  
  local_res10 = 0;
  local_res18 = 0;
  local_res20 = 0;
  lVar1 = (**(code **)(DAT_000178a8 + 0x98))(param_1,&DAT_000143b0,&local_res10);
  if (((-1 < lVar1) &&
      (lVar1 = (**(code **)(local_res10 + 8))(local_res10,&local_res18), -1 < lVar1)) &&
     (lVar1 = 0, PTR_u__EFI_BOOT_BOOTX64_EFI_00014be8 != (undefined *)0x0)) {
    ppuVar2 = &PTR_u__EFI_BOOT_BOOTX64_EFI_00014be8;
    do {
      lVar3 = (**(code **)(local_res18 + 8))(local_res18,&local_res20,*ppuVar2,1,0);
      if (-1 < lVar3) {
        (**(code **)(local_res20 + 0x10))(local_res20);
        return 0;
      }
      lVar1 = lVar1 + 1;
      ppuVar2 = &PTR_u__EFI_BOOT_BOOTX64_EFI_00014be8 + lVar1;
    } while (*ppuVar2 != (undefined *)0x0);
  }
  return 0x800000000000000e;
}

