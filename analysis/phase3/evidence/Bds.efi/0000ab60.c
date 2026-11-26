
void Bds_RestoreSpecialOrphanBootOptions(void)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  FUN_0000a8a0(&LAB_0000a858);
  plVar3 = DAT_00015d38;
  if (DAT_00015d30 != 0) {
    while (plVar3 != (longlong *)0x0) {
      plVar1 = (longlong *)*plVar3;
      FUN_0000a9a0((longlong)plVar3);
      plVar2 = (longlong *)plVar3[1];
      if (DAT_00015d40 != plVar3) {
        *(longlong **)(*plVar3 + 8) = (longlong *)plVar3[1];
        plVar2 = DAT_00015d40;
      }
      DAT_00015d40 = plVar2;
      plVar2 = (longlong *)*plVar3;
      if (DAT_00015d38 != plVar3) {
        *(longlong **)plVar3[1] = (longlong *)*plVar3;
        plVar2 = DAT_00015d38;
      }
      DAT_00015d38 = plVar2;
      DAT_00015d30 = DAT_00015d30 + -1;
      (**(code **)(DAT_00015df0 + 0x48))(plVar3);
      plVar3 = plVar1;
    }
  }
  return;
}

