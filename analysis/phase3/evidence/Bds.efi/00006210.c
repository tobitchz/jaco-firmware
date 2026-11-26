
longlong FUN_00006210(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  
  if (DAT_00015ca9 == '\0') {
    lVar1 = FUN_0000618c();
    if (-1 < lVar1) {
      lVar1 = (*(code *)*DAT_00015c88)(1,param_2,0,0,0);
    }
  }
  else if (DAT_00015c98 == (undefined8 *)0x0) {
    lVar1 = -0x7ffffffffffffff2;
  }
  else {
    lVar1 = (*(code *)*DAT_00015c98)(DAT_00015c98,1,param_2,0,0,0);
  }
  return lVar1;
}

