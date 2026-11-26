
undefined1 * FUN_100027b0(undefined1 *param_1,undefined1 *param_2,longlong param_3)

{
  longlong local_res18;
  undefined1 *local_18;
  undefined1 *local_10;
  
  local_18 = param_1;
  local_10 = param_2;
  for (local_res18 = param_3; local_res18 != 0; local_res18 = local_res18 + -1) {
    *local_18 = *local_10;
    local_10 = local_10 + 1;
    local_18 = local_18 + 1;
  }
  return param_1;
}

