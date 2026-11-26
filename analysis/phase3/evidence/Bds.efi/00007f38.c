
void FUN_00007f38(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 local_res18;
  undefined8 *local_res20;
  
  lVar1 = (**(code **)(DAT_00015df0 + 0x118))
                    (DAT_00015e10,&DAT_00013378,&local_res18,DAT_00015e10,0,2);
  if (-1 < lVar1) {
    lVar1 = (**(code **)(DAT_00015df0 + 0x140))(&DAT_00013388,0,&local_res20);
    if (-1 < lVar1) {
      (*(code *)*local_res20)(local_res20,local_res18,0,param_2);
    }
  }
  return;
}

