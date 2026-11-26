
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0000f778(void)

{
  longlong lVar1;
  undefined8 local_res8;
  undefined8 *local_res10 [3];
  
  local_res8 = 0;
  lVar1 = (**(code **)(DAT_000176f8 + 0x140))(&DAT_000148b0,0,local_res10);
  if (-1 < lVar1) {
    _DAT_000148e0 = FUN_0000e600;
    if (*(char *)(DAT_000178e0 + 1) == '\x01') {
      _DAT_000148e0 = FUN_0000ec90;
    }
    lVar1 = (**(code **)(DAT_000176f8 + 0x148))(&local_res8,&DAT_00014840,&DAT_000148e0,0);
    if (-1 < lVar1) {
      lVar1 = FUN_0000f6fc(7);
      if (-1 < lVar1) {
        (*(code *)*local_res10[0])();
        FUN_0000f6fc(0);
        lVar1 = -0x7fffffffffffffeb;
      }
    }
  }
  return lVar1;
}

