
undefined8 FUN_000059a8(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  char *pcStackX_8;
  
  puVar2 = (undefined8 *)0x0;
  if ((((*(longlong *)(param_1 + 0x20) == 0) && (*(longlong *)(param_1 + 0x60) == 0)) &&
      (*(longlong *)(param_1 + 0x50) != 0)) &&
     (lVar1 = (**(code **)(DAT_00015df0 + 0x98))
                        (*(longlong *)(param_1 + 0x50),&DAT_000129e0,&pcStackX_8), -1 < lVar1)) {
    if (pcStackX_8 != (char *)0x0) {
      puVar2 = FUN_00006858(pcStackX_8);
    }
    *(undefined8 **)(param_1 + 0x20) = puVar2;
    lVar1 = FUN_000066a4(pcStackX_8);
    *(longlong *)(param_1 + 0x28) = lVar1;
    return 1;
  }
  return 0;
}

