
longlong FUN_000090fc(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined **ppuVar5;
  longlong lVar6;
  ushort uVar7;
  longlong local_res8;
  
  lVar6 = 0;
  uVar7 = 0;
  ppuVar5 = &PTR_u__EFI_Microsoft_Boot_bootmgfw_efi_000131d0;
  puVar1 = PTR_u__EFI_Microsoft_Boot_bootmgfw_efi_000131d0;
  while (puVar1 != (undefined *)0x0) {
    uVar7 = uVar7 + 1;
    puVar1 = (&PTR_u__EFI_Microsoft_Boot_bootmgfw_efi_000131d0)[(ulonglong)uVar7 * 2];
  }
  if ((param_1 == 0) || (param_2 == 0)) {
    lVar6 = 0;
  }
  else {
    for (uVar4 = (ulonglong)uVar7; uVar4 != 0; uVar4 = uVar4 - 1) {
      lVar3 = (**(code **)(param_2 + 8))(param_2,&local_res8,*ppuVar5,1,0);
      if (-1 < lVar3) {
        (**(code **)(local_res8 + 0x10))(local_res8);
        cVar2 = (*(code *)PTR_FUN_00013168)(param_1,ppuVar5);
        if (cVar2 != '\0') {
          lVar6 = lVar6 + 1;
        }
      }
      ppuVar5 = ppuVar5 + 2;
    }
  }
  return lVar6;
}

