
void * FUN_000046f0(ushort param_1,longlong param_2)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_1 != 0) {
    uVar1 = param_1 - 1;
    lVar2 = param_2 + (ulonglong)param_1 * -0x45;
    if (uVar1 != 0xffff) {
      while (((lVar3 = (ulonglong)uVar1 * 0x45,
              (uint)*(byte *)(param_2 + 2) == *(uint *)(lVar3 + 2 + lVar2) &&
              ((uint)*(byte *)(param_2 + 6) == *(uint *)(lVar3 + 6 + lVar2))) &&
             ((uint)*(byte *)(param_2 + 10) == *(uint *)(lVar3 + 10 + lVar2)))) {
        if (((*(char *)(param_2 + 0xe) != *(char *)(lVar3 + 0xe + lVar2)) ||
            (*(char *)(param_2 + 0xf) != *(char *)(lVar3 + 0xf + lVar2))) ||
           (uVar1 = uVar1 - 1, uVar1 == 0xffff)) break;
      }
    }
    register0x00000020 = (BADSPACEBASE *)(ulonglong)(((uint)param_1 - (uint)uVar1) - 1);
  }
  return register0x00000020;
}

