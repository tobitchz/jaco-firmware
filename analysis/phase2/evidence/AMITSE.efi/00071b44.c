
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00071b44(void)

{
  longlong lVar1;
  undefined4 auStackX_8 [2];
  undefined4 auStackX_10 [2];
  undefined4 auStackX_18 [2];
  ulonglong uStackX_20;
  longlong lStack_38;
  ulonglong uStack_30;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  DAT_00125a78 = 0x18;
  DAT_00125c00 = 0x50;
  _DAT_001395b0 = 0;
  DAT_001395c0 = 0;
  DAT_001395c8 = 0;
  DAT_001395b8 = 0;
  DAT_001395d0 = 0;
  uStackX_20 = 0;
  auStackX_10[0] = 0;
  uStack_24 = 0x93ca;
  uStack_22 = 0x11d2;
  uStack_14 = 0x7b2f;
  uStack_12 = 0x427d;
  uStack_28 = 0x8be4df61;
  uStack_20 = 0xaa;
  uStack_1f = 0xd;
  uStack_1e = 0;
  uStack_1d = 0xe0;
  uStack_1c = 0x98;
  uStack_1b = 3;
  uStack_1a = 0x2b;
  uStack_19 = 0x8c;
  uStack_30 = 1;
  lStack_38 = 8;
  auStackX_8[0] = 6;
  auStackX_18[0] = 4;
  uStack_18 = 0xef152fb4;
  uStack_10 = 0xbd;
  uStack_f = 0xb4;
  uStack_e = 0x7e;
  uStack_d = 10;
  uStack_c = 5;
  uStack_b = 0x82;
  uStack_a = 0x6e;
  uStack_9 = 100;
  lVar1 = (**(code **)(DAT_00144e48 + 0x48))
                    (u_OsIndicationsSupported_0012d860,&uStack_28,auStackX_8,&lStack_38,&uStack_30);
  if ((-1 < lVar1) && (lStack_38 != 0)) {
    uStack_30 = uStack_30 | 1;
  }
  lVar1 = (**(code **)(DAT_00144e48 + 0x58))
                    (u_OsIndicationsSupported_0012d860,&uStack_28,auStackX_8[0],lStack_38,&uStack_30
                    );
  if (-1 < lVar1) {
    lStack_38 = 8;
    lVar1 = (**(code **)(DAT_00144e48 + 0x48))
                      (u_OsIndications_00129bd8,&uStack_28,auStackX_10,&lStack_38,&uStackX_20);
    if (-1 < lVar1) {
      if ((uStackX_20 & 0x20) != 0) {
        DAT_001395ff = 1;
      }
      if ((uStackX_20 & 0x40) != 0) {
        DAT_00139608 = 1;
      }
      if ((uStackX_20 & 1) != 0) {
        (**(code **)(DAT_00144e48 + 0x58))(u_BootFlow_00129b40,&uStack_18,2,4,auStackX_18);
        uStackX_20 = uStackX_20 & 0xfffffffffffffffe;
        (**(code **)(DAT_00144e48 + 0x58))
                  (u_OsIndications_00129bd8,&uStack_28,auStackX_10[0],lStack_38,&uStackX_20);
        flag_13955c = 1;
      }
    }
  }
  return;
}

