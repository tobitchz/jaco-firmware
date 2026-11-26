
bool FUN_0000ae20(longlong param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (DAT_000187f8 == '\0') {
    return false;
  }
  if (DAT_00012cb4 == '\x01') {
    bVar1 = *(longlong *)(param_1 + 0x20) == 0;
  }
  else if (DAT_00012cb4 == '\x02') {
    bVar1 = *(longlong *)(param_1 + 0x20) != 0;
  }
  return bVar1;
}

