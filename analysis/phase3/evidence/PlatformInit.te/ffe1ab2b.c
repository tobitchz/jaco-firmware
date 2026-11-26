
undefined8 FUN_ffe1ab2b(uint param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = in(0xcf8);
  out(0xcf8,param_1 >> 4 & 0xffff00 | param_1 & 0xfc | 0x80000000);
  out(((ushort)param_1 & 2) + 0xcfc,param_2);
  out(0xcf8,uVar1);
  return CONCAT44(0xcf8,CONCAT22((short)((uint)uVar1 >> 0x10),param_2));
}

