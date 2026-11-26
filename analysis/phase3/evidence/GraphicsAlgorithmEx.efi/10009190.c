
void FUN_10009190(undefined8 *param_1,longlong param_2,ulonglong param_3,undefined8 param_4)

{
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = 0x20;
  if ((*(char *)(param_2 + 0x24) == '\x01') || (*(char *)(param_2 + 0x24) == '\0')) {
    local_20 = 6;
  }
  FUN_1000a080(param_1,u_Mac__1000d6c0,param_3,param_4);
  for (local_28 = 0; local_28 < local_20; local_28 = local_28 + 1) {
    param_3 = (ulonglong)*(byte *)(param_2 + local_28 + 4);
    FUN_1000a080(param_1,u__02x_1000d6d0,param_3,param_4);
  }
  FUN_1000a080(param_1,&DAT_1000d6dc,param_3,param_4);
  return;
}

