
int FUN_00003c50(longlong param_1,short param_2,uint param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  ushort uVar3;
  short sVar4;
  
  if (param_2 == 0) {
    return 10;
  }
  uVar3 = (ushort)(param_3 >> 8) & 3;
  if (uVar3 < 2) {
    sVar4 = uVar3 + 1;
  }
  else {
    sVar4 = uVar3 + 2;
  }
  uVar1 = (**(code **)(param_1 + 0x30))(param_3 & 0x3f,0x18);
  lVar2 = (**(code **)(param_1 + 0x38))(uVar1,param_3 >> 10 & 1);
  if (param_2 == 2) {
    if (sVar4 == 2) {
      return (lVar2 != 0x1000000) + 10;
    }
    if (sVar4 == 4) {
      return (lVar2 != 0x800000) + 9;
    }
  }
  return 0xb - (uint)(lVar2 != 0x8000000);
}

