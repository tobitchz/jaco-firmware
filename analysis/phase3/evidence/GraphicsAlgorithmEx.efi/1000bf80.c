
longlong FUN_1000bf80(byte *param_1,byte *param_2,longlong param_3)

{
  longlong local_res18;
  byte *local_18;
  byte *local_10;
  
  local_res18 = param_3;
  local_18 = param_2;
  local_10 = param_1;
  while( true ) {
    if (local_res18 == 0) {
      return 0;
    }
    if (*local_10 != *local_18) break;
    local_10 = local_10 + 1;
    local_18 = local_18 + 1;
    local_res18 = local_res18 + -1;
  }
  return (longlong)(int)((uint)*local_10 - (uint)*local_18);
}

