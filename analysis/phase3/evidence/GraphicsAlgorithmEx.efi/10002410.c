
char FUN_10002410(byte param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  longlong local_38;
  undefined4 local_30;
  byte local_2c;
  char local_2b;
  longlong local_28;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  
  local_28 = 0;
  local_38 = 0;
  local_28 = (**(code **)(DAT_1000f7b8 + 0x140))(&DAT_1000c880,0,&local_38);
  if (local_28 == 0) {
    if ((param_1 < 0xfe) && (param_1 != 0)) {
      local_20 = (**(code **)(local_38 + 0x70))(0xff);
      uVar1 = (**(code **)(local_38 + 0x70))(param_1);
      local_30 = (**(code **)(local_38 + 0x30))(uVar1,local_20);
      uVar1 = (**(code **)(local_38 + 0x70))(1);
      local_1c = (**(code **)(local_38 + 0x20))(uVar1,local_30);
      uVar1 = (**(code **)(local_38 + 0x70))(param_3);
      uVar1 = (**(code **)(local_38 + 0x28))(uVar1,local_1c);
      local_2c = (**(code **)(local_38 + 0x58))(uVar1);
      local_18 = (uint)local_2c;
      uVar1 = (**(code **)(local_38 + 0x70))(param_2);
      uVar1 = (**(code **)(local_38 + 0x28))(uVar1,local_30);
      local_2b = (**(code **)(local_38 + 0x58))(uVar1);
      local_2b = (char)local_18 + local_2b;
    }
    else {
      if (param_1 == 0xff) {
        local_2b = param_2;
      }
      if (param_1 == 0) {
        local_2b = param_3;
      }
    }
    (**(code **)(DAT_1000f7b8 + 0x48))(local_38);
  }
  else {
    local_2b = '\0';
  }
  return local_2b;
}

