
undefined8 FUN_10005570(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 local_10;
  
  lVar1 = FUN_10005540(param_1,param_2);
  local_10 = 0x800000000000000e;
  if (lVar1 != 0) {
    local_10 = (**(code **)(DAT_1000ffe0 + 0x58))(param_1,param_2,7,0,0);
    FUN_100051e0(lVar1);
  }
  return local_10;
}

