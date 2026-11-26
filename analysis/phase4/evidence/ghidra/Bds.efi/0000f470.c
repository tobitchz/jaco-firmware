
void FUN_0000f470(void)

{
  longlong lVar1;
  undefined4 local_res8 [2];
  undefined8 local_res10 [3];
  undefined1 local_38 [56];
  
  local_res10[0] = 0x23;
  DAT_0001775d = 0;
  FUN_0000f5c8();
  if (*(char *)(DAT_000178e0 + 0xf) != '\0') {
    lVar1 = (**(code **)(DAT_00017700 + 0x48))
                      (u_LastBoot_00017300,&DAT_00014880,local_res8,local_res10,local_38);
    if (-1 < lVar1) {
      (**(code **)(DAT_00017700 + 0x58))(u_LastBoot_00017300,&DAT_00014880,local_res8[0],0,local_38)
      ;
    }
  }
  return;
}

