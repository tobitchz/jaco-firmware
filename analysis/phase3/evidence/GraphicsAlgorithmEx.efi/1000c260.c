
longlong FUN_1000c260(byte param_1)

{
  return (ulonglong)param_1 + (longlong)((int)(uint)param_1 >> 4) * -0x10 +
         (longlong)((int)(uint)param_1 >> 4) * 10;
}

