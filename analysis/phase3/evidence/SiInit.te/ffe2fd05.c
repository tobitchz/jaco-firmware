
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffe2fd05(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c [2];
  
  out(0x80,0xb40);
  iVar1 = FUN_ffe3c441();
  iVar2 = FUN_ffe2b4fc(&DAT_ffe45c38,0,local_c);
  if ((iVar2 == 0) && (iVar2 = FUN_ffe2b4fc(&DAT_ffe45c58,0,&local_20), iVar2 == 0)) {
    DAT_e00fa0a4 = DAT_e00fa0a4 & 0xf9;
    FUN_ffe2b5a8(&DAT_ffe45758,&local_18);
    out(0x80,0xb41);
    FUN_ffe35377(local_c[0],*(undefined4 *)(local_18 + 0x20));
    out(0x80,0xb42);
    FUN_ffe3571a();
    FUN_ffe2b52b(&local_1c);
    if (local_1c == 0x11) {
      FUN_ffe3f564();
    }
    out(0x80,0xb4d);
    FUN_ffe38c17(local_20);
    FUN_ffe3084f();
    _DAT_e00fa0ac = _DAT_e00fa0ac | 0x1000000;
    if (iVar1 == 2) {
      FUN_ffe43d15();
    }
    FUN_ffe2b52b(&local_10);
    FUN_ffe2b5a8(&DAT_ffe459c8,&local_14);
    if ((local_10 == 0x11) && ((*(byte *)(local_14 + 0x1c) & 1) == 0)) {
      FUN_ffe3c9d3();
      DAT_e00f90e3 = DAT_e00f90e3 | 0x80;
    }
    DAT_e00f90e1 = 1;
    if ((local_10 == 0x11) &&
       (((*(uint *)(local_14 + 0x1c) >> 2 & 1) != 0 || (FUN_ffe3f3f4(), local_10 == 0x11)))) {
      FUN_ffe33719();
    }
    iVar2 = 0xb47;
    out(0x80,0xb47);
  }
  return iVar2;
}

