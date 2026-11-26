
void FUN_0000c7a4(void)

{
  longlong lVar1;
  ulonglong *puVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 local_18 [24];
  
  local_res20 = 8;
  do {
    lVar1 = (**(code **)(DAT_000178a8 + 0xb0))(1,0,DAT_0001a2e0,&local_res20,&local_res18);
    if (lVar1 < 0) {
      return;
    }
    lVar1 = (**(code **)(DAT_000178a8 + 0x98))(local_res18,&DAT_00014340,local_18);
    puVar2 = (ulonglong *)&DAT_0001a2a0;
    if (-1 < lVar1) {
      puVar2 = (ulonglong *)&DAT_0001a2c0;
    }
    lVar1 = FUN_0000c824(puVar2,local_res18);
  } while (-1 < lVar1);
  return;
}

