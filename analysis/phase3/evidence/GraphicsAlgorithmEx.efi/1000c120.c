
void FUN_1000c120(short *param_1,short *param_2)

{
  short *local_res8;
  short *local_res10;
  
  local_res8 = param_1;
  for (local_res10 = param_2; *local_res10 != 0; local_res10 = local_res10 + 1) {
    *local_res8 = *local_res10;
    local_res8 = local_res8 + 1;
  }
  *local_res8 = 0;
  return;
}

