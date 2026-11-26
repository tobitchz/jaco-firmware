
longlong FUN_0000f1dc(longlong param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  uint *puVar3;
  short *psVar4;
  char *pcVar5;
  char *pcVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  uint *local_res8;
  char *local_res20;
  undefined8 local_48 [2];
  
  lVar10 = 0;
  bVar2 = false;
  local_res8 = (uint *)((ulonglong)local_res8 & 0xffffffffffffff00);
  psVar4 = (short *)(param_1 + 6);
  sVar1 = *(short *)(param_1 + 6);
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    lVar10 = lVar10 + 1;
    sVar1 = *psVar4;
  }
  pcVar6 = (char *)(param_1 + 8 + lVar10 * 2);
  lVar10 = FUN_0000f170(pcVar6,(undefined1 *)&local_res20,(undefined1 *)&local_res8);
  if ((char)lVar10 == '\0') {
    return -0x7ffffffffffffffd;
  }
  pcVar13 = pcVar6 + *(ushort *)(param_1 + 4);
  uVar11 = (param_2 - (int)pcVar13) + (int)param_1;
  if (*pcVar6 == '\x04') {
    if (pcVar6[1] == '\x01') {
      pcVar5 = FUN_00001280((longlong)pcVar6);
      if (pcVar5 == (char *)0x0) {
        return -0x7ffffffffffffffd;
      }
      pcVar12 = pcVar6 + (int)((uint)(byte)pcVar6[3] * 0x100 + (uint)(byte)pcVar6[2]);
      if (pcVar12 == (char *)0x0) {
        pcVar6 = (char *)FUN_00006860(pcVar5);
      }
      else {
        lVar10 = FUN_000066ac(pcVar5);
        uVar7 = lVar10 - 4;
        uVar9 = FUN_000066ac(pcVar12);
        pcVar6 = (char *)FUN_000065d8(uVar9 + uVar7);
        FUN_00014110((undefined8 *)pcVar6,(undefined8 *)pcVar5,uVar7);
        FUN_00014110((undefined8 *)(pcVar6 + uVar7),(undefined8 *)pcVar12,uVar9);
      }
      goto LAB_0000f2a4;
    }
    if (pcVar6[1] != '\x03') goto LAB_0000f3d6;
  }
  else {
LAB_0000f3d6:
    if ((char)local_res8 == '\0') {
      pcVar6 = (char *)FUN_000066f0(pcVar6,(undefined8 *)&DAT_00014850);
      local_res20 = pcVar6;
      lVar10 = (**(code **)(DAT_000176f8 + 0xb8))(&DAT_00014390,&local_res20,local_48);
      if (lVar10 < 0) {
        (**(code **)(DAT_000176f8 + 0x48))(local_res20);
        return lVar10;
      }
      lVar10 = FUN_0000e804(local_48[0],local_res20);
      if (lVar10 < 0) goto LAB_0000f45c;
LAB_0000f2a4:
      bVar2 = true;
    }
  }
  uVar7 = FUN_000066ac(pcVar6);
  lVar10 = (ulonglong)uVar11 + 4 + uVar7;
  lVar8 = (**(code **)(DAT_000176f8 + 0x40))(4,lVar10,&local_res8);
  puVar3 = local_res8;
  if (-1 < lVar8) {
    FUN_00014110((undefined8 *)local_res8,(undefined8 *)pcVar6,uVar7);
    *(uint *)((longlong)local_res8 + uVar7) = uVar11;
    local_res8 = (uint *)((longlong)local_res8 + uVar7) + 1;
    FUN_00014110((undefined8 *)local_res8,(undefined8 *)pcVar13,(ulonglong)uVar11);
    lVar10 = (**(code **)(DAT_00017700 + 0x58))
                       (u_FastBootOption_00017340,&DAT_00014880,7,lVar10,puVar3);
    (**(code **)(DAT_000176f8 + 0x48))(puVar3);
    if (bVar2) {
      (**(code **)(DAT_000176f8 + 0x48))(pcVar6);
      return lVar10;
    }
    return lVar10;
  }
LAB_0000f45c:
  (**(code **)(DAT_000176f8 + 0x48))(pcVar6);
  return -0x7ffffffffffffffd;
}

