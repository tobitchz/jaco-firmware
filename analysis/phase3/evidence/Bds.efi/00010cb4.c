
undefined2 FUN_00010cb4(longlong param_1)

{
  ushort uVar1;
  short sVar2;
  longlong lVar3;
  short *psVar4;
  undefined8 uVar5;
  ushort uVar6;
  longlong local_res10;
  
  lVar3 = (**(code **)(DAT_00015df0 + 0x140))(&DAT_00012e00,0,&local_res10);
  if ((-1 < lVar3) &&
     (psVar4 = (short *)(**(code **)(local_res10 + 0x38))(), psVar4 != (short *)0x0)) {
    uVar1 = FUN_0000e1a0(psVar4);
    for (uVar6 = 0; uVar6 < uVar1; uVar6 = uVar6 + 1) {
      lVar3 = (ulonglong)uVar6 * 7;
      if (*(char *)(lVar3 + 6 + (longlong)psVar4) == '\b') {
        if (*(short *)(lVar3 + 4 + (longlong)psVar4) == 0xff) {
LAB_00010d4d:
          return *(undefined2 *)((ulonglong)uVar6 * 7 + (longlong)psVar4);
        }
        uVar5 = FUN_00004b10(*(undefined8 *)(param_1 + 0x50));
        sVar2 = FUN_000088d4(uVar5);
        if (*(short *)(lVar3 + 4 + (longlong)psVar4) == sVar2) goto LAB_00010d4d;
      }
    }
  }
  return 0x20;
}

