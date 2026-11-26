
undefined8
FUN_00000de0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
            undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  longlong lVar1;
  undefined8 uVar2;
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
  if (lVar1 == 0) {
    (**(code **)(local_28 + 0x10))
              (local_28,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    (**(code **)(DAT_00002e78 + 0x48))(local_28);
    uVar2 = 0;
  }
  else {
    uVar2 = 0x8000000000000018;
  }
  return uVar2;
}

