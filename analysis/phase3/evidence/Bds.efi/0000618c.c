
undefined8 FUN_0000618c(void)

{
  undefined8 uVar1;
  
  if (DAT_00015ca9 == '\0') {
    if (DAT_00015c88 != 0) {
      return 0;
    }
    if (DAT_00015c13 == '\0') {
      uVar1 = (**(code **)(DAT_00015df0 + 0x140))(&DAT_00013978,0,&DAT_00015c88);
      return uVar1;
    }
  }
  else {
    if (DAT_00015c98 != 0) {
      return 0;
    }
    if ((DAT_00015c13 == '\0') && (DAT_00015e00 != 0)) {
      uVar1 = (**(code **)(DAT_00015e00 + 0xd0))(&DAT_00013958,0,&DAT_00015c98);
      return uVar1;
    }
  }
  return 0x8000000000000003;
}

