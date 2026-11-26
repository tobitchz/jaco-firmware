
longlong Bds_CreateOldBootOrder(void)

{
  longlong lVar1;
  longlong local_res8;
  undefined8 local_res10 [3];
  
  local_res8 = 0;
  local_res10[0] = 0;
  if (DAT_00015db9 == '\0') {
    lVar1 = FUN_000068d4(u_BootOrder_00014598,&DAT_000141e0,0,local_res10,&local_res8);
    if (lVar1 < 0) {
      (**(code **)(DAT_00015df8 + 0x58))(u_OldBootOrder_000159c8,&DAT_00012e00,7,0,0);
    }
    else {
      (**(code **)(DAT_00015df8 + 0x58))
                (u_OldBootOrder_000159c8,&DAT_00012e00,3,local_res10[0],local_res8);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}

