
undefined8 FUN_00001f40(uint param_1,uint param_2,longlong param_3)

{
  int iVar1;
  short sVar2;
  longlong lVar3;
  ulonglong uVar4;
  ushort uVar5;
  short *psVar6;
  short *psVar7;
  bool bVar8;
  
  uVar4 = (ulonglong)param_1;
  uVar5 = 0;
  if (param_3 == 0) {
    bVar8 = (char)param_1 == '\x02';
LAB_000020de:
    if (!bVar8) {
      return 0;
    }
    FUN_00001f00(param_2);
    return 0;
  }
  lVar3 = FUN_00002484((longlong *)(param_3 + 4),(longlong *)&DAT_00004010);
  if (lVar3 == 0) {
    psVar6 = *(short **)(param_3 + 0x18);
    psVar7 = psVar6;
    while ((((iVar1 = *(int *)(param_3 + 0x14), iVar1 == 0 && ((char)*psVar6 != '\0')) ||
            ((iVar1 == 1 && (*psVar7 != 0)))) && (uVar5 < 0x7ff))) {
      if (iVar1 == 0) {
        uVar4 = (ulonglong)uVar5;
        uVar5 = uVar5 + 1;
        (&DAT_00005060)[uVar4] = (char)*psVar6;
        psVar6 = (short *)((longlong)psVar6 + 1);
      }
      else {
        if (iVar1 != 1) {
          return 0x8000000000000003;
        }
        sVar2 = *psVar7;
        psVar7 = psVar7 + 1;
        (&DAT_00005060)[uVar5] = (char)sVar2;
        uVar5 = uVar5 + 2;
      }
    }
    (&DAT_00005060)[uVar5] = 0;
    return 0;
  }
  lVar3 = FUN_00002484((longlong *)(param_3 + 4),(longlong *)&DAT_00004020);
  if (lVar3 == 0) {
    FUN_00002b84(&DAT_00005060,0x800,0,(byte *)(param_3 + 0x78),DAT_00005050,
                 (ulonglong *)(param_3 + 0x18));
    return 0;
  }
  lVar3 = FUN_00002484((longlong *)(param_3 + 4),(longlong *)&DAT_00004000);
  if (lVar3 == 0) {
    if (((uint)uVar4 & 0xff) != 2) {
      return 0;
    }
    if ((((uint)uVar4 & 0xff000000) != 0x90000000) || ((short)param_2 != 7)) {
      bVar8 = true;
      goto LAB_000020de;
    }
  }
  else {
    lVar3 = FUN_00002484((longlong *)(param_3 + 4),(longlong *)&DAT_000048c0);
    if (lVar3 != 0) {
      bVar8 = (char)uVar4 == '\x02';
      goto LAB_000020de;
    }
    param_3 = param_3 + 0x14;
  }
  FUN_00001eb4(param_3);
  return 0;
}

