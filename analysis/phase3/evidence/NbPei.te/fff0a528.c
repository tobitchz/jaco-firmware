
undefined8 FUN_fff0a528(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint unaff_ESI;
  
  uVar2 = in(0xcf8);
  out(0xcf8,unaff_ESI >> 4 & 0xffff00 | unaff_ESI & 0xfc | 0x80000000);
  uVar1 = in(((ushort)unaff_ESI & 3) + 0xcfc);
  out(0xcf8,uVar2);
  return CONCAT44(0xcf8,CONCAT31((int3)((uint)uVar2 >> 8),uVar1));
}

