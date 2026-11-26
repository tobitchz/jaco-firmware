
longlong FUN_1000c210(short *param_1)

{
  short *local_res8;
  longlong local_18;
  
  local_18 = 0;
  for (local_res8 = param_1; *local_res8 != 0; local_res8 = local_res8 + 1) {
    local_18 = local_18 + 1;
  }
  return local_18 * 2 + 2;
}

