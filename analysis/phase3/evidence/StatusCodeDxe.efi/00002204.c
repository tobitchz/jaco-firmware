
undefined8 FUN_00002204(void)

{
  undefined8 uVar1;
  
  if (DAT_00004f15 == '\0') {
    if (DAT_00004fe8 != 0) {
      return 0;
    }
    if (DAT_00004f13 == '\0') {
      uVar1 = (**(code **)(DAT_00005030 + 0x140))(&DAT_00004618,0,&DAT_00004fe8);
      return uVar1;
    }
  }
  else {
    if (DAT_00004ff8 != 0) {
      return 0;
    }
    if ((DAT_00004f13 == '\0') && (DAT_00005040 != 0)) {
      uVar1 = (**(code **)(DAT_00005040 + 0xd0))(&DAT_000045f8,0,&DAT_00004ff8);
      return uVar1;
    }
  }
  return 0x8000000000000003;
}

