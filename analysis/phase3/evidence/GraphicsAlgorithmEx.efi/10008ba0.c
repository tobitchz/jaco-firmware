
longlong FUN_10008ba0(undefined8 param_1,byte *param_2,undefined8 *param_3)

{
  byte *local_res10;
  undefined8 *local_res18;
  longlong local_18;
  undefined8 local_10 [2];
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_18 = (**(code **)(DAT_1000f7b8 + 0xb8))(param_1,&local_res10,local_10);
  if (((-1 < local_18) && (local_18 = -0x7ffffffffffffff2, (*local_res10 & 0x7f) == 0x7f)) &&
     (local_res10[1] == 0xff)) {
    local_18 = (**(code **)(DAT_1000f7b8 + 0x98))(local_10[0],param_1,local_res18);
  }
  if (local_18 < 0) {
    *local_res18 = 0;
  }
  return local_18;
}

