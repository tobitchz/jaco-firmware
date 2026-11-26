
void FUN_0000ca38(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  char local_res18 [8];
  longlong local_res20;
  
  lVar3 = 0;
  if (DAT_00017820 != 0) {
    plVar1 = &DAT_00017820;
    do {
      lVar2 = (*(code *)*plVar1)(param_2);
      if (lVar2 == 0) {
        return;
      }
      if (lVar2 == -0x7ffffffffffffffd) {
        return;
      }
      lVar3 = lVar3 + 1;
      plVar1 = &DAT_00017820 + lVar3;
    } while (*plVar1 != 0);
  }
  lVar3 = (**(code **)(DAT_000178a8 + 0x98))(param_2,&DAT_00014380,&local_res20);
  if ((-1 < lVar3) &&
     (lVar3 = (**(code **)(local_res20 + 0x30))(local_res20,0,0xb,1,local_res18), -1 < lVar3)) {
    FUN_0000c498(local_res18[0],'\x01');
  }
  return;
}

