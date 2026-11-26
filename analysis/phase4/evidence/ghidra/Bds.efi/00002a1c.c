
undefined ** FUN_00002a1c(longlong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined **ppuVar4;
  longlong *plVar5;
  
  ppuVar4 = (undefined **)PTR_LOOP_00015ce0;
  do {
    if (ppuVar4 == &PTR_LOOP_00015ce0) {
      return (undefined **)0x0;
    }
    plVar5 = (longlong *)ppuVar4[3];
    if (param_1 == (longlong *)0x0) {
      if (plVar5 == (longlong *)0x0) {
        return ppuVar4;
      }
LAB_00002a4f:
      lVar1 = -1;
LAB_00002a53:
      if (lVar1 == 0) {
        return ppuVar4;
      }
    }
    else {
      if (plVar5 == (longlong *)0x0) goto LAB_00002a4f;
      uVar2 = FUN_000066ac((char *)param_1);
      uVar3 = FUN_000066ac((char *)plVar5);
      if (uVar3 == uVar2) {
        lVar1 = FUN_00006a44(param_1,plVar5,uVar2);
        goto LAB_00002a53;
      }
    }
    ppuVar4 = (undefined **)*ppuVar4;
  } while( true );
}

