
longlong FUN_1000bc20(undefined8 param_1,longlong param_2)

{
  undefined8 local_res8;
  longlong local_res10;
  longlong local_38;
  undefined8 local_30;
  longlong local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_res8 = param_1;
  local_res10 = param_2;
  if (param_2 == 0) {
    local_28 = (**(code **)(DAT_1000f7b8 + 0x60))(1,&local_res8,&local_38);
  }
  else {
    local_28 = (**(code **)(DAT_1000f7b8 + 0x50))(0x80000000,0,0,0,&local_30);
    if (-1 < local_28) {
      (**(code **)(DAT_1000f7b8 + 0x58))(local_30,2,local_res10);
      local_20 = local_res8;
      local_18 = local_30;
      local_28 = (**(code **)(DAT_1000f7b8 + 0x60))(2,&local_20,&local_38);
      (**(code **)(DAT_1000f7b8 + 0x70))(local_30);
      if ((-1 < local_28) && (local_38 == 1)) {
        local_28 = -0x7fffffffffffffee;
      }
    }
  }
  return local_28;
}

