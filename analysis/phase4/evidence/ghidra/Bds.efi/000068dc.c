
longlong FUN_000068dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                     longlong *param_5)

{
  longlong lVar1;
  
  if (*param_5 == 0) {
    *param_4 = 0;
  }
  lVar1 = (**(code **)(DAT_000178b0 + 0x48))();
  if ((lVar1 < 0) && (lVar1 == -0x7ffffffffffffffb)) {
    if (*param_5 != 0) {
      (**(code **)(DAT_000178a8 + 0x48))();
    }
    lVar1 = FUN_000065d8(*param_4);
    *param_5 = lVar1;
    if (lVar1 == 0) {
      lVar1 = -0x7ffffffffffffff7;
    }
    else {
      lVar1 = (**(code **)(DAT_000178b0 + 0x48))(param_1,param_2,param_3,param_4,lVar1);
    }
  }
  return lVar1;
}

