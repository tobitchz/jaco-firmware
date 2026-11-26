
void FUN_000025b0(char *param_1,byte *param_2)

{
  byte bVar1;
  longlong lVar2;
  byte *pbVar3;
  char *pcVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  lVar2 = FUN_00001dac(param_2,&DAT_000050fc,3);
  if (((lVar2 != 0) && (lVar2 = thunk_FUN_00001d98(param_2,&DAT_0000417c), lVar2 != 0)) ||
     ((pbVar3 = (byte *)FUN_00001de0(param_1,"en-"), pbVar3 == (byte *)0x0 &&
      (pbVar3 = (byte *)FUN_00001de0(param_1,"eng"), pbVar3 == (byte *)0x0)))) {
    pbVar3 = param_2;
  }
  pcVar4 = FUN_00001de0(param_1,"-");
  if (pcVar4 == (char *)0x0) {
    lVar2 = FUN_000018f0(4);
    uVar5 = 0;
    lVar6 = lVar2 - (longlong)pbVar3;
    do {
      if (*pbVar3 == 0) break;
      uVar5 = uVar5 + 1;
      pbVar3[lVar6] = *pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (uVar5 < 3);
  }
  else {
    lVar2 = FUN_000018f0(0x20);
    uVar5 = 0;
    lVar6 = lVar2 - (longlong)pbVar3;
    do {
      bVar1 = *pbVar3;
      if ((bVar1 == 0) || (bVar1 == 0x3b)) break;
      uVar5 = uVar5 + 1;
      pbVar3[lVar6] = bVar1;
      pbVar3 = pbVar3 + 1;
    } while (uVar5 < 0x1f);
  }
  *(undefined1 *)(uVar5 + lVar2) = 0;
  return;
}

