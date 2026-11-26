
void Bds_SetBootOptionPriorities(void)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  
  iVar7 = 0;
  iVar6 = -1;
  uVar8 = 0xffff;
  uVar4 = 0;
  plVar3 = DAT_00018848;
  if (DAT_00018848 != (longlong *)0x0) {
    do {
      plVar2 = (longlong *)*plVar3;
      if (((short)plVar3[8] != -1) && (uVar4 < *(ushort *)(plVar3 + 8))) {
        uVar4 = *(ushort *)(plVar3 + 8);
      }
      plVar3 = plVar2;
    } while (plVar2 != (longlong *)0x0);
    uVar4 = uVar4 + 1;
  }
  FUN_000034fc(&DAT_00018840,&LAB_000036a4);
  plVar3 = DAT_00018848;
  while (plVar3 != (longlong *)0x0) {
    if ((short)plVar3[8] == -1) {
      iVar1 = (int)plVar3[9];
      if (((iVar6 != iVar1) || (iVar1 == 0)) || (uVar5 = uVar4, iVar1 == -1)) {
        uVar5 = uVar4 + 1;
        uVar8 = uVar4;
      }
      iVar7 = iVar7 + 1;
      *(ushort *)(plVar3 + 8) = uVar8;
      *(int *)((longlong)plVar3 + 0x44) = iVar7;
      uVar4 = uVar5;
    }
    else {
      uVar8 = *(ushort *)(plVar3 + 8);
      iVar7 = *(int *)((longlong)plVar3 + 0x44);
    }
    iVar6 = (int)plVar3[9];
    plVar3 = (longlong *)*plVar3;
  }
  return;
}

