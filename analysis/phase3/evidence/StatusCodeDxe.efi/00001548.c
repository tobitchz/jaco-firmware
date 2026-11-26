
undefined8
FUN_00001548(ulonglong param_1,uint param_2,undefined4 param_3,undefined8 *param_4,ushort *param_5)

{
  undefined8 *puVar1;
  code *pcVar2;
  uint *puVar3;
  longlong lVar4;
  
  FUN_000012c4(param_1,param_2,param_3,param_4,param_5);
  lVar4 = 0;
  pcVar2 = (code *)PTR_FUN_00004920;
  while (pcVar2 != (code *)0x0) {
    (*pcVar2)(0,param_1 & 0xffffffff,param_2);
    puVar1 = &DAT_00004928 + lVar4;
    lVar4 = lVar4 + 1;
    pcVar2 = (code *)*puVar1;
  }
  DAT_00005060 = '\0';
  FUN_00001f40((uint)param_1,param_2,(longlong)param_5);
  if (DAT_00005060 != '\0') {
    FUN_00002104();
  }
  lVar4 = 0;
  pcVar2 = (code *)PTR_FUN_000047f8;
  while (pcVar2 != (code *)0x0) {
    (*pcVar2)(0,param_1 & 0xffffffff,param_2,param_3,param_4,param_5);
    puVar1 = &DAT_00004800 + lVar4;
    lVar4 = lVar4 + 1;
    pcVar2 = (code *)*puVar1;
  }
  if ((char)(param_1 & 0xffffffff) == '\x02') {
    puVar3 = &DAT_00004f90;
    if (DAT_00004f12 == '\0') {
      puVar3 = (uint *)&DAT_00004f68;
    }
    for (; *puVar3 != 0; puVar3 = puVar3 + 4) {
      if ((*puVar3 == param_2) && (*(longlong *)(puVar3 + 2) != 0)) {
        (**(code **)(puVar3 + 2))(0,param_2);
        return 0;
      }
    }
  }
  return 0;
}

