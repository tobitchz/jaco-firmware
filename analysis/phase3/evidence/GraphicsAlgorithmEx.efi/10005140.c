
undefined1 * FUN_10005140(undefined1 *param_1,ulonglong param_2,ulonglong param_3)

{
  undefined1 *local_18;
  ulonglong local_10;
  
  local_18 = (undefined1 *)0x0;
  if (param_3 != 0) {
    local_18 = (undefined1 *)FUN_100050b0(param_3);
  }
  if (param_1 != (undefined1 *)0x0) {
    if (local_18 != (undefined1 *)0x0) {
      local_10 = param_3;
      if (param_2 < param_3) {
        local_10 = param_2;
      }
      FUN_10005280(local_18,param_1,local_10);
    }
    FUN_100051e0(param_1);
  }
  return local_18;
}

