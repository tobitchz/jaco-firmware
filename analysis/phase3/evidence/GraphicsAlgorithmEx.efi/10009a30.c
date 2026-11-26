
undefined1 * FUN_10009a30(undefined8 param_1)

{
  undefined1 *puVar1;
  longlong local_28;
  undefined8 local_20;
  byte *local_18;
  undefined1 *local_10;
  
  local_20 = param_1;
  local_18 = FUN_10008260(&local_20,&local_28);
  local_10 = (undefined1 *)0x0;
  if (local_28 != 0) {
    local_10 = (undefined1 *)FUN_100050b0(local_28 + 4);
  }
  if (local_10 != (undefined1 *)0x0) {
    FUN_10005280(local_10,local_18,local_28);
    puVar1 = local_10 + local_28;
    *puVar1 = 0x7f;
    puVar1[1] = 0xff;
    puVar1[2] = 4;
    puVar1[3] = 0;
  }
  return local_10;
}

