
undefined1 FUN_00001e20(longlong *param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  
  if ((*param_2 == 0) && (param_3 != 0)) {
    *param_1 = -0x7ffffffffffffffb;
  }
  if (*param_1 == -0x7ffffffffffffffb) {
    if (*param_2 != 0) {
      FUN_00001920();
    }
    lVar1 = FUN_000018f0(param_3);
    *param_2 = lVar1;
    if (lVar1 != 0) {
      return 1;
    }
    *param_1 = -0x7ffffffffffffff7;
  }
  if ((*param_1 < 0) && (*param_2 != 0)) {
    FUN_00001920();
    *param_2 = 0;
  }
  return 0;
}

