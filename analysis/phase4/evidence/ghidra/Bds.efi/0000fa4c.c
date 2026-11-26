
undefined8 FUN_0000fa4c(short *param_1,short param_2)

{
  short sVar1;
  undefined6 uVar2;
  ushort uVar3;
  
  sVar1 = *param_1;
  uVar2 = 0;
  uVar3 = 0;
  while( true ) {
    if (sVar1 == 0) {
      return 0xffff;
    }
    if (sVar1 == param_2) break;
    uVar3 = uVar3 + 1;
    sVar1 = *(short *)((ulonglong)uVar3 * 7 + (longlong)param_1);
    uVar2 = (undefined6)((ulonglong)uVar3 * 7 >> 0x10);
  }
  return CONCAT62(uVar2,uVar3);
}

