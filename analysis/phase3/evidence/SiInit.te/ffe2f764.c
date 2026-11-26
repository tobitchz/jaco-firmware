
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffe2f764(void)

{
  uint uVar1;
  int local_c;
  undefined1 local_8 [4];
  
  FUN_ffe2b4fc(&DAT_ffe45c58,0,local_8);
  FUN_ffe2b5a8(&DAT_ffe45a78,&local_c);
  uVar1 = 0x40020;
  if ((*(byte *)(local_c + 0x1c) & 4) != 0) {
    uVar1 = 0x20;
  }
  _DAT_e00fc080 = _DAT_e00fc080 & 0xfffeaaff | uVar1;
  FUN_ffe3cab5(0xc6,0x10,0xfffffff8,0x20);
  out(_DAT_e00fc020 & 0xffe0,0x20);
  if ((*(byte *)(local_c + 0x1c) & 1) == 0) {
    FUN_ffe3cab5(0xc6,0xc,0xffffffff,1);
    FUN_ffe3cab5(0xbc,0x538,0xffffffff,1);
    FUN_ffe3cab5(0xbc,0x51c,0xffffffff,0x100);
  }
  return 0;
}

