
longlong FUN_100053f0(ulonglong *param_1,undefined8 param_2,ulonglong *param_3,undefined8 param_4)

{
  char cVar1;
  longlong local_28;
  longlong local_20;
  ulonglong local_18 [3];
  
  local_20 = 0;
  local_18[0] = 0x28;
  while( true ) {
    cVar1 = FUN_10005300(&local_28,&local_20,local_18[0]);
    if (cVar1 == '\0') break;
    local_28 = (**(code **)(DAT_1000f7b8 + 0x38))(local_18,local_20,param_2,param_3,param_4);
  }
  if (-1 < local_28) {
    *param_1 = local_18[0] / *param_3;
  }
  return local_20;
}

