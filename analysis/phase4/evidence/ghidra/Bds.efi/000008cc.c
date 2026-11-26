
void FUN_000008cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(DAT_000178b0 + 0x58))(param_1,param_2,3,param_4,param_5);
  if ((lVar1 < 0) && (lVar1 == -0x7ffffffffffffffe)) {
    lVar1 = (**(code **)(DAT_000178b0 + 0x58))(param_1,param_2,0,0,0);
    if (-1 < lVar1) {
      (**(code **)(DAT_000178b0 + 0x58))(param_1,param_2,3,param_4,param_5);
    }
  }
  return;
}

