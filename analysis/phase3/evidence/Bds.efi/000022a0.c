
void Bds_HandoffToTse(void)

{
  longlong lVar1;
  undefined8 *local_res8;
  undefined8 local_res10 [3];
  
  local_res8 = (undefined8 *)0x0;
  local_res10[0] = 0;
  (**(code **)(DAT_00015df8 + 0x58))(u_BootOptionSupport_00014530,&DAT_000141e0,6,4,&DAT_00013b94);
  (**(code **)(DAT_00015df8 + 0x58))
            (u_OsIndicationsSupported_00014558,&DAT_000141e0,6,8,&DAT_000141d0);
  (**(code **)(DAT_00015df0 + 0x80))(local_res10,&DAT_00012a40,0,&DAT_00014268);
  lVar1 = (**(code **)(DAT_00015df0 + 0x140))(&DAT_000141f0,0,&local_res8);
  if (-1 < lVar1) {
    (*(code *)*local_res8)();
  }
  return;
}

