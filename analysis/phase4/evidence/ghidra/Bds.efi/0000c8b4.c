
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000c8b4(void)

{
  longlong lVar1;
  undefined8 local_res18;
  undefined1 local_res20 [8];
  undefined1 local_18 [24];
  
  local_res18 = 8;
  DAT_0001a2d8 = 1;
  lVar1 = (**(code **)(DAT_000178a8 + 0xb0))(2,&DAT_000143d0,0,&local_res18,local_res20);
  if (-1 < lVar1) {
    DAT_000146c4 = DAT_0001a031;
    DAT_000146c7 = DAT_0001a034;
    FUN_0000699c(&DAT_00014540,&LAB_0000c8ac,0,&DAT_00017810,local_18);
    lVar1 = (**(code **)(DAT_000178a8 + 0x40))(4,0x200,&DAT_0001a2d0);
    if (-1 < lVar1) {
      DAT_0001a2c8 = 0;
      _DAT_0001a2c0 = 0x40;
    }
    lVar1 = (**(code **)(DAT_000178a8 + 0x40))(4,0x200);
    if (-1 < lVar1) {
      DAT_0001a2a8 = 0;
      _DAT_0001a2a0 = 0x40;
    }
    FUN_0000699c(&DAT_000144a0,FUN_0000c7a4,0,&DAT_00017808,&DAT_0001a2e0);
    FUN_0000c7a4();
    (**(code **)(DAT_000178a8 + 0x148))
              (local_res20,&DAT_00014510,&PTR_LAB_00014b00,&DAT_00014460,&PTR_FUN_00014b10,
               &DAT_00014520,&PTR_FUN_00014ad8,0);
  }
  return;
}

