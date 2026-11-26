
longlong FUN_10008380(undefined8 param_1)

{
  byte *pbVar1;
  undefined8 local_res8 [4];
  longlong local_18;
  longlong local_10;
  
  local_10 = 0;
  local_res8[0] = param_1;
  while( true ) {
    pbVar1 = FUN_10008260(local_res8,&local_18);
    if (pbVar1 == (byte *)0x0) break;
    local_10 = local_10 + 1;
  }
  return local_10;
}

