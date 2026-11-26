
longlong FUN_10006c70(ushort *param_1,ushort *param_2,longlong param_3)

{
  ushort *local_res8;
  ushort *local_res10;
  longlong local_res18;
  int local_18;
  
  local_res10 = param_2;
  local_res18 = param_3;
  for (local_res8 = param_1;
      ((*local_res8 != 0 && (local_res18 != 0)) && (*local_res8 == *local_res10));
      local_res8 = local_res8 + 1) {
    local_res10 = local_res10 + 1;
    local_res18 = local_res18 + -1;
  }
  if (local_res18 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = (uint)*local_res8 - (uint)*local_res10;
  }
  return (longlong)local_18;
}

