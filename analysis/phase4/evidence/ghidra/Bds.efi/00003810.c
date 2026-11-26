
undefined8 *
FUN_00003810(longlong *param_1,undefined8 param_2,undefined2 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_000065d8(0x28);
  *puVar1 = 0;
  puVar1[4] = param_4;
  *(undefined2 *)(puVar1 + 3) = param_3;
  puVar1[2] = param_2;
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

