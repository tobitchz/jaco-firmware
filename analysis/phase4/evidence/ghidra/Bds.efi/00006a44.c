
longlong FUN_00006a44(longlong *param_1,longlong *param_2,ulonglong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  plVar1 = (longlong *)((longlong)param_1 + param_3);
  if (7 < param_3) {
    uVar3 = (ulonglong)((uint)param_1 & 7);
    if ((((ulonglong)param_1 & 7) != 0) && (uVar3 == ((uint)param_2 & 7))) {
      lVar2 = 8 - uVar3;
      for (; (lVar2 != 0 && ((char)*param_1 == (char)*param_2));
          param_1 = (longlong *)((longlong)param_1 + 1)) {
        param_2 = (longlong *)((longlong)param_2 + 1);
        lVar2 = lVar2 + -1;
      }
    }
    for (; (param_1 <= plVar1 + -1 && (*param_1 == *param_2)); param_1 = param_1 + 1) {
      param_2 = param_2 + 1;
    }
  }
  while( true ) {
    if (plVar1 <= param_1) {
      return 0;
    }
    if ((char)*param_1 != (char)*param_2) break;
    param_1 = (longlong *)((longlong)param_1 + 1);
    param_2 = (longlong *)((longlong)param_2 + 1);
  }
  return (longlong)((int)(char)*param_1 - (int)(char)*param_2);
}

