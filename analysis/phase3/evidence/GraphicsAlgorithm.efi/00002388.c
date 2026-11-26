
void FUN_00002388(ushort *param_1,ulonglong param_2)

{
  byte *pbVar1;
  byte local_28 [32];
  
  if (param_2 == 0) {
    param_1[1] = 0;
    *param_1 = 0x30;
  }
  else {
    pbVar1 = local_28;
    do {
      *pbVar1 = (&DAT_000064a0)[(uint)param_2 & 0xf];
      pbVar1 = pbVar1 + 1;
      param_2 = FUN_00002818(param_2,4);
    } while (param_2 != 0);
    while (pbVar1 != local_28) {
      pbVar1 = pbVar1 + -1;
      *param_1 = (ushort)*pbVar1;
      param_1 = param_1 + 1;
    }
    *param_1 = 0;
  }
  return;
}

