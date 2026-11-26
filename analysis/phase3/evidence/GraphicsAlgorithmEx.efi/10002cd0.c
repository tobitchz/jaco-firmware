
void FUN_10002cd0(longlong param_1,longlong param_2)

{
  byte *local_res10;
  short local_28;
  uint local_24;
  byte *local_20;
  byte local_18;
  int local_14;
  
  local_14 = 0;
  local_18 = 1;
  local_28 = 0;
  local_res10 = (byte *)(param_2 + 1);
  local_20 = local_res10;
  do {
    for (local_24 = (uint)*local_res10; 0 < (int)local_24; local_24 = local_24 - 1) {
      *(ushort *)(param_1 + (longlong)local_14 * 2) = (ushort)local_18;
      *(short *)(param_1 + (longlong)(local_14 + 1) * 2) = local_28;
      local_28 = local_28 + 1;
      *(ushort *)(param_1 + (longlong)(local_14 + 2) * 2) = (ushort)local_20[0x10];
      local_14 = local_14 + 3;
      local_20 = local_20 + 1;
    }
    local_28 = local_28 << 1;
    local_res10 = local_res10 + 1;
    local_18 = local_18 + 1;
  } while (local_18 < 0x11);
  *(undefined2 *)(param_1 + (longlong)local_14 * 2) = 0x11;
  return;
}

