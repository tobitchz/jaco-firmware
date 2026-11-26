
undefined8 FUN_ffe1aad3(void)

{
  undefined2 uVar1;
  uint in_EAX;
  undefined4 uVar2;
  
  uVar2 = in(0xcf8);
  out(0xcf8,in_EAX >> 4 & 0xffff00 | in_EAX & 0xfc | 0x80000000);
  uVar1 = in(((ushort)in_EAX & 2) + 0xcfc);
  out(0xcf8,uVar2);
  return CONCAT44(0xcf8,CONCAT22((short)((uint)uVar2 >> 0x10),uVar1));
}

