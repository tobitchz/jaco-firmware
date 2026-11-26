
void FUN_1000bf10(undefined1 *param_1,undefined1 *param_2,longlong param_3)

{
  longlong local_res18;
  undefined1 *local_18;
  undefined1 *local_10;
  
  local_res18 = param_3;
  local_18 = param_2;
  local_10 = param_1;
  while (local_res18 != 0) {
    *local_10 = *local_18;
    local_10 = local_10 + 1;
    local_18 = local_18 + 1;
    local_res18 = local_res18 + -1;
  }
  return;
}

