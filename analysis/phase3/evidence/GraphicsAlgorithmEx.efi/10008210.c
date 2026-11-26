
undefined8 FUN_10008210(undefined8 param_1)

{
  longlong lVar1;
  undefined8 local_10 [2];
  
  lVar1 = (**(code **)(DAT_1000f7b8 + 0x98))(param_1,&DAT_1000c988,local_10);
  if (lVar1 < 0) {
    local_10[0] = 0;
  }
  return local_10[0];
}

