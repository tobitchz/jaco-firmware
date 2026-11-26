
longlong FUN_10006f40(byte *param_1,byte *param_2)

{
  byte *local_res8;
  byte *local_res10;
  
  local_res10 = param_2;
  for (local_res8 = param_1; (*local_res8 != 0 && (*local_res8 == *local_res10));
      local_res8 = local_res8 + 1) {
    local_res10 = local_res10 + 1;
  }
  return (longlong)(int)((uint)*local_res8 - (uint)*local_res10);
}

