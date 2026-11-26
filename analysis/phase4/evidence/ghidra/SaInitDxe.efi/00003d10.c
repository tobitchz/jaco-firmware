
int FUN_00003d10(longlong param_1,short param_2,uint param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  byte bVar3;
  char cVar4;
  
  if (param_2 == 0) {
    return 10;
  }
  bVar3 = (byte)(param_3 >> 0x18) & 3;
  if (bVar3 < 2) {
    cVar4 = bVar3 + 1;
  }
  else {
    cVar4 = bVar3 + 2;
  }
  uVar1 = (**(code **)(param_1 + 0x30))(param_3 & 0x3f0000,8);
  lVar2 = (**(code **)(param_1 + 0x38))(uVar1,param_3 >> 0x1a & 1);
  if (param_2 == 2) {
    if (cVar4 == '\x02') {
      return (lVar2 != 0x1000000) + 10;
    }
    if (cVar4 == '\x04') {
      return (lVar2 != 0x800000) + 9;
    }
  }
  return 0xb - (uint)(lVar2 != 0x8000000);
}

