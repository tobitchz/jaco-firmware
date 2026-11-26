
void Bds_FboSyncBootOptionsFromDevOrder(void)

{
  char *pcVar1;
  undefined8 *puVar2;
  uint *puVar3;
  uint *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  char *pcVar8;
  int iVar9;
  ulonglong uVar10;
  uint *puVar11;
  uint *puVar12;
  ulonglong uVar13;
  short sVar14;
  uint uVar15;
  int iVar16;
  ulonglong uVar17;
  bool bVar18;
  ulonglong local_res8;
  ulonglong local_res10;
  uint *puStackX_18;
  uint *puStackX_20;
  
  local_res10 = 0;
  local_res8 = 0;
  if (DAT_00015db9 == '\0') {
    lVar5 = FUN_000068d4(u_UefiDevOrder_00015458,&DAT_00012e00,0,&local_res8,
                         (longlong *)&local_res10);
    if ((lVar5 < 0) || (uVar6 = local_res10, local_res8 + local_res10 <= local_res10)) {
      uVar17 = local_res8 & 0xffffffff;
    }
    else {
      do {
        uVar13 = (ulonglong)*(ushort *)(uVar6 + 4) - 2 >> 2 & 0xffff;
        uVar17 = 0;
        if ((int)uVar13 != 0) {
          puVar12 = (uint *)(uVar6 + 6);
          puVar2 = DAT_00018848;
          uVar10 = uVar13;
          do {
            while (puVar7 = puVar2, puVar7 != (undefined8 *)0x0) {
              puVar2 = (undefined8 *)*puVar7;
              if ((char *)puVar7[4] == (char *)0x0) {
                bVar18 = puVar7[0xc] != 0;
              }
              else {
                bVar18 = *(char *)puVar7[4] == '\x05';
              }
              if ((!bVar18) && ((short)*puVar12 == *(short *)(puVar7 + 8))) {
                if ((*puVar12 & 0xff000000) == 0) {
                  *(uint *)(puVar7 + 2) = *(uint *)(puVar7 + 2) | 1;
                }
                else {
                  *(uint *)(puVar7 + 2) = *(uint *)(puVar7 + 2) & 0xfffffffe;
                }
              }
            }
            puVar12 = puVar12 + 1;
            uVar10 = uVar10 - 1;
            puVar2 = DAT_00018848;
            uVar17 = uVar13;
          } while (uVar10 != 0);
        }
        uVar6 = uVar6 + 4 + (ulonglong)*(ushort *)(uVar6 + 4);
      } while (uVar6 < local_res8 + local_res10);
    }
    if (local_res10 != 0) {
      (**(code **)(DAT_00015df0 + 0x48))(local_res10);
    }
    puStackX_18 = (uint *)0x0;
    puVar12 = (uint *)0x0;
    puStackX_20 = (uint *)0x0;
    puVar11 = (uint *)0x0;
    local_res10 = 0;
    lVar5 = FUN_000068d4(u_FboLegacyDevOrder_00015910,&DAT_00012e00,0,&local_res8,
                         (longlong *)&puStackX_18);
    puVar3 = puStackX_18;
    if (-1 < lVar5) {
      lVar5 = FUN_000068d4(u_OldLegacyDevOrder_00014e18,&DAT_00013a08,0,&local_res10,
                           (longlong *)&puStackX_20);
      puVar4 = puStackX_20;
      if (((-1 < lVar5) && (local_res10 == local_res8)) &&
         (lVar5 = FUN_00006a40((longlong *)puVar3,(longlong *)puStackX_20,local_res8), lVar5 != 0))
      {
        sVar14 = -1;
        puVar2 = DAT_00018848;
        while (puVar7 = puVar2, puVar7 != (undefined8 *)0x0) {
          puVar2 = (undefined8 *)*puVar7;
          if ((char *)puVar7[4] == (char *)0x0) {
            bVar18 = puVar7[0xc] != 0;
          }
          else {
            bVar18 = *(char *)puVar7[4] == '\x05';
          }
          if ((bVar18) && (*(char *)((longlong)puVar7 + 0x69) == '\0')) {
            if (sVar14 != *(short *)(puVar7 + 8)) {
              uVar6 = FUN_0000e318(puVar7[0xc]);
              uVar15 = (uint)uVar6 & 0xffff;
              for (puVar12 = puVar3; puVar12 < (uint *)((longlong)puVar3 + local_res8);
                  puVar12 = (uint *)((longlong)puVar12 + (ulonglong)(ushort)puVar12[1] + 4)) {
                if (*puVar12 == uVar15) goto LAB_0001021a;
              }
              puVar12 = (uint *)0x0;
LAB_0001021a:
              for (puVar11 = puVar4; puVar11 < (uint *)(local_res10 + (longlong)puVar4);
                  puVar11 = (uint *)((longlong)puVar11 + (ulonglong)(ushort)puVar11[1] + 4)) {
                if (*puVar11 == uVar15) goto LAB_0001023f;
              }
              puVar11 = (uint *)0x0;
LAB_0001023f:
              sVar14 = *(short *)(puVar7 + 8);
              uVar17 = 0;
            }
            if ((puVar12 != (uint *)0x0) && (puVar11 != (uint *)0x0)) {
              pcVar8 = (char *)((longlong)puVar12 + 6);
              iVar9 = 0;
              pcVar1 = (char *)((ulonglong)(ushort)puVar12[1] + 4 + (longlong)puVar12);
              lVar5 = 0;
              iVar16 = (int)uVar17;
              if (pcVar8 < pcVar1) {
                do {
                  if (*pcVar8 == *(char *)((longlong)puVar11 + (longlong)iVar16 * 2 + 6))
                  goto LAB_00010288;
                  pcVar8 = pcVar8 + 2;
                  iVar9 = iVar9 + 1;
                  lVar5 = lVar5 + 1;
                } while (pcVar8 < pcVar1);
              }
              iVar9 = 0;
              lVar5 = 0;
LAB_00010288:
              uVar17 = (ulonglong)(iVar16 + 1);
              *(int *)((longlong)puVar7 + 0x44) =
                   *(int *)((longlong)puVar7 + 0x44) + (iVar9 - iVar16) * 0x100;
              if ((*(ushort *)((longlong)puVar12 + lVar5 * 2 + 6) & 0xff00) == 0) {
                *(uint *)(puVar7 + 2) = *(uint *)(puVar7 + 2) | 1;
              }
              else {
                *(uint *)(puVar7 + 2) = *(uint *)(puVar7 + 2) & 0xfffffffe;
              }
            }
          }
        }
      }
      if (puVar4 != (uint *)0x0) {
        (**(code **)(DAT_00015df0 + 0x48))(puVar4);
      }
    }
    if (puVar3 != (uint *)0x0) {
      (**(code **)(DAT_00015df0 + 0x48))(puVar3);
    }
  }
  return;
}

