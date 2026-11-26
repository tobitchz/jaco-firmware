
longlong FUN_00000bc8(undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4,
                     undefined8 param_5)

{
  longlong lVar1;
  longlong local_28;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  local_28 = 0;
  local_1c = 0x3ef5;
  local_1a = 0x420e;
  local_20 = 0xb9450090;
  local_18 = 0x9a;
  local_17 = 0xad;
  local_16 = 0x94;
  local_15 = 0x8c;
  local_14 = 0x2d;
  local_13 = 0xf;
  local_12 = 0x24;
  local_11 = 0x55;
  lVar1 = (**(code **)(DAT_00002e78 + 0x140))(&local_20,0,&local_28);
  if (-1 < lVar1) {
    (**(code **)(local_28 + 8))(param_2,param_3,param_4,param_5);
    (**(code **)(DAT_00002e78 + 0x48))(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

