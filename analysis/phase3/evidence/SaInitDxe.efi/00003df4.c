
undefined8 FUN_00003df4(longlong param_1,ulonglong param_2,byte param_3,ulonglong param_4)

{
  byte extraout_AL;
  undefined7 extraout_var;
  undefined8 uVar1;
  undefined7 uVar2;
  undefined1 uVar3;
  
  (**(code **)(param_1 + 0x38))(param_4,0x3f);
  uVar3 = 1;
  uVar2 = extraout_var;
  if (((extraout_AL & 1) != 0) && (uVar2 = 0x7fffffff, ((param_2 ^ param_4) & 0x7fffffffc0) == 0)) {
    uVar1 = (**(code **)(param_1 + 0x38))(param_4,0x3e);
    uVar2 = (undefined7)((ulonglong)uVar1 >> 8);
    if (param_3 == ((byte)uVar1 & 1)) goto LAB_00003e51;
  }
  uVar3 = 0;
LAB_00003e51:
  return CONCAT71(uVar2,uVar3);
}

