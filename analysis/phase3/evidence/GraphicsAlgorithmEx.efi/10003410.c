
void FUN_10003410(ushort *param_1,undefined2 *param_2,ushort *param_3)

{
  bool bVar1;
  byte bVar2;
  undefined7 extraout_var;
  longlong lVar3;
  undefined7 extraout_var_00;
  int local_28;
  ushort local_24 [2];
  ushort local_20;
  uint local_1c;
  
  local_20 = 0;
  local_24[0] = 0;
  local_1c = 0;
  while( true ) {
    local_24[0] = local_24[0] << 1;
    bVar1 = FUN_10003640();
    if (CONCAT71(extraout_var,bVar1) != 0) {
      local_24[0] = local_24[0] | 1;
    }
    local_20 = local_20 + 1;
    if (local_20 == 0xffff) break;
    lVar3 = FUN_100035b0(param_1,local_24,local_20);
    if (lVar3 != 0) {
      *param_3 = local_24[0];
      local_24[0] = local_24[0] & 0xf;
      for (local_28 = 0; local_28 < (int)(uint)local_24[0]; local_28 = local_28 + 1) {
        local_1c = local_1c << 1;
        bVar1 = FUN_10003640();
        if (CONCAT71(extraout_var_00,bVar1) != 0) {
          local_1c = local_1c | 1;
        }
      }
      bVar2 = (char)local_24[0] - 1;
      if ((local_24[0] != 0) && ((local_1c & 1 << (bVar2 & 0xf)) == 0)) {
        bVar2 = 0x1e - bVar2;
        local_1c = ((int)(local_1c << (bVar2 & 0x1f) | 0x80000000) >> (bVar2 & 0x1f)) + 1;
      }
      *param_2 = (undefined2)local_1c;
      return;
    }
  }
  return;
}

