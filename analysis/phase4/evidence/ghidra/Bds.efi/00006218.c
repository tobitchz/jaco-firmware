
longlong FUN_00006218(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  
  if (DAT_00017749 == '\0') {
    lVar1 = FUN_00006194();
    if (-1 < lVar1) {
      lVar1 = (*(code *)*DAT_00017728)(1,param_2,0,0,0);
    }
  }
  else if (DAT_00017738 == (undefined8 *)0x0) {
    lVar1 = -0x7ffffffffffffff2;
  }
  else {
    lVar1 = (*(code *)*DAT_00017738)(DAT_00017738,1,param_2,0,0,0);
  }
  return lVar1;
}

