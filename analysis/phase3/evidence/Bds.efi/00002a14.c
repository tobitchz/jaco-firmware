
undefined ** FUN_00002a14(longlong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined **ppuVar4;
  longlong *plVar5;
  
  ppuVar4 = (undefined **)PTR_LOOP_00014280;
  do {
    if (ppuVar4 == &PTR_LOOP_00014280) {
      return (undefined **)0x0;
    }
    plVar5 = (longlong *)ppuVar4[3];
    if (param_1 == (longlong *)0x0) {
      if (plVar5 == (longlong *)0x0) {
        return ppuVar4;
      }
LAB_00002a47:
      lVar1 = -1;
LAB_00002a4b:
      if (lVar1 == 0) {
        return ppuVar4;
      }
    }
    else {
      if (plVar5 == (longlong *)0x0) goto LAB_00002a47;
      uVar2 = FUN_000066a4((char *)param_1);
      uVar3 = FUN_000066a4((char *)plVar5);
      if (uVar3 == uVar2) {
        lVar1 = FUN_00006a40(param_1,plVar5,uVar2);
        goto LAB_00002a4b;
      }
    }
    ppuVar4 = (undefined **)*ppuVar4;
  } while( true );
}

