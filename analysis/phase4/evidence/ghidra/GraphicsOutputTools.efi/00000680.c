
ulonglong FUN_00000680(undefined8 param_1,int *param_2,ulonglong param_3)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  
  if (*param_2 == 0x38464947) {
    bVar4 = *(char *)((longlong)param_2 + (param_3 - 1)) == ';';
    bVar2 = 2;
  }
  else {
    if (*param_2 == 0x474e5089) {
      return (ulonglong)((param_2[1] != 0xa1a0a0d) + 3);
    }
    sVar1 = (short)*param_2;
    if ((((sVar1 == 0x4142) || (sVar1 == 0x4349)) || (sVar1 == 0x4943)) ||
       (((sVar1 == 0x4d42 || (sVar1 == 0x5043)) || (sVar1 == 0x5450)))) {
      return (ulonglong)(-(uint)(*(uint *)((longlong)param_2 + 2) != param_3) & 4);
    }
    if (sVar1 != -0x2701) {
      return CONCAT71((uint7)(byte)((ushort)sVar1 >> 8),4);
    }
    bVar2 = 1;
    bVar4 = *(short *)((longlong)param_2 + (param_3 - 2)) == -0x2601;
  }
  bVar3 = 4;
  if (bVar4) {
    bVar3 = bVar2;
  }
  return (ulonglong)bVar3;
}

