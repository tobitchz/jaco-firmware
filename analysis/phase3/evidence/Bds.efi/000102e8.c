
void Bds_FboAdjustEthernetDefaultPriority(void)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  char *local_res8;
  char *local_res10;
  
  uVar5 = 0;
  if (DAT_00018820 != 0) {
    lVar3 = FUN_000065fc(DAT_00018820 << 3);
    uVar6 = uVar5;
    plVar2 = DAT_00018828;
    while (plVar9 = plVar2, plVar9 != (longlong *)0x0) {
      plVar2 = (longlong *)*plVar9;
      local_res8 = (char *)0x0;
      if ((((short)plVar9[3] == -1) && (plVar9[4] == 0)) &&
         (lVar4 = (**(code **)(DAT_00015df0 + 0x98))(plVar9[2],&DAT_000129e0,&local_res8),
         -1 < lVar4)) {
        for (; *local_res8 != '\x7f';
            local_res8 = local_res8 +
                         (int)((uint)(byte)local_res8[2] + (uint)(byte)local_res8[3] * 0x100)) {
          if ((*local_res8 == '\x03') && (local_res8[1] == '\f')) {
            *(longlong *)(lVar3 + uVar6 * 8) = plVar9[2];
            FUN_00003884(&DAT_00018820,plVar9);
            uVar6 = uVar6 + 1;
          }
        }
      }
    }
    uVar7 = uVar5;
    plVar2 = DAT_00018828;
    uVar8 = uVar5;
    if (uVar6 != 0) {
      do {
        FUN_00003808(&DAT_00018820,*(undefined8 *)(lVar3 + uVar8 * 8),0xffff,0);
        uVar8 = uVar8 + 1;
        plVar2 = DAT_00018828;
      } while (uVar8 < uVar6);
    }
    while (plVar9 = plVar2, plVar9 != (longlong *)0x0) {
      plVar2 = (longlong *)*plVar9;
      local_res10 = (char *)0x0;
      if ((((short)plVar9[3] == -1) && (plVar9[4] == 0)) &&
         (lVar4 = (**(code **)(DAT_00015df0 + 0x98))(plVar9[2],&DAT_000129e0,&local_res10),
         -1 < lVar4)) {
        for (; *local_res10 != '\x7f';
            local_res10 = local_res10 +
                          (int)((uint)(byte)local_res10[2] + (uint)(byte)local_res10[3] * 0x100)) {
          if ((*local_res10 == '\x03') &&
             (((cVar1 = local_res10[1], cVar1 == '\f' || (cVar1 == '\r')) && (cVar1 == '\r')))) {
            *(longlong *)(lVar3 + uVar7 * 8) = plVar9[2];
            FUN_00003884(&DAT_00018820,plVar9);
            uVar7 = uVar7 + 1;
          }
        }
      }
    }
    if (uVar7 != 0) {
      do {
        FUN_00003808(&DAT_00018820,*(undefined8 *)(lVar3 + uVar5 * 8),0xffff,0);
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar7);
    }
    (**(code **)(DAT_00015df0 + 0x48))(lVar3);
  }
  return;
}

