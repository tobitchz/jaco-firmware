
undefined8 FUN_fff0a381(ushort param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar2 = in(0xcf8);
  out(0xcf8,0x80000054);
  uVar1 = in(0xcfc);
  out(0xcfc,uVar1 & param_1);
  out(0xcf8,uVar2);
  return CONCAT44(0xcf8,CONCAT22((short)((uint)uVar2 >> 0x10),uVar1 & param_1));
}

