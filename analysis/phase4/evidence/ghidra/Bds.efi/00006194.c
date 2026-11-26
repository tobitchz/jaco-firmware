
undefined8 FUN_00006194(void)

{
  undefined8 uVar1;
  
  if (DAT_00017749 == '\0') {
    if (DAT_00017728 != 0) {
      return 0;
    }
    if (DAT_000176b3 == '\0') {
      uVar1 = (**(code **)(DAT_000178a8 + 0x140))(&DAT_000153b8,0,&DAT_00017728);
      return uVar1;
    }
  }
  else {
    if (DAT_00017738 != 0) {
      return 0;
    }
    if ((DAT_000176b3 == '\0') && (DAT_000178b8 != 0)) {
      uVar1 = (**(code **)(DAT_000178b8 + 0xd0))(&DAT_00015398,0,&DAT_00017738);
      return uVar1;
    }
  }
  return 0x8000000000000003;
}

