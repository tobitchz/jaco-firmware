
void FUN_0000b160(void)

{
  longlong lVar1;
  ulonglong *puVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 local_18 [24];
  
  local_res20 = 8;
  do {
    lVar1 = (**(code **)(DAT_00015df0 + 0xb0))(1,0,DAT_00018800,&local_res20,&local_res18);
    if (lVar1 < 0) {
      return;
    }
    lVar1 = (**(code **)(DAT_00015df0 + 0x98))(local_res18,&DAT_00012960,local_18);
    puVar2 = (ulonglong *)&DAT_000187c0;
    if (-1 < lVar1) {
      puVar2 = (ulonglong *)&DAT_000187e0;
    }
    lVar1 = FUN_0000b1e0(puVar2,local_res18);
  } while (-1 < lVar1);
  return;
}

