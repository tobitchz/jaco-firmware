
void Bds_ConnectAmiGopPolicyConOut(void)

{
  longlong lVar1;
  char *local_res8;
  undefined8 local_res10 [3];
  
  local_res8 = (char *)0x0;
  local_res10[0] = 0;
  lVar1 = FUN_000068d4(u_AmiGopOutputDp_00015088,&DAT_000132a0,0,local_res10,(longlong *)&local_res8
                      );
  if ((-1 < lVar1) && (local_res8 != (char *)0x0)) {
    FUN_00000610(local_res8);
    (**(code **)(DAT_00015df0 + 0x48))(local_res8);
  }
  return;
}

