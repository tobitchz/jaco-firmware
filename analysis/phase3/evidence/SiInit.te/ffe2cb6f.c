
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffe2cb6f(void)

{
  out(0x80,0xc71);
  if ((*(byte *)(DAT_ffe4c1b0 + 0x1e) & 1) == 0) {
    FUN_ffe2d699();
    FUN_ffe2d620();
    FUN_ffe2d80b();
    FUN_ffe2e0c0();
    if (DAT_ffe4c1b6 != '\0') {
      FUN_ffe2e1d4();
    }
    FUN_ffe2df00();
  }
  if ((*(byte *)(DAT_ffe4c1b0 + 0x1e) & 1) == 0) {
    FUN_ffe2e3f9();
    FUN_ffe2e7e4();
    FUN_ffe2e8e5();
    wrmsr(0x618,0);
  }
  FUN_ffe2e992();
  if ((*(byte *)(DAT_ffe4c1b0 + 0x1e) & 1) == 0) {
    FUN_ffe2eb17();
  }
  return 0;
}

