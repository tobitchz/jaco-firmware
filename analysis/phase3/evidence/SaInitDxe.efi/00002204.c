
undefined8 FUN_00002204(longlong param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ushort uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  if (*(short *)(param_1 + 0x1e) != 0) {
    do {
      if ((uint)*(ushort *)(param_1 + 2) < (int)uVar2 + 0x24U) {
        return 0x800000000000000e;
      }
      lVar1 = uVar2 + 0x24 + param_1;
      if ((*(longlong *)(lVar1 + 8) == *param_2) && (*(longlong *)(lVar1 + 0x10) == param_2[1])) {
        *param_3 = lVar1;
        return 0;
      }
      uVar3 = uVar3 + 1;
      uVar2 = (ulonglong)((int)uVar2 + (uint)*(ushort *)(lVar1 + 2));
    } while (uVar3 < *(ushort *)(param_1 + 0x1e));
  }
  return 0x800000000000000e;
}

