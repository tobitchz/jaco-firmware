
byte * FUN_10008830(byte *param_1)

{
  byte *pbVar1;
  ulonglong uVar2;
  byte *local_38;
  byte *local_30;
  longlong local_28;
  longlong local_18;
  longlong local_10;
  
  local_28 = 0;
  local_30 = param_1;
  while( true ) {
    uVar2 = local_28 + (int)(uint)*(ushort *)(local_30 + 2);
    if (uVar2 % 8 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = 8 - uVar2 % 8;
    }
    local_28 = uVar2 + local_18;
    if (((*local_30 & 0x7f) == 0x7f) && (local_30[1] == 0xff)) break;
    local_30 = local_30 + (int)(uint)*(ushort *)(local_30 + 2);
  }
  pbVar1 = FUN_10005100(local_28);
  local_38 = pbVar1;
  local_30 = param_1;
  if (pbVar1 != (byte *)0x0) {
    while( true ) {
      uVar2 = (ulonglong)(int)(uint)*(ushort *)(local_30 + 2);
      FUN_10005280(local_38,local_30,uVar2);
      if (uVar2 % 8 == 0) {
        local_10 = 0;
      }
      else {
        local_10 = 8 - uVar2 % 8;
      }
      local_10 = uVar2 + local_10;
      local_28._0_1_ = (byte)local_10;
      local_38[2] = (byte)local_28;
      local_38[3] = (byte)((ulonglong)local_10 >> 8);
      *local_38 = *local_38 | 0x80;
      if (((*local_30 & 0x7f) == 0x7f) && (local_30[1] == 0xff)) break;
      local_30 = local_30 + (int)(uint)*(ushort *)(local_30 + 2);
      local_38 = local_38 + local_10;
    }
  }
  return pbVar1;
}

