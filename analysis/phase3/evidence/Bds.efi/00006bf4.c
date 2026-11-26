
ushort * FUN_00006bf4(ushort *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  
  uVar1 = *param_1;
  puVar2 = param_1;
  while (uVar1 != 0) {
    uVar1 = *puVar2;
    if ((0x60 < uVar1) && (uVar1 < 0x7b)) {
      *puVar2 = uVar1 - 0x20;
    }
    puVar2 = puVar2 + 1;
    uVar1 = *puVar2;
  }
  return param_1;
}

