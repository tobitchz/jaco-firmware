
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000b270(void)

{
  longlong lVar1;
  undefined8 local_res18;
  undefined1 local_res20 [8];
  undefined1 local_18 [24];
  
  local_res18 = 8;
  DAT_000187f8 = 1;
  lVar1 = (**(code **)(DAT_00015df0 + 0xb0))(2,&DAT_000129f0,0,&local_res18,local_res20);
  if (-1 < lVar1) {
    DAT_00012cb4 = DAT_00018547;
    DAT_00012cb7 = DAT_0001854a;
    FUN_00006994(&DAT_00012b40,&LAB_0000b268,0,&DAT_00015d58,local_18);
    lVar1 = (**(code **)(DAT_00015df0 + 0x40))(4,0x200,&DAT_000187f0);
    if (-1 < lVar1) {
      DAT_000187e8 = 0;
      _DAT_000187e0 = 0x40;
    }
    lVar1 = (**(code **)(DAT_00015df0 + 0x40))(4,0x200);
    if (-1 < lVar1) {
      DAT_000187c8 = 0;
      _DAT_000187c0 = 0x40;
    }
    FUN_00006994(&DAT_00012ac0,FUN_0000b160,0,&DAT_00015d50,&DAT_00018800);
    FUN_0000b160();
    (**(code **)(DAT_00015df0 + 0x148))
              (local_res20,&DAT_00012b10,&PTR_LAB_000130c0,&DAT_00012a80,&PTR_FUN_000130d0,
               &DAT_00012b20,&PTR_FUN_00012fe8,0);
  }
  return;
}

