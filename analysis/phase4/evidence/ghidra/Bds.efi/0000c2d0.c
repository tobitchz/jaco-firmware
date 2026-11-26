
undefined8 FUN_0000c2d0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 local_res10 [3];
  
  if (param_2 != 0) {
    local_res10[0] = 0xffffffff;
    lVar1 = (**(code **)(param_1 + 0x58))(param_1,1,6,param_2,local_res10,0);
    if (-1 < lVar1) {
      return local_res10[0];
    }
    lVar1 = (**(code **)(param_1 + 0x58))(param_1,0,6,param_2,local_res10,0);
    if (-1 < lVar1) {
      return local_res10[0];
    }
  }
  return 0;
}

