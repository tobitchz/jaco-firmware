
undefined8 FUN_ffe44a13(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = in(0xcf8);
  out(0xcf8,0x80000088);
  out(0xcfc,param_1);
  out(0xcf8,uVar1);
  return CONCAT44(0xcf8,param_1);
}

