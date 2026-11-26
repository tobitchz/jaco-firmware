
longlong FUN_00011194(void)

{
  longlong lVar1;
  longlong local_res8;
  undefined8 local_res10 [3];
  
  local_res8 = 0;
  local_res10[0] = 0;
  if (DAT_00017871 == '\0') {
    lVar1 = FUN_000068dc(u_BootOrder_00015ff8,&DAT_00015c40,0,local_res10,&local_res8);
    if (lVar1 < 0) {
      (**(code **)(DAT_000178b0 + 0x58))(u_OldBootOrder_00017470,&DAT_00014810,7,0,0);
    }
    else {
      (**(code **)(DAT_000178b0 + 0x58))
                (u_OldBootOrder_00017470,&DAT_00014810,3,local_res10[0],local_res8);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}

