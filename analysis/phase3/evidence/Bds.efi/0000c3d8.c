
longlong FUN_0000c3d8(void)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(char *)(DAT_000172e8 + 1) == '\x01') {
    lVar1 = FUN_0000d20c();
  }
  else {
    lVar1 = FUN_0000cb7c();
  }
  lVar2 = 0;
  if (lVar1 < 0) {
    lVar2 = lVar1;
  }
  return lVar2;
}

