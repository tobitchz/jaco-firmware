
undefined1 * FUN_100083d0(byte *param_1,byte *param_2)

{
  byte *local_res8;
  byte *local_res10;
  byte *local_48;
  longlong local_40;
  undefined1 *local_38;
  undefined1 *local_30;
  byte *local_28;
  byte *local_20;
  byte *local_18;
  
  local_res8 = param_1;
  local_res10 = param_2;
  if (param_1 == (byte *)0x0) {
    local_30 = FUN_100087d0(param_2);
  }
  else if (param_2 == (byte *)0x0) {
    local_30 = FUN_100087d0(param_1);
  }
  else {
    local_28 = FUN_10008750(param_1);
    local_40 = FUN_10008380(local_res8);
    local_20 = FUN_10008750(local_res10);
    local_48 = local_20 + (longlong)local_28 * local_40;
    local_30 = (undefined1 *)FUN_100050b0(local_48);
    local_38 = local_30;
    if (local_30 != (undefined1 *)0x0) {
      while (local_18 = FUN_10008260(&local_res8,(longlong *)&local_48), local_18 != (byte *)0x0) {
        FUN_10005280(local_38,local_18,(longlong)local_48);
        local_38 = local_38 + (longlong)local_48;
        FUN_10005280(local_38,local_res10,(longlong)local_20);
        local_38 = local_38 + (longlong)local_20;
        FUN_10005280(local_38,&DAT_1000c974,4);
        local_38 = local_38 + 4;
      }
      local_38 = local_38 + -4;
      FUN_10005280(local_38,&DAT_1000c970,4);
    }
  }
  return local_30;
}

