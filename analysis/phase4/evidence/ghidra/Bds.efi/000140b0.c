
undefined4 * FUN_000140b0(undefined4 *param_1,undefined1 param_2,ulonglong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  
  puVar3 = param_1;
  if (3 < param_3) {
    if (((ulonglong)param_1 & 3) != 0) {
      lVar2 = 4 - ((ulonglong)param_1 & 3);
      param_3 = param_3 - lVar2;
      for (; lVar2 != 0; lVar2 = lVar2 + -1) {
        *(undefined1 *)puVar3 = param_2;
        puVar3 = (undefined4 *)((longlong)puVar3 + 1);
      }
    }
    for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      puVar3 = puVar3 + 1;
    }
    param_3 = param_3 & 3;
  }
  for (; param_3 != 0; param_3 = param_3 - 1) {
    *(undefined1 *)puVar3 = param_2;
    puVar3 = (undefined4 *)((longlong)puVar3 + 1);
  }
  return param_1;
}

