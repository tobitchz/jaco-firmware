
void FUN_00000abc(short param_1)

{
  longlong lVar1;
  short local_res8 [4];
  undefined8 local_res10 [3];
  
  local_res8[0] = param_1;
  if (param_1 != -1) {
    (**(code **)(DAT_00015df8 + 0x58))(u_BootCurrent_00014380,&DAT_000141e0,6,2,local_res8);
  }
  lVar1 = (**(code **)(DAT_00015df0 + 0x170))
                    (0x200,8,Bds_AmiGopPolicyProtocolInsatll,0,&DAT_00013998,local_res10);
  if (-1 < lVar1) {
    (**(code **)(DAT_00015df0 + 0x68))(local_res10[0]);
    (**(code **)(DAT_00015df0 + 0x70))(local_res10[0]);
  }
  return;
}

