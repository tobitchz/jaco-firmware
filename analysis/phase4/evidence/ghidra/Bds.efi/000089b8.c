
void FUN_000089b8(void)

{
  longlong lVar1;
  char *local_res8;
  undefined8 local_res10 [3];
  
  local_res8 = (char *)0x0;
  local_res10[0] = 0;
  lVar1 = FUN_000068dc(u_AmiGopOutputDp_00016b18,&DAT_00014ce0,0,local_res10,(longlong *)&local_res8
                      );
  if ((-1 < lVar1) && (local_res8 != (char *)0x0)) {
    FUN_00000630(local_res8);
    (**(code **)(DAT_000178a8 + 0x48))(local_res8);
  }
  return;
}

