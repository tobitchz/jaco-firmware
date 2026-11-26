
longlong FUN_0000c3a8(void)

{
  longlong lVar1;
  
  if (*(char *)(DAT_000172e8 + 0x1f) == '\0') {
    lVar1 = FUN_0000c670();
    if (lVar1 < 0) {
      return lVar1;
    }
  }
  else if (*(char *)(DAT_000172e8 + 0x1f) == '\x01') {
    FUN_0000c798();
  }
  return 0;
}

