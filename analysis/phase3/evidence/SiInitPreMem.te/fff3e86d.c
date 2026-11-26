
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_fff3e86d(char param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int unaff_ESI;
  int local_c;
  undefined4 local_8;
  
  iVar1 = FUN_fff31b96(&DAT_fff7feac,0,0,&local_8);
  if (-1 < iVar1) {
    FUN_fff35c06(local_8,&DAT_fff7fd5c,&local_c);
    sVar3 = *(short *)(*(int *)(unaff_ESI + 0x14) + 0xa0) + 4;
    uVar2 = in(sVar3);
    out(sVar3,uVar2 & 0xffffe3ff);
    _DAT_fed3027c = *(undefined4 *)(unaff_ESI + 4);
    _DAT_fed30294 = 0;
    _DAT_fed30290 = *(undefined4 *)(unaff_ESI + 0xc);
    if ((*(byte *)(local_c + 0x24) & 0x20) == 0) {
      FUN_fff382d3();
    }
    if (param_1 == '\0') {
      FUN_fff7ef6c();
    }
    else if (param_1 == '\a') {
      FUN_fff7f004();
    }
    iVar1 = 0;
  }
  return iVar1;
}

