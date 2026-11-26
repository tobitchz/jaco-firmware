
longlong FUN_0000612c(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(DAT_00015de8 + 0x68);
  plVar2 = *(longlong **)(DAT_00015de8 + 0x70);
  while( true ) {
    if (lVar3 == 0) {
      return 0;
    }
    lVar1 = FUN_00006a40(plVar2,param_2,0x10);
    if (lVar1 == 0) break;
    plVar2 = plVar2 + 3;
    lVar3 = lVar3 + -1;
  }
  return plVar2[2];
}

