
undefined8 FUN_100035b0(ushort *param_1,ushort *param_2,ushort param_3)

{
  ushort *local_res8;
  
  local_res8 = param_1;
  while( true ) {
    if (param_3 < *local_res8) {
      return 0;
    }
    if ((param_3 == *local_res8) && (*param_2 == local_res8[1])) break;
    local_res8 = local_res8 + 3;
  }
  *param_2 = local_res8[2];
  return 1;
}

