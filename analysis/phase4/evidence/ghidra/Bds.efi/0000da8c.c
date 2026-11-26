
longlong FUN_0000da8c(void)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(char *)(DAT_000178e0 + 1) == '\x01') {
    lVar1 = FUN_0000e8cc();
  }
  else {
    lVar1 = FUN_0000e234();
  }
  lVar2 = 0;
  if (lVar1 < 0) {
    lVar2 = lVar1;
  }
  return lVar2;
}

