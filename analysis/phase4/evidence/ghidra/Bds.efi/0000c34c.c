
longlong FUN_0000c34c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 local_res8;
  undefined8 *local_res20;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  
  local_res20 = (undefined8 *)0x0;
  local_14 = 0xba93;
  local_12 = 0x4cbc;
  local_18 = 0x3279a703;
  local_10 = 0xad;
  local_f = 0x11;
  local_e = 0x5c;
  local_d = 0x2a;
  local_c = 0x82;
  local_b = 0xc9;
  local_a = 0x4a;
  local_9 = 0x80;
  local_res8 = param_1;
  lVar1 = (**(code **)(DAT_000176f8 + 0x98))(param_1,&local_18,&local_res20);
  if ((lVar1 < 0) && (lVar1 = (**(code **)(DAT_000176f8 + 0x40))(4,0x10), -1 < lVar1)) {
    FUN_00014200((undefined1 *)local_res20,0x10,0);
    *local_res20 = param_2;
    local_res20[1] = param_3;
    lVar1 = (**(code **)(DAT_000176f8 + 0x80))(&local_res8,&local_18,0,local_res20);
    if (lVar1 < 0) {
      (**(code **)(DAT_000176f8 + 0x48))(local_res20);
    }
  }
  return lVar1;
}

