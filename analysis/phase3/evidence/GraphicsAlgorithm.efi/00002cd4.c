
void FUN_00002cd4(longlong param_1,short param_2)

{
  if ((DAT_00006ed0 == '\0') ||
     (*(longlong *)(param_1 + 0x88) != *(longlong *)(DAT_00006ee8 + 0x40))) {
    if ((param_2 == 10) &&
       ((*(ulonglong *)(param_1 + 0x20) <= *(ulonglong *)(param_1 + 0x30) &&
        (*(short *)(*(ulonglong *)(param_1 + 0x30) - 2) != 0xd)))) {
      FUN_00002cd4(param_1,0xd);
    }
    **(short **)(param_1 + 0x30) = param_2;
    *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + 2;
    *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + 1;
    if (*(ulonglong *)(param_1 + 0x28) <= *(ulonglong *)(param_1 + 0x30)) {
      FUN_00002bec(param_1);
    }
  }
  return;
}

