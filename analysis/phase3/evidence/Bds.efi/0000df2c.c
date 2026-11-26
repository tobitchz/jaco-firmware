
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0000df2c(void)

{
  longlong lVar1;
  undefined8 local_res8;
  undefined8 *local_res10 [3];
  
  local_res8 = 0;
  lVar1 = (**(code **)(DAT_00015c58 + 0x140))(&DAT_000141f0,0,local_res10);
  if (-1 < lVar1) {
    _DAT_00012eb0 = FUN_0000cf48;
    if (*(char *)(DAT_000172e8 + 1) == '\x01') {
      _DAT_00012eb0 = FUN_0000d3c4;
    }
    lVar1 = (**(code **)(DAT_00015c58 + 0x148))(&local_res8,&DAT_00012e30,&DAT_00012eb0,0);
    if (-1 < lVar1) {
      lVar1 = FUN_0000deb0(7);
      if (-1 < lVar1) {
        (*(code *)*local_res10[0])();
        FUN_0000deb0(0);
        lVar1 = -0x7fffffffffffffeb;
      }
    }
  }
  return lVar1;
}

