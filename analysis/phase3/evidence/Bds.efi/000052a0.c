
ulonglong FUN_000052a0(longlong param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  
  if (*(longlong **)(param_1 + 0x20) == (longlong *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_000050a8(*(longlong **)(param_1 + 0x20),param_2,param_3);
  }
  return uVar1;
}

