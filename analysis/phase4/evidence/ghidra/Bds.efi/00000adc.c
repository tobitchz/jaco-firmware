
void FUN_00000adc(short param_1)

{
  longlong lVar1;
  short local_res8 [4];
  undefined8 local_res10 [3];
  
  local_res8[0] = param_1;
  if (param_1 != -1) {
    (**(code **)(DAT_000178b0 + 0x58))(u_BootCurrent_00015de0,&DAT_00015c40,6,2,local_res8);
  }
  lVar1 = (**(code **)(DAT_000178a8 + 0x170))(0x200,8,&LAB_000015c8,0,&DAT_000153d8,local_res10);
  if (-1 < lVar1) {
    (**(code **)(DAT_000178a8 + 0x68))(local_res10[0]);
    (**(code **)(DAT_000178a8 + 0x70))(local_res10[0]);
  }
  return;
}

