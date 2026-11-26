
byte * FUN_10008260(undefined8 *param_1,longlong *param_2)

{
  byte *pbVar1;
  byte *local_20;
  ulonglong local_18;
  byte *local_10;
  
  pbVar1 = (byte *)*param_1;
  if (pbVar1 == (byte *)0x0) {
    pbVar1 = (byte *)0x0;
  }
  else {
    local_18 = 0;
    local_20 = pbVar1;
    while (local_10 = local_20 + (int)(uint)*(ushort *)(local_20 + 2), (*local_20 & 0x7f) != 0x7f) {
      if (0x200 < local_18) {
        FUN_1000b480(0,0,(longlong)local_20 - (longlong)pbVar1,(longlong)pbVar1);
        break;
      }
      local_18 = local_18 + 1;
      local_20 = local_10;
    }
    if (local_20[1] == 0xff) {
      local_10 = (byte *)0x0;
    }
    *param_1 = local_10;
    *param_2 = (longlong)local_20 - (longlong)pbVar1;
  }
  return pbVar1;
}

