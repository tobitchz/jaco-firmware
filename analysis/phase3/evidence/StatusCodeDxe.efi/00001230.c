
undefined8 FUN_00001230(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  longlong *plVar3;
  
  if (param_1 == 0) {
    uVar1 = 0x8000000000000002;
  }
  else {
    if (DAT_00005860 != (int *)0x0) {
      iVar2 = 0;
      plVar3 = (longlong *)(DAT_00005860 + 2);
      if (*DAT_00005860 != 0) {
        do {
          if (*plVar3 == param_1) {
            if ((plVar3[1] != 0x1f) && (plVar3[3] != 0)) {
              (**(code **)(DAT_00005030 + 0x48))();
              (**(code **)(DAT_00005030 + 0x70))(plVar3[2]);
            }
            (**(code **)(DAT_00005030 + 0x168))(plVar3,0x30);
            return 0;
          }
          iVar2 = iVar2 + 1;
          plVar3 = plVar3 + 6;
        } while (iVar2 != *DAT_00005860);
      }
    }
    uVar1 = 0x800000000000000e;
  }
  return uVar1;
}

