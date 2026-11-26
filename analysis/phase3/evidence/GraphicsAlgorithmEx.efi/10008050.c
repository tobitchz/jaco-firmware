
longlong FUN_10008050(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  longlong local_48;
  longlong *local_38;
  longlong local_28;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  uVar1 = (**(code **)(DAT_1000f7b8 + 0x18))(0x10);
  local_48 = 0;
  local_28 = 0;
  local_38 = &local_res10;
  while ((-1 < local_28 && (*local_38 != 0))) {
    local_28 = (**(code **)(DAT_1000f7b8 + 0x88))(param_1,*local_38,local_38[1],local_38[2]);
    if (local_28 < 0) break;
    local_48 = local_48 + 1;
    local_38 = local_38 + 3;
  }
  if (local_28 < 0) {
    local_38 = &local_res10;
    for (; local_48 != 0; local_48 = local_48 + -1) {
      (**(code **)(DAT_1000f7b8 + 0x88))(param_1,*local_38,local_38[2],local_38[1]);
      local_38 = local_38 + 3;
    }
  }
  (**(code **)(DAT_1000f7b8 + 0x20))(uVar1);
  return local_28;
}

