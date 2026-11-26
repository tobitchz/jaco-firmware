
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_000020fc(ulonglong param_1,undefined8 param_2,undefined2 *param_3)

{
  bool bVar1;
  
  if ((param_1 < 0x100) && ((param_1 & 1) == 0)) {
    bVar1 = _DAT_e00f9000 == -1;
    if (bVar1) {
      DAT_e00f90e1 = 0;
    }
    *param_3 = *(undefined2 *)(&DAT_e00f9000 + param_1);
    if (bVar1) {
      DAT_e00f90e1 = 1;
    }
    return 0;
  }
  return 0x8000000000000002;
}

