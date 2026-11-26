
undefined2 FUN_00012534(longlong param_1)

{
  ushort uVar1;
  short sVar2;
  longlong lVar3;
  short *psVar4;
  undefined8 uVar5;
  ushort uVar6;
  longlong local_res10;
  
  lVar3 = (**(code **)(DAT_000178a8 + 0x140))(&DAT_00014810,0,&local_res10);
  if ((-1 < lVar3) &&
     (psVar4 = (short *)(**(code **)(local_res10 + 0x38))(), psVar4 != (short *)0x0)) {
    uVar1 = FUN_0000fa20(psVar4);
    for (uVar6 = 0; uVar6 < uVar1; uVar6 = uVar6 + 1) {
      lVar3 = (ulonglong)uVar6 * 7;
      if (*(char *)(lVar3 + 6 + (longlong)psVar4) == '\b') {
        if (*(short *)(lVar3 + 4 + (longlong)psVar4) == 0xff) {
LAB_000125cd:
          return *(undefined2 *)((ulonglong)uVar6 * 7 + (longlong)psVar4);
        }
        uVar5 = FUN_00004b18(*(undefined8 *)(param_1 + 0x50));
        sVar2 = FUN_00008a74(uVar5);
        if (*(short *)(lVar3 + 4 + (longlong)psVar4) == sVar2) goto LAB_000125cd;
      }
    }
  }
  return 0x20;
}

