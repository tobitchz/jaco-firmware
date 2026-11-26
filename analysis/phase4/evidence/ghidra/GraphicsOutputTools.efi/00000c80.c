
longlong FUN_00000c80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                     undefined8 param_5,undefined8 param_6)

{
  longlong lVar1;
  undefined4 local_38;
  undefined4 local_34;
  longlong local_30;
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
  local_38 = 0;
  local_30 = 0;
  local_34 = 0;
  local_1c = 0x2b3f;
  local_1a = 0x4b8e;
  local_20 = 0x321b9986;
  local_18 = 0xa9;
  local_17 = 0xd1;
  local_16 = 0xc9;
  local_15 = 0xba;
  local_14 = 0x3c;
  local_13 = 0x16;
  local_12 = 0xb5;
  local_11 = 0x17;
  lVar1 = (**(code **)(DAT_00002e78 + 0x140))(&local_20,0,&local_28);
  if (-1 < lVar1) {
    lVar1 = FUN_00000bc8(param_1,param_2,0x19,&local_30,&local_38);
    if ((lVar1 == 0) || (lVar1 = FUN_00000bc8(param_1,param_2,0x10,&local_30,&local_38), lVar1 == 0)
       ) {
      (**(code **)(local_28 + 0x18))
                (local_28,local_30,local_38,param_3,&local_34,param_5,param_4,param_6);
      if (local_30 != 0) {
        (**(code **)(DAT_00002e78 + 0x48))();
      }
      lVar1 = 0;
    }
    (**(code **)(DAT_00002e78 + 0x48))(local_28);
    return lVar1;
  }
  return lVar1;
}

