
void FUN_10009e40(longlong *param_1,short *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined1 *puVar3;
  
  lVar2 = FUN_10006e50(param_2);
  uVar1 = param_1[1] + 1 + lVar2;
  if ((ulonglong)param_1[2] < uVar1) {
    param_1[2] = uVar1 + 0x400;
    puVar3 = FUN_10005140((undefined1 *)*param_1,param_1[1] << 1,param_1[2] << 1);
    *param_1 = (longlong)puVar3;
    if (*param_1 == 0) {
      param_1[1] = 0;
      param_1[2] = 0;
    }
  }
  FUN_10009d40(param_1,param_2);
  return;
}

