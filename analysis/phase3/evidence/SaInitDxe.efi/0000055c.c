
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000055c(void)

{
  longlong lVar1;
  undefined1 auStackX_18 [8];
  undefined1 auStackX_20 [8];
  
  lVar1 = (**(code **)(DAT_00008918 + 0x140))(&DAT_00007da0,0,auStackX_20);
  if (lVar1 == 0) {
    (**(code **)(DAT_00008918 + 0x70))();
    if (((DAT_0000c338 == 0) || (*(char *)(DAT_0000c338 + 0x28) != '\x01')) ||
       (FUN_00000ef0(0), DAT_0000c332 == 0)) {
      func_0x00003b08();
      func_0x00003a5c();
      if (_DAT_0000c318 == 0) {
        func_0x00003798();
        func_0x000038a4();
      }
    }
    else if (0x1ffff < *(uint *)(DAT_00008910 + 8)) {
      func_0x000020e8();
    }
    if (((DAT_0000c338 == 0) || (*(char *)(DAT_0000c338 + 0x28) != '\x01')) ||
       (FUN_00000ef0(0), DAT_0000c332 == 0)) {
      func_0x000039e4(1);
    }
    else {
      auStackX_18[0] = 0;
      (*(code *)*DAT_00008930)(DAT_00008930,0,0,DAT_0000c332,1,auStackX_18);
    }
    func_0x00000e2c();
    return;
  }
  return;
}

