
void Bds_AdjustEfiOsBootOrder(void)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  code *pcVar4;
  ushort uVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint *puVar8;
  ushort *puVar9;
  char *pcVar10;
  ulonglong uVar11;
  char *pcVar12;
  ulonglong uVar13;
  undefined8 ******in_R9;
  ulonglong uVar14;
  ulonglong uVar15;
  ushort uVar16;
  undefined4 local_res10 [2];
  undefined8 *****local_res18;
  char *local_res20;
  ulonglong local_78;
  undefined4 local_70;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  ushort local_60 [16];
  
  uVar15 = 0;
  uVar16 = 0;
  bVar3 = false;
  uVar5 = FUN_00009420((longlong *)&local_res20);
  pcVar10 = local_res20;
  uVar11 = uVar15;
  pcVar4 = (code *)PTR_FUN_00013170;
  if (uVar5 != 0) {
    while (pcVar4 != (code *)0x0) {
      (*pcVar4)(pcVar10,uVar5);
      uVar11 = uVar11 + 1;
      pcVar4 = (code *)(&PTR_FUN_00013170)[uVar11];
    }
    bVar2 = false;
    uVar11 = (ulonglong)uVar5;
    if (uVar11 != 0) {
      pcVar12 = pcVar10 + 0x2a;
      do {
        uVar14 = 0;
        if (((pcVar12[-0x2a] == '\0') && (pcVar1 = *(char **)(pcVar12 + -10), *pcVar1 == '\x04')) &&
           (pcVar1[1] == '\x01')) {
          uVar6 = FUN_00008a00((longlong)pcVar1);
          if (uVar6 == 0) {
            if ((pcVar1[0x28] == '\x02') && (*pcVar12 != '\0')) {
              FUN_00006d0c(local_60,(ushort *)u_Boot_04X_000145b0,
                           (ulonglong)*(ushort *)(pcVar12 + -2),in_R9);
              in_R9 = (undefined8 ******)0x0;
              (**(code **)(DAT_00015df8 + 0x58))(local_60,&DAT_000141e0,7,0,0);
              bVar2 = true;
              pcVar12[-0x2a] = '\x01';
              bVar3 = true;
            }
          }
          else if ((*pcVar12 == '\0') && (uVar11 != 0)) {
            puVar9 = (ushort *)(pcVar10 + 0x28);
            bVar2 = bVar3;
            do {
              if ((((char)puVar9[-0x14] == '\0') && (uVar15 != uVar14)) &&
                 (lVar7 = FUN_00008b48(pcVar1,*(longlong *)(puVar9 + -4)), lVar7 == 0)) {
                FUN_00006d0c(local_60,(ushort *)u_Boot_04X_000145b0,(ulonglong)*puVar9,in_R9);
                (**(code **)(DAT_00015df8 + 0x58))(local_60,&DAT_000141e0,7,0,0);
                local_6c = 0xdf73;
                local_res18 = (undefined8 ******)0x0;
                local_6a = 0x4ac8;
                local_78 = 0;
                local_res10[0] = 0;
                in_R9 = &local_res18;
                *(char *)(puVar9 + -0x14) = '\x01';
                bVar2 = true;
                local_70 = 0xc923ca9;
                local_68 = 0xb6;
                local_67 = 0xd2;
                local_66 = 0x98;
                local_65 = 0xdd;
                local_64 = 0xc3;
                local_63 = 0xd;
                local_62 = 0x99;
                local_61 = 0xfc;
                lVar7 = FUN_000068d4(u_UefiDevOrder_00015458,&local_70,local_res10,in_R9,
                                     (longlong *)&local_78);
                uVar6 = local_78;
                if (-1 < lVar7) {
                  for (; uVar6 < local_78 + (longlong)local_res18;
                      uVar6 = uVar6 + 4 + (ulonglong)*(ushort *)(uVar6 + 4)) {
                    uVar13 = 0;
                    if (((ulonglong)*(ushort *)(uVar6 + 4) - 2 & 0xfffffffffffffffc) != 0) {
                      puVar8 = (uint *)(uVar6 + 6);
                      do {
                        if (*puVar8 == (uint)*puVar9) {
                          *puVar8 = (uint)*(ushort *)(pcVar12 + -2);
                        }
                        uVar13 = uVar13 + 1;
                        puVar8 = puVar8 + 1;
                      } while (uVar13 < (ulonglong)*(ushort *)(uVar6 + 4) - 2 >> 2);
                    }
                  }
                  in_R9 = (undefined8 ******)local_res18;
                  (**(code **)(DAT_00015df8 + 0x58))
                            (u_UefiDevOrder_00015458,&local_70,local_res10[0],local_res18,local_78);
                  (**(code **)(DAT_00015df0 + 0x48))(local_78);
                }
              }
              uVar14 = uVar14 + 1;
              puVar9 = puVar9 + 0x18;
              pcVar10 = local_res20;
              bVar3 = bVar2;
            } while (uVar14 < uVar11);
          }
        }
        uVar15 = uVar15 + 1;
        pcVar12 = pcVar12 + 0x30;
      } while (uVar15 < uVar11);
      if ((bVar2) &&
         (lVar7 = FUN_000065fc(uVar11 * 2), uVar15 = uVar11, pcVar12 = pcVar10, lVar7 != 0)) {
        for (; uVar15 != 0; uVar15 = uVar15 - 1) {
          if (*pcVar12 == '\0') {
            *(undefined2 *)(lVar7 + (ulonglong)uVar16 * 2) = *(undefined2 *)(pcVar12 + 0x28);
            uVar16 = uVar16 + 1;
          }
          pcVar12 = pcVar12 + 0x30;
        }
        (**(code **)(DAT_00015df8 + 0x58))
                  (u_BootOrder_00014598,&DAT_000141e0,7,(ulonglong)uVar16 * 2,lVar7);
        (**(code **)(DAT_00015df0 + 0x48))(lVar7);
      }
      if (uVar11 != 0) {
        pcVar12 = pcVar10 + 8;
        do {
          (**(code **)(DAT_00015df0 + 0x48))(*(undefined8 *)pcVar12);
          pcVar12 = pcVar12 + 0x30;
          uVar11 = uVar11 - 1;
          pcVar10 = local_res20;
        } while (uVar11 != 0);
      }
    }
    (**(code **)(DAT_00015df0 + 0x48))(pcVar10);
  }
  return;
}

