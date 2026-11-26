
undefined1 * FUN_00007be0(undefined1 *param_1,longlong param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  
  puVar1 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *puVar1 = param_3;
    puVar1 = puVar1 + 1;
  }
  return param_1;
}

