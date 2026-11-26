
ulonglong FUN_0000a008(longlong param_1)

{
  undefined **in_RAX;
  ulonglong uVar1;
  longlong lVar2;
  
  if ((param_1 != 0) &&
     (lVar2 = 0, PTR_u__EFI_Microsoft_Boot_bootmgfw_efi_00014c10 != (undefined *)0x0)) {
    in_RAX = &PTR_u__EFI_Microsoft_Boot_bootmgfw_efi_00014c10;
    do {
      uVar1 = FUN_00009eec(param_1,(longlong)in_RAX);
      if ((char)uVar1 != '\0') {
        return CONCAT71((int7)(uVar1 >> 8),1);
      }
      lVar2 = lVar2 + 1;
      in_RAX = &PTR_u__EFI_Microsoft_Boot_bootmgfw_efi_00014c10 + lVar2 * 2;
    } while (*in_RAX != (undefined *)0x0);
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}

