
undefined8 FUN_ffe1aa82(void)

{
  undefined4 uVar1;
  uint unaff_ESI;
  
  uVar1 = in(0xcf8);
  out(0xcf8,unaff_ESI >> 4 & 0xffff00 | unaff_ESI & 0xfc | 0x80000000);
  out(((ushort)unaff_ESI & 3) + 0xcfc,0x20);
  out(0xcf8,uVar1);
  return CONCAT44(0xcf8,CONCAT31((int3)((uint)uVar1 >> 8),0x20));
}

