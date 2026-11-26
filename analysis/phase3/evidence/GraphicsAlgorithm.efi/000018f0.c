
void FUN_000018f0(longlong param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_000018bc(param_1);
  if (puVar1 != (undefined1 *)0x0) {
    for (; param_1 != 0; param_1 = param_1 + -1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}

