
void FUN_000026a4(undefined8 param_1,undefined8 param_2,ulonglong *param_3)

{
  char cVar1;
  longlong local_res20;
  ulonglong local_18;
  longlong local_10;
  
  local_res20 = 0;
  local_18 = 100;
  while( true ) {
    cVar1 = FUN_00001e20(&local_10,&local_res20,local_18);
    if (cVar1 == '\0') break;
    local_10 = (**(code **)(DAT_00006ed8 + 0x48))(param_1,param_2,0,&local_18,local_res20);
  }
  *param_3 = -(ulonglong)(local_res20 != 0) & local_18;
  return;
}

