
bool FUN_0000c464(longlong param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (DAT_0001a2d8 == '\0') {
    return false;
  }
  if (DAT_000146c4 == '\x01') {
    bVar1 = *(longlong *)(param_1 + 0x20) == 0;
  }
  else if (DAT_000146c4 == '\x02') {
    bVar1 = *(longlong *)(param_1 + 0x20) != 0;
  }
  return bVar1;
}

