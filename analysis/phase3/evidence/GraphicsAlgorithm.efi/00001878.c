
void FUN_00001878(undefined1 *param_1,undefined1 *param_2,longlong param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined1 *puVar4;
  
  if ((param_2 < param_1) && (puVar4 = param_2 + param_3 + -1, param_1 < puVar4)) {
    puVar2 = param_1 + param_3 + -1;
    if (param_3 != 0) {
      do {
        uVar1 = *puVar4;
        puVar4 = puVar4 + -1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + -1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return;
    }
  }
  else if (param_3 != 0) {
    lVar3 = (longlong)param_2 - (longlong)param_1;
    do {
      *param_1 = param_1[lVar3];
      param_1 = param_1 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

