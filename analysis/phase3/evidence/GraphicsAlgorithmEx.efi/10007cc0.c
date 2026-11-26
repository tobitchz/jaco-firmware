
longlong FUN_10007cc0(longlong param_1)

{
  char cVar1;
  longlong local_28;
  longlong local_20;
  longlong local_18 [3];
  
  local_20 = 0;
  local_18[0] = 0x118;
  while( true ) {
    cVar1 = FUN_10005300(&local_28,&local_20,local_18[0]);
    if (cVar1 == '\0') break;
    local_28 = (**(code **)(param_1 + 0x40))(param_1,&DAT_1000cbe8,local_18,local_20);
  }
  return local_20;
}

