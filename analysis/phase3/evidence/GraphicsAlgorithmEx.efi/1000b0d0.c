
void FUN_1000b0d0(ushort *param_1,char param_2,ulonglong param_3)

{
  ulonglong local_res18;
  ushort *local_68;
  byte *local_60;
  byte local_58 [8];
  char local_50 [8];
  longlong local_48;
  byte local_40 [40];
  uint local_18;
  
  local_58[0] = 3;
  local_58[1] = 1;
  local_58[2] = 2;
  if (param_3 == 0) {
    *param_1 = 0x30;
    param_1[1] = 0;
  }
  else {
    local_60 = local_40;
    local_res18 = param_3;
    local_68 = param_1;
    if ((longlong)param_3 < 0) {
      *param_1 = 0x2d;
      local_68 = param_1 + 1;
      local_res18 = -param_3;
    }
    while (local_res18 != 0) {
      local_res18 = FUN_1000be20(local_res18,10,(ulonglong *)local_50);
      *local_60 = local_50[0] + 0x30;
      local_60 = local_60 + 1;
    }
    if (param_2 == '\0') {
      local_18 = 999;
    }
    else {
      local_18 = (uint)local_58[((longlong)local_60 - (longlong)local_40) % 3];
    }
    local_48 = (longlong)(int)(local_18 + 1);
    while (local_60 != local_40) {
      local_48 = local_48 + -1;
      if (local_48 == 0) {
        *local_68 = 0x2c;
        local_68 = local_68 + 1;
        local_48 = 3;
      }
      local_60 = local_60 + -1;
      *local_68 = (ushort)*local_60;
      local_68 = local_68 + 1;
    }
    *local_68 = 0;
  }
  return;
}

