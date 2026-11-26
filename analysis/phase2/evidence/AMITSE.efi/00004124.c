
longlong FUN_00004124(longlong param_1,longlong *param_2,longlong *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  
  lVar2 = DAT_00116120;
  *param_2 = 0;
  iVar4 = 0;
  lVar3 = 0;
  while( true ) {
    if (lVar2 == 0) {
      return 0;
    }
    if (param_1 == lVar2) break;
    lVar3 = lVar3 + 1;
    iVar4 = iVar4 + 1;
    lVar2 = (&DAT_00116120)[lVar3];
  }
  lVar3 = (longlong)iVar4 + 2;
  *param_2 = lVar3;
  uVar1 = (&DAT_00116120)[lVar3];
  lVar2 = lVar3;
  while ((uVar1 != 0 && ((uVar1 & 0xffff0000) != 0xffff0000))) {
    lVar2 = lVar2 + 1;
    uVar1 = (&DAT_00116120)[lVar2];
  }
  *param_3 = lVar2 + -1;
  return lVar3;
}

