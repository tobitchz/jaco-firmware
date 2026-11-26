
undefined8
FUN_00003e70(ushort param_1,ushort param_2,ushort param_3,short param_4,short param_5,uint param_6,
            ushort param_7,uint param_8)

{
  ushort uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  
  uVar4 = 1;
  uVar1 = (ushort)(param_8 >> 0x10);
  uVar3 = 0;
  if ((((param_1 != uVar1 >> 0xf) || (uVar3 = 0, param_2 != (uVar1 >> 0xe & 1))) ||
      (uVar3 = 0, param_3 != (uVar1 >> 0xd & 1))) ||
     (((uVar3 = (ulonglong)(param_8 >> 0x1b) & 0xffffffffffff0003, param_4 != (short)uVar3 ||
       (uVar3 = (ulonglong)(param_8 >> 0x19) & 0xffffffffffff0007, param_5 != (short)uVar3)) ||
      ((uVar2 = param_8 >> 8 & 0x1ffff, uVar3 = (ulonglong)uVar2, param_6 != uVar2 ||
       (uVar3 = 0xfff8, ((((ushort)param_8 & 0xff) << 3 ^ param_7) & 0xfff8) != 0)))))) {
    uVar4 = 0;
  }
  return CONCAT71((int7)(uVar3 >> 8),uVar4);
}

