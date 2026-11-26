
undefined8 FUN_ffe1abcf(undefined4 param_1)

{
  uint in_EAX;
  undefined4 uVar1;
  
  uVar1 = in(0xcf8);
  out(0xcf8,in_EAX >> 4 & 0xffff00 | in_EAX & 0xfc | 0x80000000);
  out(0xcfc,param_1);
  out(0xcf8,uVar1);
  return CONCAT44(0xcf8,param_1);
}

