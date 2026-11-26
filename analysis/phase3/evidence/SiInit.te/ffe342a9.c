
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffe342a9(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_ffe3cc2a();
  iVar1 = FUN_ffe3c187();
  if (_DAT_e00a3000 == -1) {
    FUN_ffe304e7(1);
  }
  else {
    out(0x80,0xb18);
    FUN_ffe34014();
    FUN_ffe304e7(0);
    if (iVar1 < 0x25) {
      param_2 = -0x1c00000;
    }
    else {
      DAT_e00a3091 = 0xd0;
    }
    _DAT_e00a3014 = 0;
    _DAT_e00a3004 = _DAT_e00a3004 & 0xfffffffd | 6;
    _DAT_e00a3010 = param_2;
    *(byte *)(param_2 + 0x1430) = *(byte *)(param_2 + 0x1430) | 6;
    *(undefined4 *)(param_2 + 0x1434) = 0x1134640;
    *(undefined4 *)(param_2 + 0x1438) = 0x31c0;
    *(undefined1 *)(param_2 + 0x1408) = 4;
    *(uint *)(param_2 + 0x1400) = *(uint *)(param_2 + 0x1400) | 0x3d7e;
    if (iVar1 < 0x25) {
      FUN_ffe3cab5(0xba,0x338,0xffffffff,1);
    }
    else {
      _DAT_e00a3004 = _DAT_e00a3004 & 0xfffffff9;
      _DAT_e00a3010 = 0;
    }
  }
  out(0x80,0xb19);
  FUN_ffe3cb2b(0xa1,0xc,0xff,1);
  return 0;
}

