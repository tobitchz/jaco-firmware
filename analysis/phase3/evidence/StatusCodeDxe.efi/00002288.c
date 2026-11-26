
longlong FUN_00002288(void)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if (DAT_00004f15 == '\0') {
    if (DAT_00004ff0 == 0) {
      if (DAT_00004f13 == '\x01') {
        return -0x7ffffffffffffffd;
      }
      uVar2 = (**(code **)(DAT_00005030 + 0x18))(0x1f);
      (**(code **)(DAT_00005030 + 0x20))(uVar2);
      if (0x10 < uVar2) {
        return -0x7ffffffffffffffd;
      }
      lVar1 = (**(code **)(DAT_00005030 + 0x140))(&DAT_00004060,0,&DAT_00004ff0);
      if (lVar1 < 0) {
        DAT_00004ff0 = 0;
        return lVar1;
      }
      return lVar1;
    }
  }
  else if (DAT_00005000 == 0) {
    if (DAT_00005040 == 0) {
      return -0x7ffffffffffffffd;
    }
    lVar1 = (**(code **)(DAT_00005040 + 0xd0))(&DAT_00004070,0,&DAT_00005000);
    if (lVar1 < 0) {
      DAT_00005000 = 0;
      return lVar1;
    }
    return lVar1;
  }
  return 0;
}

