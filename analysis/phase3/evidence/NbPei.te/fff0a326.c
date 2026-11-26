
undefined8 FUN_fff0a326(void)

{
  byte bVar1;
  undefined4 uVar2;
  short sVar3;
  uint in_ECX;
  
  uVar2 = in(0xcf8);
  out(0xcf8,in_ECX >> 4 & 0xffff00 | in_ECX & 0xfc | 0x80000000);
  sVar3 = ((ushort)in_ECX & 3) + 0xcfc;
  bVar1 = in(sVar3);
  out(sVar3,bVar1 & 0xb1 | 1);
  out(0xcf8,uVar2);
  return CONCAT44(0xcf8,CONCAT31((int3)((uint)uVar2 >> 8),bVar1) & 0xffffffb1 | 1);
}

