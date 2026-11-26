
longlong FUN_100054a0(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  char cVar1;
  longlong local_28;
  longlong local_20;
  longlong local_18 [3];
  
  local_20 = 0;
  local_18[0] = 100;
  while( true ) {
    cVar1 = FUN_10005300(&local_28,&local_20,local_18[0]);
    if (cVar1 == '\0') break;
    local_28 = (**(code **)(DAT_1000ffe0 + 0x48))(param_1,param_2,0,local_18,local_20);
  }
  if (local_20 == 0) {
    *param_3 = 0;
  }
  else {
    *param_3 = local_18[0];
  }
  return local_20;
}

