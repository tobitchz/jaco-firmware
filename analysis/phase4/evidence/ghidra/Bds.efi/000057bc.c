
longlong FUN_000057bc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined **ppuVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = 0;
  if (PTR_FUN_000154f0 != (undefined *)0x0) {
    ppuVar1 = &PTR_FUN_000154f0;
    do {
      lVar2 = (*(code *)*ppuVar1)(param_1,param_2,param_3);
      if (lVar2 != 0) {
        return lVar2;
      }
      lVar3 = lVar3 + 1;
      ppuVar1 = &PTR_FUN_000154f0 + lVar3;
    } while (*ppuVar1 != (undefined *)0x0);
  }
  return 0;
}

