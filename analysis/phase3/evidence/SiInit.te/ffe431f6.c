
undefined4 FUN_ffe431f6(void)

{
  uint uVar1;
  short in_CX;
  
  FUN_ffe3cbef();
  out(in_CX,0x800);
  out(in_CX + 0x34,0x20);
  uVar1 = in(in_CX + 0x30);
  out(in_CX + 0x30,uVar1 | 2);
  return 0;
}

