
char * FUN_00006c28(ulonglong param_1)

{
  ulonglong uVar1;
  
  if (param_1 == 0) {
    return s_EFI_SUCCESS_00016980;
  }
  if ((param_1 & 0x8000000000000000) == 0) {
    if ((param_1 & 0x2000000000000000) == 0x2000000000000000) {
      if (param_1 < 2) {
        return s_EFI_WARN_INTERRUPT_SOURCE_PENDIN_00015300 + param_1 * 0x23;
      }
    }
    else if (param_1 < 5) {
      return s_EFI_DBE_BOF_00015269 + param_1 * 0x1a + 0xd;
    }
  }
  else {
    uVar1 = param_1 & 0x1fffffffffffffff;
    if ((param_1 & 0xa000000000000000) == 0xa000000000000000) {
      if (uVar1 < 3) {
        return s_EFI_INTERRUPT_PENDING_00015200 + uVar1 * 0x19;
      }
    }
    else if ((param_1 & 0xc000000000000000) == 0xc000000000000000) {
      if (uVar1 < 3) {
        return s_EFI_NOT_AVAILABLE_YET_00015232 + uVar1 * 0x19 + 5;
      }
    }
    else if (uVar1 < 0x1f) {
      return (char *)(uVar1 * 0x19 + 0x14ea7);
    }
  }
  return (char *)0x0;
}

