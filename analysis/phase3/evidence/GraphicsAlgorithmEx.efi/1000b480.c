
void FUN_1000b480(undefined8 param_1,longlong param_2,ulonglong param_3,longlong param_4)

{
  byte bVar1;
  longlong local_res10;
  ulonglong local_res18;
  ulonglong local_88;
  ulonglong local_80;
  undefined1 local_70 [24];
  undefined1 local_58 [56];
  longlong local_20;
  undefined4 local_18;
  uint local_14;
  
  local_res10 = param_2;
  local_20 = param_4;
  for (local_res18 = param_3; local_res18 != 0; local_res18 = local_res18 - local_80) {
    local_80 = 0x10;
    if (local_res18 < 0x10) {
      local_80 = local_res18;
    }
    for (local_88 = 0; local_88 < local_80; local_88 = local_88 + 1) {
      bVar1 = *(byte *)(local_20 + local_88);
      local_58[local_88 * 3] = (&DAT_1000db40)[(int)(uint)bVar1 >> 4];
      local_58[local_88 * 3 + 1] = (&DAT_1000db40)[(int)(bVar1 & 0xf)];
      if (local_88 == 7) {
        local_18 = 0x2d;
      }
      else {
        local_18 = 0x20;
      }
      local_58[local_88 * 3 + 2] = (undefined1)local_18;
      if ((bVar1 < 0x20) || (0x7a < bVar1)) {
        local_14 = 0x2e;
      }
      else {
        local_14 = (uint)bVar1;
      }
      local_70[local_88] = (undefined1)local_14;
    }
    local_58[local_88 * 3] = 0;
    local_70[local_88] = 0;
    FUN_1000a0d0(0x1000db50,param_1,&DAT_1000e1c8,local_res10);
    local_20 = local_20 + local_80;
    local_res10 = local_res10 + local_80;
  }
  return;
}

