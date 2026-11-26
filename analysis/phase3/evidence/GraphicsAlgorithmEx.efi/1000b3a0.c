
void FUN_1000b3a0(ushort *param_1,ulonglong param_2)

{
  ulonglong local_res10;
  ushort *local_38;
  byte *local_30;
  byte local_28 [40];
  
  if (param_2 == 0) {
    *param_1 = 0x30;
    param_1[1] = 0;
  }
  else {
    local_30 = local_28;
    for (local_res10 = param_2; local_38 = param_1, local_res10 != 0;
        local_res10 = FUN_1000bde0(local_res10,4)) {
      *local_30 = (&DAT_1000db40)[local_res10 & 0xf];
      local_30 = local_30 + 1;
    }
    while (local_30 != local_28) {
      local_30 = local_30 + -1;
      *local_38 = (ushort)*local_30;
      local_38 = local_38 + 1;
    }
    *local_38 = 0;
  }
  return;
}

