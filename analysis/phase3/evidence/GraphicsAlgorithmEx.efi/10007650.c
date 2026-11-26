
longlong FUN_10007650(undefined8 param_1,undefined8 *param_2)

{
  ulonglong local_28;
  longlong local_20;
  ulonglong local_18;
  longlong local_10;
  
  *param_2 = 0;
  local_10 = FUN_10007720(2,param_1,0,&local_18,&local_20);
  if (-1 < local_10) {
    local_28 = 0;
    while ((local_28 < local_18 &&
           (local_10 = (**(code **)(DAT_1000f7b8 + 0x98))
                                 (*(undefined8 *)(local_20 + local_28 * 8),param_1,param_2),
           local_10 < 0))) {
      local_28 = local_28 + 1;
    }
    if (local_20 != 0) {
      FUN_100051e0(local_20);
    }
  }
  return local_10;
}

