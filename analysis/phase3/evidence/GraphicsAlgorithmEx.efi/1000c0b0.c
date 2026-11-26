
longlong FUN_1000c0b0(ushort *param_1,ushort *param_2)

{
  ushort *local_res8;
  ushort *local_res10;
  
  local_res10 = param_2;
  for (local_res8 = param_1; (*local_res8 != 0 && (*local_res8 == *local_res10));
      local_res8 = local_res8 + 1) {
    local_res10 = local_res10 + 1;
  }
  return (longlong)(int)((uint)*local_res8 - (uint)*local_res10);
}

