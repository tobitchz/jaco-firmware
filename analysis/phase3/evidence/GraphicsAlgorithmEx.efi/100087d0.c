
undefined1 * FUN_100087d0(byte *param_1)

{
  byte *pbVar1;
  undefined1 *puVar2;
  
  if (param_1 == (byte *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    pbVar1 = FUN_10008750(param_1);
    puVar2 = (undefined1 *)FUN_100050b0(pbVar1);
    if (puVar2 != (undefined1 *)0x0) {
      FUN_10005280(puVar2,param_1,(longlong)pbVar1);
    }
  }
  return puVar2;
}

