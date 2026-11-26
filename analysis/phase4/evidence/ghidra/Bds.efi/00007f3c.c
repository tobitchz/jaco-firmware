
void FUN_00007f3c(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 local_res18;
  undefined8 *local_res20;
  
  lVar1 = (**(code **)(DAT_000178a8 + 0x118))
                    (DAT_000178c8,&DAT_00014db8,&local_res18,DAT_000178c8,0,2);
  if (-1 < lVar1) {
    lVar1 = (**(code **)(DAT_000178a8 + 0x140))(&DAT_00014dc8,0,&local_res20);
    if (-1 < lVar1) {
      (*(code *)*local_res20)(local_res20,local_res18,0,param_2);
    }
  }
  return;
}

