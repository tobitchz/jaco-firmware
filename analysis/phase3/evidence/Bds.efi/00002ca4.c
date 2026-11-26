
undefined8 FUN_00002ca4(undefined8 param_1,longlong *param_2,int param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (param_3 < 2) {
    lVar2 = FUN_00006a40(param_2,(longlong *)&DAT_000128f0,0x10);
    if (lVar2 == 0) {
      uVar1 = 0;
      DAT_00015c14 = param_3;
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

