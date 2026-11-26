
void Bds_InitConVars(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong local_res8;
  undefined8 local_res10;
  
  local_res10 = 0;
  local_res8 = 0;
  FUN_00001948(0,&DAT_00014210);
  FUN_00001948(0,&DAT_00014200);
  uVar3 = 0;
  do {
    lVar1 = FUN_000068d4(*(undefined8 *)((longlong)&PTR_u_ConOutDev_000142c0 + uVar3),&DAT_000141e0,
                         0,&local_res10,&local_res8);
    if (-1 < lVar1) {
      (**(code **)(DAT_00015df8 + 0x58))
                (*(undefined8 *)((longlong)&PTR_u_ConOut_000142b0 + uVar3),&DAT_000141e0,7,
                 local_res10,local_res8);
    }
    uVar3 = uVar3 + 8;
  } while (uVar3 < 0x10);
  lVar2 = FUN_000068d4(u_ErrOutDev_00014498,&DAT_000141e0,0,&local_res10,&local_res8);
  lVar1 = local_res8;
  if (lVar2 == -0x7ffffffffffffff2) {
    lVar2 = FUN_000068d4(u_ConOutDev_00014458,&DAT_000141e0,0,&local_res10,&local_res8);
    lVar1 = local_res8;
    if (lVar2 < 0) goto LAB_00001d5e;
    (**(code **)(DAT_00015df8 + 0x58))(u_ErrOutDev_00014498,&DAT_000141e0,6,local_res10,local_res8);
  }
  if (-1 < lVar2) {
    (**(code **)(DAT_00015df8 + 0x58))(u_ErrOut_000144b0,&DAT_000141e0,7,local_res10,lVar1);
  }
LAB_00001d5e:
  if (lVar1 != 0) {
    (**(code **)(DAT_00015df0 + 0x48))(lVar1);
  }
  return;
}

