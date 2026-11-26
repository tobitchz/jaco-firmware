
undefined8 FUN_00004858(longlong param_1,longlong param_2)

{
  bool bVar1;
  
  if (*(short *)(param_2 + 0x18) != -1) {
    if (*(char **)(param_1 + 0x20) == (char *)0x0) {
      bVar1 = *(longlong *)(param_1 + 0x60) != 0;
    }
    else {
      bVar1 = **(char **)(param_1 + 0x20) == '\x05';
    }
    if (!bVar1) {
      return 0;
    }
  }
  return 1;
}

