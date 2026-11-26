
undefined8 FUN_000018bc(undefined8 param_1)

{
  longlong lVar1;
  undefined8 local_res10 [3];
  
  lVar1 = (**(code **)(DAT_00006ee0 + 0x40))(DAT_00005d00,param_1,local_res10);
  if (lVar1 < 0) {
    local_res10[0] = 0;
  }
  return local_res10[0];
}

