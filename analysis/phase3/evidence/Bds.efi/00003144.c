
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Bds_PostProcessBootOptions(void)

{
  longlong *plVar1;
  undefined8 *puVar2;
  char *pcVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 in_R9;
  bool bVar7;
  
  FUN_000034fc(&DAT_00018840,&LAB_000036a4);
  plVar1 = DAT_00018848;
  while (plVar6 = plVar1, plVar6 != (longlong *)0x0) {
    plVar1 = (longlong *)*plVar6;
    if ((*(char *)((longlong)plVar6 + 0x69) != '\0') &&
       ((plVar1 == (longlong *)0x0 || ((int)plVar1[9] != (int)plVar6[9])))) {
      FUN_00003094(&DAT_00018840,plVar6,1,in_R9);
    }
  }
  iVar5 = 0;
  plVar1 = DAT_00018848;
  while (plVar6 = plVar1, plVar6 != (longlong *)0x0) {
    plVar1 = (longlong *)*plVar6;
    if ((((iVar5 != (int)plVar6[9]) && (iVar5 = (int)plVar6[9], iVar5 != 0)) && (iVar5 != -1)) &&
       (*(char *)((longlong)plVar6 + 0x69) == '\0')) {
      if ((char *)plVar6[4] == (char *)0x0) {
        bVar7 = plVar6[0xc] != 0;
      }
      else {
        bVar7 = *(char *)plVar6[4] == '\x05';
      }
      if (bVar7) {
        puVar2 = FUN_00003718(&DAT_00018840);
        *(short *)(puVar2 + 8) = (short)plVar6[8];
        *(undefined4 *)((longlong)puVar2 + 0x44) = *(undefined4 *)((longlong)plVar6 + 0x44);
        lVar4 = plVar6[9];
        *(undefined1 *)(puVar2 + 0xd) = 1;
        *(int *)(puVar2 + 9) = (int)lVar4;
        *(undefined1 *)((longlong)puVar2 + 0x69) = 1;
        _DAT_00013c4c = (*(code *)PTR_FUN_00013d38)(plVar6[0xc]);
        pcVar3 = (char *)FUN_00006858(&DAT_00013c48);
        puVar2[4] = pcVar3;
        lVar4 = FUN_000066a4(pcVar3);
        puVar2[5] = lVar4;
        FUN_000052bc((longlong)puVar2);
      }
    }
  }
  return;
}

