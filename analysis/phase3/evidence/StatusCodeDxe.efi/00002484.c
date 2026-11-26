
longlong FUN_00002484(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)((uint)param_1 & 7);
  plVar1 = param_1;
  if ((((ulonglong)param_1 & 7) != 0) && (uVar3 == ((uint)param_2 & 7))) {
    lVar2 = 8 - uVar3;
    for (; (lVar2 != 0 && ((char)*plVar1 == (char)*param_2));
        plVar1 = (longlong *)((longlong)plVar1 + 1)) {
      param_2 = (longlong *)((longlong)param_2 + 1);
      lVar2 = lVar2 + -1;
    }
  }
  for (; (plVar1 <= param_1 + 1 && (*plVar1 == *param_2)); plVar1 = plVar1 + 1) {
    param_2 = param_2 + 1;
  }
  while( true ) {
    if (param_1 + 2 <= plVar1) {
      return 0;
    }
    if ((char)*plVar1 != (char)*param_2) break;
    plVar1 = (longlong *)((longlong)plVar1 + 1);
    param_2 = (longlong *)((longlong)param_2 + 1);
  }
  return (longlong)((int)(char)*plVar1 - (int)(char)*param_2);
}

