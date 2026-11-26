
void FUN_10004270(short *param_1)

{
  short *local_res8;
  int local_18;
  
  local_res8 = param_1;
  for (local_18 = 0; local_18 < 8; local_18 = local_18 + 1) {
    FUN_10004320(local_res8,1);
    local_res8 = local_res8 + 8;
  }
  local_res8 = param_1;
  for (local_18 = 0; local_18 < 8; local_18 = local_18 + 1) {
    FUN_10004320(local_res8,8);
    local_res8 = local_res8 + 1;
  }
  return;
}

