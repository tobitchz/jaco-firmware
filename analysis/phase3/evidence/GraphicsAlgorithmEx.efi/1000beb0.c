
void FUN_1000beb0(undefined1 *param_1,longlong param_2,undefined1 param_3)

{
  longlong local_res10;
  undefined1 *local_18;
  
  local_res10 = param_2;
  local_18 = param_1;
  while (local_res10 != 0) {
    *local_18 = param_3;
    local_18 = local_18 + 1;
    local_res10 = local_res10 + -1;
  }
  return;
}

