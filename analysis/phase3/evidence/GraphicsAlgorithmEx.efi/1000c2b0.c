
longlong FUN_1000c2b0(byte param_1)

{
  return (ulonglong)param_1 + (longlong)(int)(param_1 / 10) * -10 +
         (longlong)(int)(param_1 / 10) * 0x10;
}

