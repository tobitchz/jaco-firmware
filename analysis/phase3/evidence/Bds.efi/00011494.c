
void FUN_00011494(longlong *param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  short *psVar3;
  short sVar4;
  longlong lVar5;
  uint *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined6 extraout_var;
  longlong *plVar10;
  longlong *plVar11;
  uint *puVar12;
  int iVar13;
  char *pcVar14;
  undefined8 *puVar15;
  uint *puVar16;
  byte *pbVar17;
  ulonglong uVar18;
  uint *puVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ushort uVar22;
  bool bVar23;
  longlong local_res8;
  uint *local_res10;
  short *local_res18;
  uint *local_res20;
  char local_68 [40];
  
  psVar3 = DAT_00015dc8;
  local_res10 = (uint *)0x0;
  if ((short)param_1[4] == 0) {
    local_res18 = DAT_00015dc8;
    lVar5 = FUN_000068d4(u_FboLegacyDevOrder_00015910,&DAT_00012e00,0,&local_res8,
                         (longlong *)&local_res10);
    if (lVar5 < 0) {
      return;
    }
    plVar10 = (longlong *)FUN_000065fc(0x90);
    puVar12 = local_res10;
    if (plVar10 != (longlong *)0x0) {
      if (local_res10 < (uint *)((longlong)local_res10 + local_res8)) {
        lVar5 = *param_1;
        puVar6 = local_res10;
        do {
          uVar20 = (ulonglong)(ushort)puVar6[1] - 2 >> 1;
          uVar7 = FUN_0000e1cc(psVar3,(short)*puVar6);
          uVar22 = (ushort)uVar20;
          pbVar17 = (byte *)((int)(((uint)uVar7 & 0xffff) * 0x12) + lVar5);
          lVar8 = FUN_00011420((longlong)pbVar17,uVar20 & 0xffff);
          uVar18 = 0;
          puVar2 = DAT_00018848;
          if (-1 < lVar8) {
            do {
              while( true ) {
                do {
                  puVar15 = puVar2;
                  if (puVar15 == (undefined8 *)0x0) goto LAB_0001186f;
                  puVar2 = (undefined8 *)*puVar15;
                  pcVar14 = (char *)puVar15[4];
                  if (pcVar14 == (char *)0x0) {
                    bVar23 = puVar15[0xc] != 0;
                  }
                  else {
                    bVar23 = *pcVar14 == '\x05';
                  }
                } while ((!bVar23) || (*(char *)((longlong)puVar15 + 0x69) != '\0'));
                if (0x11 < uVar22) goto LAB_0001186f;
                if ((uint)*(ushort *)(pcVar14 + 4) != *puVar6) break;
                plVar10[uVar18] = (longlong)puVar15;
                uVar18 = uVar18 + 1;
              }
            } while (uVar18 == 0);
LAB_0001186f:
            if ((uVar20 & 0xffff) != uVar18) break;
            iVar13 = *(int *)(*plVar10 + 0x44);
            if (uVar22 != 0) {
              uVar20 = uVar20 & 0xffff;
              uVar18 = uVar20;
              do {
                if ((*pbVar17 < 0x12) && (*pbVar17 < uVar22)) {
                  bVar1 = *pbVar17;
                  *(uint *)(plVar10[bVar1] + 0x10) = *(uint *)(plVar10[bVar1] + 0x10) | 1;
                  *(int *)(plVar10[bVar1] + 0x44) = iVar13;
                  plVar10[bVar1] = 0;
                  iVar13 = iVar13 + 0x100;
                }
                pbVar17 = pbVar17 + 1;
                uVar18 = uVar18 - 1;
                plVar11 = plVar10;
              } while (uVar18 != 0);
              do {
                if (*plVar11 != 0) {
                  *(uint *)(*plVar11 + 0x10) = *(uint *)(*plVar11 + 0x10) & 0xfffffffe;
                  *(int *)(*plVar11 + 0x44) = iVar13;
                  iVar13 = iVar13 + 0x100;
                }
                uVar20 = uVar20 - 1;
                plVar11 = plVar11 + 1;
              } while (uVar20 != 0);
            }
          }
          puVar6 = (uint *)((longlong)puVar6 + (ulonglong)(ushort)puVar6[1] + 4);
        } while (puVar6 < (uint *)((longlong)puVar12 + local_res8));
      }
      (**(code **)(DAT_00015df0 + 0x48))(plVar10);
    }
  }
  else {
    local_res18 = DAT_00015dd0;
    lVar5 = FUN_000068d4(u_OriUefiDevOrder_000158f0,&DAT_00012e00,0,&local_res8,
                         (longlong *)&local_res10);
    if (lVar5 < 0) {
      return;
    }
    lVar5 = *param_1;
    puVar6 = (uint *)FUN_000065fc(local_res8);
    psVar3 = local_res18;
    puVar12 = local_res10;
    local_res20 = puVar6;
    if (puVar6 != (uint *)0x0) {
      puVar16 = local_res10;
      if (local_res10 < (uint *)(local_res8 + (longlong)local_res10)) {
        do {
          uVar7 = FUN_0000e1cc(psVar3,(short)*puVar16);
          uVar20 = (ulonglong)(ushort)puVar16[1];
          uVar21 = uVar20 - 2 >> 2;
          uVar18 = uVar21 & 0xffff;
          pbVar17 = (byte *)((longlong)(int)(((uint)uVar7 & 0xffff) * 0x12) + 0x144 + lVar5);
          lVar8 = FUN_00011420((longlong)pbVar17,uVar18);
          if (lVar8 < 0) {
            FUN_00012700((undefined8 *)puVar6,(undefined8 *)puVar16,uVar20 + 4);
          }
          else {
            *puVar6 = *puVar16;
            *(short *)(puVar6 + 1) = (short)puVar16[1];
            FUN_000126ae((undefined4 *)local_68,uVar18,1);
            uVar22 = 0;
            if ((ushort)uVar21 != 0) {
              uVar20 = uVar21 & 0xffff;
              uVar18 = uVar20;
              do {
                if ((*pbVar17 < 0x12) && ((ushort)*pbVar17 < (ushort)uVar21)) {
                  bVar1 = *pbVar17;
                  uVar9 = (ulonglong)uVar22;
                  uVar22 = uVar22 + 1;
                  *(uint *)((longlong)puVar6 + uVar9 * 4 + 6) =
                       (uint)*(ushort *)((longlong)puVar16 + (ulonglong)bVar1 * 4 + 6);
                  local_68[bVar1] = '\0';
                }
                pbVar17 = pbVar17 + 1;
                uVar18 = uVar18 - 1;
              } while (uVar18 != 0);
              pcVar14 = local_68;
              puVar19 = (uint *)((longlong)puVar16 + 6);
              do {
                if (*pcVar14 != '\0') {
                  uVar18 = (ulonglong)uVar22;
                  uVar22 = uVar22 + 1;
                  *(uint *)((longlong)puVar6 + uVar18 * 4 + 6) = *puVar19 | 0xff000000;
                }
                pcVar14 = pcVar14 + 1;
                puVar19 = puVar19 + 1;
                uVar20 = uVar20 - 1;
              } while (uVar20 != 0);
            }
          }
          puVar16 = (uint *)((longlong)puVar16 + (ulonglong)(ushort)puVar16[1] + 4);
          puVar6 = (uint *)((longlong)puVar6 + (ulonglong)(ushort)puVar6[1] + 4);
        } while (puVar16 < (uint *)(local_res8 + (longlong)puVar12));
      }
      puVar16 = local_res20;
      (**(code **)(DAT_00015df8 + 0x58))
                (u_UefiDevOrder_00015458,&DAT_00012e00,3,local_res8,local_res20);
      lVar5 = local_res8;
      puVar6 = puVar16;
      if (puVar16 < (uint *)((longlong)puVar16 + local_res8)) {
        do {
          uVar18 = 0;
          uVar22 = 0;
          puVar2 = DAT_00018848;
          if (((ulonglong)(ushort)puVar6[1] - 2 & 0xfffffffffffffffc) != 0) {
            do {
              while (puVar15 = puVar2, puVar15 != (undefined8 *)0x0) {
                puVar2 = (undefined8 *)*puVar15;
                if ((char *)puVar15[4] == (char *)0x0) {
                  bVar23 = puVar15[0xc] != 0;
                }
                else {
                  bVar23 = *(char *)puVar15[4] == '\x05';
                }
                if (((!bVar23) &&
                    (*(short *)(puVar15 + 8) == *(short *)((longlong)puVar6 + uVar18 * 4 + 6))) &&
                   (sVar4 = FUN_00010e3c((longlong)puVar15),
                   (uint)CONCAT62(extraout_var,sVar4) == *puVar6)) {
                  if ((*(uint *)((longlong)puVar6 + uVar18 * 4 + 6) & 0xff000000) == 0) {
                    *(uint *)(puVar15 + 2) = *(uint *)(puVar15 + 2) | 1;
                  }
                  else {
                    *(uint *)(puVar15 + 2) = *(uint *)(puVar15 + 2) & 0xfffffffe;
                  }
                }
              }
              uVar22 = uVar22 + 1;
              uVar18 = (ulonglong)uVar22;
              lVar5 = local_res8;
              puVar2 = DAT_00018848;
            } while (uVar18 < (ulonglong)(ushort)puVar6[1] - 2 >> 2);
          }
          puVar6 = (uint *)((longlong)puVar6 + (ulonglong)(ushort)puVar6[1] + 4);
          puVar12 = local_res10;
        } while (puVar6 < (uint *)((longlong)puVar16 + lVar5));
      }
      (**(code **)(DAT_00015df0 + 0x48))(puVar16);
    }
  }
  (**(code **)(DAT_00015df0 + 0x48))(puVar12);
  return;
}

