
undefined8 FUN_00002cac(undefined8 param_1,longlong *param_2,int param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (param_3 < 2) {
    lVar2 = FUN_00006a44(param_2,(longlong *)&DAT_000142d0,0x10);
    if (lVar2 == 0) {
      uVar1 = 0;
      DAT_000176b4 = param_3;
    }
    else {
      uVar1 = 0x8000000000000003;
    }
  }
  else {
    uVar1 = 0x8000000000000002;
  }
  return uVar1;
}

