
longlong FUN_0000935c(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong local_res8;
  longlong local_res10;
  longlong local_res18;
  
  if (param_1 == 0) {
    lVar1 = -0x7ffffffffffffffe;
  }
  else {
    lVar1 = (**(code **)(DAT_000178a8 + 0x98))(param_1,&DAT_000143b0,&local_res10);
    if ((-1 < lVar1) &&
       (lVar1 = (**(code **)(local_res10 + 8))(local_res10,&local_res8), -1 < lVar1)) {
      lVar4 = 0;
      lVar5 = 0;
      pcVar2 = (code *)PTR_FUN_00014b90;
      if (PTR_FUN_00014b90 != (undefined *)0x0) {
        do {
          lVar3 = (*pcVar2)(param_1,local_res8);
          lVar4 = lVar4 + 1;
          lVar5 = lVar5 + lVar3;
          pcVar2 = (code *)(&PTR_FUN_00014b90)[lVar4];
        } while (pcVar2 != (code *)0x0);
        if (lVar5 != 0) {
          return lVar1;
        }
      }
      if ((local_res8 != 0) &&
         (lVar4 = (**(code **)(local_res8 + 8))
                            (local_res8,&local_res18,u__EFI_BOOT_BOOTX64_EFI_00015df8,1,0),
         -1 < lVar4)) {
        (*(code *)PTR_FUN_00014ba8)(param_1,&PTR_u__EFI_BOOT_BOOTX64_EFI_00014cc0);
        (**(code **)(local_res18 + 0x10))(local_res18);
      }
    }
  }
  return lVar1;
}

