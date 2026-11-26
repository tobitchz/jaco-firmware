
void FUN_10002e00(ushort *param_1,ushort *param_2,short *param_3,short *param_4,longlong param_5,
                 int param_6)

{
  int local_18;
  
  FUN_100032f0(param_1,param_2,(longlong)param_3);
  *param_4 = *param_4 + *param_3;
  *param_3 = *param_4;
  for (local_18 = 0; local_18 < 0x40; local_18 = local_18 + 1) {
    param_3[local_18] = param_3[local_18] * (ushort)*(byte *)(param_5 + local_18);
  }
  for (local_18 = 0; local_18 < 0x40; local_18 = local_18 + 1) {
    *(undefined2 *)(&DAT_1000f6a0 + (longlong)local_18 * 2) =
         *(undefined2 *)
          ((longlong)param_3 +
          (longlong)(int)((uint)*(ushort *)(&DAT_1000c890 + (longlong)local_18 * 2) << 1));
  }
  FUN_100027b0((undefined1 *)param_3,&DAT_1000f6a0,0x80);
  FUN_10004270(param_3);
  if (param_6 != 0) {
    for (local_18 = 0; local_18 < 0x40; local_18 = local_18 + 1) {
      param_3[local_18] = param_3[local_18] + 0x80;
    }
  }
  return;
}

