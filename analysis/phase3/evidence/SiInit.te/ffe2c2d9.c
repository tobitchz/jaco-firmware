
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffe2c2d9(void)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int unaff_ESI;
  int local_c;
  undefined1 local_8 [4];
  
  iVar1 = FUN_ffe2b4fc(&DAT_ffe45c58,0,local_8);
  if (-1 < iVar1) {
    FUN_ffe2b5a8(&DAT_ffe45aa8,&local_c);
    sVar3 = *(short *)(*(int *)(unaff_ESI + 0x14) + 0xa0) + 4;
    uVar2 = in(sVar3);
    out(sVar3,uVar2 & 0xffffe3ff);
    _DAT_fed3027c = *(undefined4 *)(unaff_ESI + 4);
    _DAT_fed30294 = 0;
    _DAT_fed30290 = *(undefined4 *)(unaff_ESI + 0xc);
    if ((*(byte *)(local_c + 0x24) & 0x20) == 0) {
      FUN_ffe3f992();
    }
    FUN_ffe44ab8();
    iVar1 = 0;
  }
  return iVar1;
}

