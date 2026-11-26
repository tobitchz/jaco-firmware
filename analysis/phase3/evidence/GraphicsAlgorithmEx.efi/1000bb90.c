
undefined8
FUN_1000bb90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  undefined8 local_18;
  undefined8 local_10;
  
  local_10 = (**(code **)(DAT_1000f7b8 + 0x50))(0x200,param_2,param_3,param_4,&local_18);
  local_10 = (**(code **)(DAT_1000f7b8 + 0xa8))(param_1,local_18,param_5);
  (**(code **)(DAT_1000f7b8 + 0x68))(local_18);
  return local_18;
}

