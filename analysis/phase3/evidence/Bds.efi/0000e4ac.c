
void FUN_0000e4ac(void)

{
  undefined8 *puVar1;
  short sVar2;
  uint *puVar3;
  longlong lVar4;
  uint *puVar5;
  undefined6 extraout_var;
  undefined6 extraout_var_00;
  uint *puVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  uint *puVar9;
  wchar_t *pwVar10;
  ushort uVar11;
  uint *puVar12;
  ulonglong uVar13;
  uint *puVar14;
  ulonglong uVar15;
  ushort uVar16;
  bool bVar17;
  uint *local_res8;
  ushort local_res10;
  ushort local_res18;
  ushort local_res20;
  uint local_78;
  longlong local_70;
  uint *local_68;
  uint *local_60;
  uint *local_58;
  
  puVar6 = (uint *)0x0;
  local_70 = 0;
  local_res8 = (uint *)0x0;
  if (DAT_00018840 == 0) {
    pwVar10 = u_UefiDevOrder_00015458;
    puVar3 = puVar6;
    puVar12 = puVar6;
  }
  else {
    puVar3 = (uint *)FUN_000065fc(DAT_00018840 * 2);
    if (puVar3 == (uint *)0x0) {
      return;
    }
    local_60 = puVar3;
    lVar4 = FUN_000068d4(u_UefiDevOrder_00015458,&DAT_00012e00,0,&local_70,(longlong *)&local_res8);
    puVar12 = local_res8;
    if (lVar4 < 0) {
      local_70 = 0;
      puVar12 = puVar6;
    }
    local_68 = puVar12;
    puVar5 = (uint *)FUN_000065fc((DAT_00018840 * 5 + 5) * 2);
    puVar6 = puVar5;
    local_58 = puVar5;
    if (puVar5 == (uint *)0x0) goto LAB_0000e99f;
    local_res20 = FUN_0000e1a0(DAT_00015dd0);
    local_res18 = 0;
    if (local_res20 != 0) {
      do {
        puVar6 = local_58;
        if (*(short *)((ulonglong)local_res18 * 7 + (longlong)DAT_00015dd0) == 0) break;
        uVar11 = *(ushort *)((ulonglong)local_res18 * 7 + (longlong)DAT_00015dd0);
        *(undefined2 *)(puVar5 + 1) = 2;
        local_res8 = (uint *)((ulonglong)local_res8 & 0xffffffffffff0000);
        *puVar5 = (uint)uVar11;
        lVar4 = local_70;
        puVar6 = puVar12;
        if (puVar12 < (uint *)((longlong)puVar12 + local_70)) {
          do {
            puVar3 = local_60;
            local_78 = (uint)uVar11;
            uVar13 = 0;
            if (((uint)uVar11 == *puVar12) &&
               (local_res10 = 0, ((ulonglong)(ushort)puVar12[1] - 2 & 0xfffffffffffffffc) != 0)) {
              do {
                uVar16 = 0xffff;
                puVar1 = DAT_00018848;
                lVar4 = local_70;
                puVar6 = local_68;
                while (puVar8 = puVar1, local_70 = lVar4, local_68 = puVar6,
                      puVar8 != (undefined8 *)0x0) {
                  puVar1 = (undefined8 *)*puVar8;
                  uVar16 = uVar16 + 1;
                  if ((char *)puVar8[4] == (char *)0x0) {
                    bVar17 = puVar8[0xc] != 0;
                  }
                  else {
                    bVar17 = *(char *)puVar8[4] == '\x05';
                  }
                  if ((((!bVar17) && (*(char *)((longlong)puVar8 + 0x69) == '\0')) &&
                      (*(short *)((longlong)puVar3 + (ulonglong)uVar16 * 2) == 0)) &&
                     ((sVar2 = FUN_00010e3c((longlong)puVar8), lVar4 = local_70, puVar6 = local_68,
                      (uint)CONCAT62(extraout_var,sVar2) == local_78 &&
                      (*(short *)(puVar8 + 8) == *(short *)((longlong)puVar12 + uVar13 * 4 + 6)))))
                  {
                    *(short *)(puVar5 + 1) = (short)puVar5[1] + 4;
                    *(uint *)((longlong)puVar5 + ((ulonglong)local_res8 & 0xffff) * 4 + 6) =
                         (uint)*(ushort *)(puVar8 + 8);
                    *(undefined2 *)((longlong)puVar3 + (ulonglong)uVar16 * 2) = 0xffff;
                    local_res8 = (uint *)CONCAT62(local_res8._2_6_,(short)local_res8 + 1);
                  }
                }
                local_res10 = local_res10 + 1;
                uVar13 = (ulonglong)local_res10;
              } while (uVar13 < (ulonglong)(ushort)puVar12[1] - 2 >> 2);
            }
            puVar12 = (uint *)((longlong)puVar12 + (ulonglong)(ushort)puVar12[1] + 4);
            puVar3 = local_60;
          } while (puVar12 < (uint *)((longlong)puVar6 + lVar4));
        }
        uVar16 = 0xffff;
        puVar12 = puVar6;
        puVar1 = DAT_00018848;
        while (puVar8 = puVar1, puVar8 != (undefined8 *)0x0) {
          puVar1 = (undefined8 *)*puVar8;
          uVar16 = uVar16 + 1;
          if ((char *)puVar8[4] == (char *)0x0) {
            bVar17 = puVar8[0xc] != 0;
          }
          else {
            bVar17 = *(char *)puVar8[4] == '\x05';
          }
          puVar12 = local_68;
          if (((!bVar17) && (*(char *)((longlong)puVar8 + 0x69) == '\0')) &&
             ((*(short *)((longlong)puVar3 + (ulonglong)uVar16 * 2) == 0 &&
              (sVar2 = FUN_00010e3c((longlong)puVar8), puVar12 = local_68,
              (uint)CONCAT62(extraout_var_00,sVar2) == (uint)uVar11)))) {
            *(short *)(puVar5 + 1) = (short)puVar5[1] + 4;
            *(uint *)((longlong)puVar5 + ((ulonglong)local_res8 & 0xffff) * 4 + 6) =
                 (uint)*(ushort *)(puVar8 + 8);
            local_res8 = (uint *)CONCAT62(local_res8._2_6_,(short)local_res8 + 1);
            *(undefined2 *)((longlong)puVar3 + (ulonglong)uVar16 * 2) = 0xffff;
          }
        }
        if (2 < (ushort)puVar5[1]) {
          uVar13 = (ulonglong)(ushort)puVar5[1] - 2 >> 2;
          puVar1 = DAT_00018848;
          while( true ) {
            puVar8 = puVar1;
            uVar11 = 0;
            if (puVar8 == (undefined8 *)0x0) break;
            puVar1 = (undefined8 *)*puVar8;
            if ((short)uVar13 != 0) {
              puVar6 = (uint *)((longlong)puVar5 + 6);
              uVar15 = uVar13 & 0xffff;
              do {
                if ((short)*puVar6 == *(short *)(puVar8 + 8)) {
                  if ((*(byte *)(puVar8 + 2) & 1) == 0) {
                    *puVar6 = *puVar6 | 0xff000000;
                  }
                  else {
                    *(undefined2 *)((longlong)puVar6 + 2) = 0;
                  }
                }
                puVar6 = puVar6 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          puVar6 = (uint *)FUN_000065fc((ulonglong)(ushort)puVar5[1] + 4);
          if (puVar6 != (uint *)0x0) {
            *puVar6 = *puVar5;
            *(short *)(puVar6 + 1) = (short)puVar5[1];
            if ((short)uVar13 != 0) {
              uVar13 = uVar13 & 0xffff;
              puVar14 = (uint *)((longlong)puVar5 + 6);
              puVar9 = puVar14;
              uVar15 = uVar13;
              do {
                if ((*puVar9 & 0xff000000) == 0) {
                  uVar7 = (ulonglong)uVar11;
                  uVar11 = uVar11 + 1;
                  *(uint *)((longlong)puVar6 + uVar7 * 4 + 6) = *puVar9;
                }
                puVar9 = puVar9 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
              do {
                if ((*puVar14 & 0xff000000) != 0) {
                  uVar15 = (ulonglong)uVar11;
                  uVar11 = uVar11 + 1;
                  *(uint *)((longlong)puVar6 + uVar15 * 4 + 6) = *puVar14;
                }
                puVar14 = puVar14 + 1;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
            (**(code **)(DAT_00015df0 + 0x160))(puVar5,puVar6,(ulonglong)(ushort)puVar5[1] + 4);
            (**(code **)(DAT_00015df0 + 0x48))(puVar6);
          }
          puVar5 = (uint *)((longlong)puVar5 + (ulonglong)(ushort)puVar5[1] + 4);
        }
        local_res18 = local_res18 + 1;
        puVar6 = local_58;
      } while (local_res18 < local_res20);
    }
    lVar4 = (longlong)puVar5 - (longlong)puVar6;
    if (lVar4 != 0) {
      (**(code **)(DAT_00015df8 + 0x58))(u_UefiDevOrder_00015458,&DAT_00012e00,3,lVar4,puVar6);
      (**(code **)(DAT_00015df8 + 0x58))(u_OriUefiDevOrder_000158f0,&DAT_00012e00,3,lVar4,puVar6);
      goto LAB_0000e99f;
    }
    (**(code **)(DAT_00015df8 + 0x58))(u_UefiDevOrder_00015458,&DAT_00012e00,0,0,0);
    pwVar10 = u_OriUefiDevOrder_000158f0;
  }
  (**(code **)(DAT_00015df8 + 0x58))(pwVar10,&DAT_00012e00,0,0,0);
LAB_0000e99f:
  if (puVar3 != (uint *)0x0) {
    (**(code **)(DAT_00015df0 + 0x48))(puVar3);
  }
  if (puVar6 != (uint *)0x0) {
    (**(code **)(DAT_00015df0 + 0x48))(puVar6);
  }
  if (puVar12 != (uint *)0x0) {
    (**(code **)(DAT_00015df0 + 0x48))(puVar12);
  }
  return;
}

