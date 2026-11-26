
undefined8 FUN_100050b0(undefined8 param_1)

{
  longlong lVar1;
  undefined8 local_18 [3];
  
  lVar1 = (**(code **)(DAT_1000f7b8 + 0x40))(DAT_1000c910,param_1,local_18);
  if (lVar1 < 0) {
    local_18[0] = 0;
  }
  return local_18[0];
}

