
longlong FUN_00006134(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(DAT_000178a0 + 0x68);
  plVar2 = *(longlong **)(DAT_000178a0 + 0x70);
  while( true ) {
    if (lVar3 == 0) {
      return 0;
    }
    lVar1 = FUN_00006a44(plVar2,param_2,0x10);
    if (lVar1 == 0) break;
    plVar2 = plVar2 + 3;
    lVar3 = lVar3 + -1;
  }
  return plVar2[2];
}

