
undefined8 FUN_0000a2ec(longlong param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  undefined **ppuVar3;
  ulonglong uVar4;
  longlong local_res8;
  
  uVar4 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    ppuVar3 = &PTR_u__EFI_sles12_shim_efi_00014b40;
    do {
      lVar2 = (**(code **)(param_2 + 8))(param_2,&local_res8,*ppuVar3,1,0);
      if (-1 < lVar2) {
        (**(code **)(local_res8 + 0x10))(local_res8);
        cVar1 = (*(code *)PTR_FUN_00014ba8)(param_1,ppuVar3);
        if (cVar1 != '\0') {
          return 1;
        }
      }
      uVar4 = uVar4 + 1;
      ppuVar3 = ppuVar3 + 2;
    } while (uVar4 < 2);
  }
  return 0;
}

