
undefined8 * FUN_00003718(longlong *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_000065d0(0x70);
  FUN_00012700(puVar1,(undefined8 *)&DAT_00013a40,0x70);
  *puVar1 = 0;
  puVar1[1] = param_1[2];
  if (param_1[1] == 0) {
    param_1[1] = (longlong)puVar1;
  }
  else {
    *(undefined8 **)param_1[2] = puVar1;
  }
  *param_1 = *param_1 + 1;
  param_1[2] = (longlong)puVar1;
  return puVar1;
}

