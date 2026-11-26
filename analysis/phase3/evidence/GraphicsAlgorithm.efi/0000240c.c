
void FUN_0000240c(ushort *param_1,char param_2,ulonglong param_3)

{
  uint uVar1;
  longlong lVar2;
  ushort *puVar3;
  byte *pbVar4;
  char local_res18 [16];
  byte local_48 [48];
  
  if (param_3 == 0) {
    param_1[1] = 0;
    *param_1 = 0x30;
  }
  else {
    pbVar4 = local_48;
    puVar3 = param_1;
    if ((longlong)param_3 < 0) {
      puVar3 = param_1 + 1;
      param_3 = -param_3;
      *param_1 = 0x2d;
    }
    while (param_3 != 0) {
      param_3 = FUN_00002824(param_3,10,(ulonglong *)local_res18);
      *pbVar4 = local_res18[0] + 0x30;
      pbVar4 = pbVar4 + 1;
    }
    if (param_2 == '\0') {
      uVar1 = 999;
    }
    else {
      uVar1 = (uint)(byte)(&DAT_00006520)[((longlong)pbVar4 - (longlong)local_48) % 3];
    }
    lVar2 = (longlong)(int)(uVar1 + 1);
    while (pbVar4 != local_48) {
      lVar2 = lVar2 + -1;
      if (lVar2 == 0) {
        *puVar3 = 0x2c;
        puVar3 = puVar3 + 1;
        lVar2 = 3;
      }
      pbVar4 = pbVar4 + -1;
      *puVar3 = (ushort)*pbVar4;
      puVar3 = puVar3 + 1;
    }
    *puVar3 = 0;
  }
  return;
}

