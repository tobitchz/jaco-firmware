
undefined8 FUN_00006098(longlong *param_1,undefined8 *param_2)

{
  short sVar1;
  undefined8 uVar2;
  longlong lVar3;
  short *psVar4;
  
  if (param_2 == (undefined8 *)0x0) {
    uVar2 = 0x8000000000000002;
  }
  else {
    psVar4 = (short *)*param_2;
    do {
      sVar1 = *psVar4;
      while( true ) {
        if (sVar1 == -1) {
          return 0x800000000000000e;
        }
        psVar4 = (short *)((longlong)psVar4 + (ulonglong)(ushort)psVar4[1]);
        if (*psVar4 == 4) break;
        sVar1 = *psVar4;
      }
      lVar3 = FUN_00006a44((longlong *)(psVar4 + 4),param_1,0x10);
    } while (lVar3 != 0);
    *param_2 = psVar4;
    uVar2 = 0;
  }
  return uVar2;
}

