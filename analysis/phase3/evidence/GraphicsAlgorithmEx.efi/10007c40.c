
undefined8 FUN_10007c40(undefined8 param_1)

{
  undefined8 local_28;
  longlong local_20;
  longlong local_18;
  undefined8 local_10;
  
  local_18 = (**(code **)(DAT_1000f7b8 + 0x98))(param_1,&DAT_1000c9e8,&local_20);
  if (-1 < local_18) {
    local_18 = (**(code **)(local_20 + 8))(local_20,&local_28);
  }
  if (local_18 < 0) {
    local_10 = 0;
  }
  else {
    local_10 = local_28;
  }
  return local_10;
}

