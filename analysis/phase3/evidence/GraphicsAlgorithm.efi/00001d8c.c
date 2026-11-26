
longlong thunk_FUN_00001d98(byte *param_1,byte *param_2)

{
  for (; (*param_1 != 0 && (*param_1 == *param_2)); param_1 = param_1 + 1) {
    param_2 = param_2 + 1;
  }
  return (longlong)(int)((uint)*param_1 - (uint)*param_2);
}

