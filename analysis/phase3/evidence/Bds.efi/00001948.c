
void FUN_00001948(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 local_res8 [2];
  undefined1 local_res18 [16];
  
  local_res8[0] = 0;
  if ((param_1 != 0) &&
     (lVar1 = (**(code **)(DAT_00015df8 + 0x48))(param_1,&DAT_000141e0,0,local_res8,0),
     lVar1 == -0x7ffffffffffffff2)) {
    return;
  }
  lVar1 = (**(code **)(DAT_00015df0 + 0x140))(param_2,0,local_res18);
  if (lVar1 < 0) {
    (**(code **)(DAT_00015df0 + 0x80))(&DAT_00015e10,param_2,0,0);
  }
  return;
}

