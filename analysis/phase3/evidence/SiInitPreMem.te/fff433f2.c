
ulonglong FUN_fff433f2(void)

{
  uint uVar1;
  ushort in_CX;
  short sVar2;
  
  FUN_fff433bc(2);
  FUN_fff35828();
  out(in_CX + 0x9c,0);
  out(in_CX,0x100);
  uVar1 = in((short)(in_CX + 4));
  sVar2 = in_CX + 4;
  out(sVar2,uVar1 & 0xffffdfff | 0x1c00);
  out(sVar2,uVar1 & 0xffffdfff | 0x3c00);
  return CONCAT44(CONCAT22((short)(in_CX + 4 >> 0x10),sVar2),uVar1) & 0xffffffffffffdfff | 0x3c00;
}

