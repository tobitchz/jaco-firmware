
longlong FUN_10007720(undefined4 param_1,undefined8 param_2,undefined8 param_3,ulonglong *param_4,
                     longlong *param_5)

{
  char cVar1;
  longlong local_18;
  ulonglong local_10 [2];
  
  local_18 = 0;
  *param_5 = 0;
  local_10[0] = 400;
  while( true ) {
    cVar1 = FUN_10005300(&local_18,param_5,local_10[0]);
    if (cVar1 == '\0') break;
    local_18 = (**(code **)(DAT_1000f7b8 + 0xb0))(param_1,param_2,param_3,local_10,*param_5);
  }
  *param_4 = local_10[0] / 8;
  if (local_18 < 0) {
    *param_4 = 0;
  }
  return local_18;
}

