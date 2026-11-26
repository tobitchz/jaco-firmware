
void FUN_100032f0(ushort *param_1,ushort *param_2,longlong param_3)

{
  ushort local_18 [2];
  undefined2 local_14 [2];
  int local_10;
  
  local_10 = 0;
  local_18[0] = 0;
  local_14[0] = 0;
  (**(code **)(DAT_1000f7b8 + 0x168))(param_3,0x80,0);
  FUN_10003410(param_1,local_14,local_18);
  *(undefined2 *)(param_3 + (longlong)local_10 * 2) = local_14[0];
  while ((local_10 = local_10 + 1, local_10 < 0x40 &&
         (FUN_10003410(param_2,local_14,local_18), local_18[0] != 0))) {
    for (local_18[0] = (local_18[0] & 0xf0) >> 4; local_18[0] != 0; local_18[0] = local_18[0] - 1) {
      *(undefined2 *)(param_3 + (longlong)local_10 * 2) = 0;
      local_10 = local_10 + 1;
    }
    *(undefined2 *)(param_3 + (longlong)local_10 * 2) = local_14[0];
  }
  return;
}

