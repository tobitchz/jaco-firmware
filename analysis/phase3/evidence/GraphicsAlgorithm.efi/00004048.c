
longlong FUN_00004048(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 local_res8;
  undefined8 local_res10;
  longlong local_res18;
  undefined8 local_18;
  undefined8 local_10;
  
  local_res8 = param_1;
  if (param_2 == 0) {
    lVar1 = (**(code **)(DAT_00006ee0 + 0x60))(1,&local_res8,&local_res18);
  }
  else {
    lVar1 = (**(code **)(DAT_00006ee0 + 0x50))(0x80000000,0,0,0,&local_res10);
    if (-1 < lVar1) {
      (**(code **)(DAT_00006ee0 + 0x58))(local_res10,2,param_2);
      local_10 = local_res10;
      local_18 = local_res8;
      lVar1 = (**(code **)(DAT_00006ee0 + 0x60))(2,&local_18,&local_res18);
      (**(code **)(DAT_00006ee0 + 0x70))(local_res10);
      if ((-1 < lVar1) && (local_res18 == 1)) {
        lVar1 = -0x7fffffffffffffee;
      }
    }
  }
  return lVar1;
}

