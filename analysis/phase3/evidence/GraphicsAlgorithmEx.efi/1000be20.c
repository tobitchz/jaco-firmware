
ulonglong FUN_1000be20(ulonglong param_1,ulonglong param_2,ulonglong *param_3)

{
  if (param_3 != (ulonglong *)0x0) {
    *param_3 = param_1 % param_2;
  }
  return param_1 / param_2;
}

