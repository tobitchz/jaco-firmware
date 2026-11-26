
undefined8 FUN_ffe1ab88(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_ECX;
  
  uVar1 = in(0xcf8);
  out(0xcf8,in_ECX >> 4 & 0xffff00 | in_ECX & 0xfc | 0x80000000);
  uVar2 = in(0xcfc);
  out(0xcf8,uVar1);
  return CONCAT44(0xcf8,uVar2);
}

