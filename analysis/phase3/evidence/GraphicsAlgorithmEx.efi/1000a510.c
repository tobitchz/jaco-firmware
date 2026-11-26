
void FUN_1000a510(longlong param_1,short param_2)

{
  if ((DAT_1000e1c0 == '\0') ||
     (*(longlong *)(param_1 + 0x78) != *(longlong *)(DAT_1000f7c0 + 0x40))) {
    if ((param_2 == 10) && (*(short *)(*(longlong *)(param_1 + 0x30) + -2) != 0xd)) {
      FUN_1000a510(param_1,0xd);
    }
    **(short **)(param_1 + 0x30) = param_2;
    *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + 2;
    *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + 1;
    if (*(ulonglong *)(param_1 + 0x28) <= *(ulonglong *)(param_1 + 0x30)) {
      FUN_1000a420(param_1);
    }
  }
  return;
}

