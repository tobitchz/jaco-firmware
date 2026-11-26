
undefined8
FUN_000014fc(longlong param_1,int param_2,int param_3,int param_4,longlong param_5,ulonglong param_6
            ,ulonglong param_7,uint param_8,uint param_9,undefined4 *param_10,undefined4 *param_11,
            byte param_12)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  byte bVar8;
  longlong lVar9;
  ulonglong uVar10;
  char cVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  uint uVar16;
  longlong lVar17;
  char cVar18;
  byte *pbVar19;
  int iVar20;
  int local_58;
  int local_54;
  longlong local_50;
  longlong local_40;
  longlong local_38;
  ulonglong local_30;
  byte *local_28;
  
  uVar16 = param_8;
  lVar17 = (longlong)(int)param_8;
  lVar14 = (longlong)(int)param_9;
  lVar15 = (longlong)param_2;
  local_38 = 0;
  if ((int)param_8 < 0) {
    iVar20 = param_2 + param_8;
    param_8 = (param_8 ^ (int)param_8 >> 0x1f) - ((int)param_8 >> 0x1f);
  }
  else {
    if (-1 < (int)param_9) {
      param_8 = 0;
      local_50 = 0;
      if (param_6 == 0) {
        return 0;
      }
      local_30 = 0;
      local_28 = (byte *)(param_5 + 2);
      do {
        local_54 = 0;
        local_40 = 0;
        if (param_7 != 0) {
          iVar20 = (param_8 - param_2 * param_9) - uVar16;
          pbVar19 = local_28;
          do {
            if (((int)uVar16 <= (int)param_8) && ((int)param_9 <= local_54)) {
              if ((ulonglong)(longlong)(int)(param_2 + uVar16) < param_6) {
                if (((int)(param_2 + uVar16) <= (int)param_8) ||
                   ((int)(param_3 + param_9) <= local_54)) break;
                if (param_4 < 1) {
                  uVar1 = *param_10;
                  lVar9 = ((local_40 - lVar14) * lVar15 - lVar17) + local_50;
                  uVar2 = *(undefined4 *)(param_1 + lVar9 * 4);
                  cVar18 = (char)((uint)uVar2 >> 8);
                  cVar11 = (char)((uint)uVar2 >> 0x10);
                  if ((((char)uVar2 != (char)uVar1) || (cVar18 != (char)((uint)uVar1 >> 8))) ||
                     (cVar11 != (char)((uint)uVar1 >> 0x10))) {
                    if (((param_11 != (undefined4 *)0x0) &&
                        (uVar1 = *param_11, (char)uVar2 == (char)uVar1)) &&
                       ((cVar18 == (char)((uint)uVar1 >> 8) &&
                        (cVar11 == (char)((uint)uVar1 >> 0x10))))) {
                      bVar8 = param_12;
                      if (99 < param_12) {
                        bVar8 = 99;
                      }
                      if (bVar8 == 0) {
                        bVar8 = 1;
                      }
                      uVar10 = (ulonglong)
                               (int)((100 - (uint)bVar8) * (uint)pbVar19[-2] +
                                    (uint)*(byte *)(param_1 + lVar9 * 4) * (uint)bVar8);
                      auVar3._8_8_ = 0;
                      auVar3._0_8_ = uVar10;
                      lVar13 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar3,8);
                      pbVar19[-2] = (byte)((uVar10 - lVar13 >> 1) + lVar13 >> 6);
                      bVar8 = param_12;
                      if (99 < param_12) {
                        bVar8 = 99;
                      }
                      if (bVar8 == 0) {
                        bVar8 = 1;
                      }
                      uVar10 = (ulonglong)
                               (int)((100 - (uint)bVar8) * (uint)pbVar19[-1] +
                                    (uint)*(byte *)(param_1 + 1 + lVar9 * 4) * (uint)bVar8);
                      auVar4._8_8_ = 0;
                      auVar4._0_8_ = uVar10;
                      lVar13 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar4,8);
                      pbVar19[-1] = (byte)((uVar10 - lVar13 >> 1) + lVar13 >> 6);
                      bVar8 = param_12;
                      if (99 < param_12) {
                        bVar8 = 99;
                      }
                      if (bVar8 == 0) {
                        bVar8 = 1;
                      }
                      iVar12 = (100 - (uint)bVar8) * (uint)*pbVar19 +
                               (uint)*(byte *)(param_1 + 2 + lVar9 * 4) * (uint)bVar8;
                      goto LAB_000017bf;
                    }
LAB_00001996:
                    (**(code **)(DAT_00002e78 + 0x160))
                              (param_5 + ((longlong)local_54 * param_6 + local_30) * 4,
                               param_1 + (longlong)iVar20 * 4,4);
                  }
                }
                else {
LAB_00001605:
                  lVar9 = ((local_40 - lVar14) * lVar15 - lVar17) + local_50;
                  pbVar19[-2] = *(byte *)(param_1 + lVar9 * 4);
                  pbVar19[-1] = *(byte *)(param_1 + 1 + lVar9 * 4);
                  *pbVar19 = *(byte *)(param_1 + 2 + lVar9 * 4);
                }
              }
              else {
                if ((int)(param_3 + param_9) <= local_54) break;
                if (0 < param_4) goto LAB_00001605;
                uVar1 = *param_10;
                lVar9 = ((local_40 - lVar14) * lVar15 - lVar17) + local_50;
                uVar2 = *(undefined4 *)(param_1 + lVar9 * 4);
                cVar18 = (char)((uint)uVar2 >> 8);
                cVar11 = (char)((uint)uVar2 >> 0x10);
                if ((((char)uVar2 != (char)uVar1) || (cVar18 != (char)((uint)uVar1 >> 8))) ||
                   (cVar11 != (char)((uint)uVar1 >> 0x10))) {
                  if (((param_11 == (undefined4 *)0x0) ||
                      (uVar1 = *param_11, (char)uVar2 != (char)uVar1)) ||
                     ((cVar18 != (char)((uint)uVar1 >> 8) || (cVar11 != (char)((uint)uVar1 >> 0x10))
                      ))) goto LAB_00001996;
                  bVar8 = param_12;
                  if (99 < param_12) {
                    bVar8 = 99;
                  }
                  if (bVar8 == 0) {
                    bVar8 = 1;
                  }
                  uVar10 = (ulonglong)
                           (int)((100 - (uint)bVar8) * (uint)pbVar19[-2] +
                                (uint)*(byte *)(param_1 + lVar9 * 4) * (uint)bVar8);
                  auVar6._8_8_ = 0;
                  auVar6._0_8_ = uVar10;
                  lVar13 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar6,8);
                  pbVar19[-2] = (byte)((uVar10 - lVar13 >> 1) + lVar13 >> 6);
                  bVar8 = param_12;
                  if (99 < param_12) {
                    bVar8 = 99;
                  }
                  if (bVar8 == 0) {
                    bVar8 = 1;
                  }
                  uVar10 = (ulonglong)
                           (int)((100 - (uint)bVar8) * (uint)pbVar19[-1] +
                                (uint)*(byte *)(param_1 + 1 + lVar9 * 4) * (uint)bVar8);
                  auVar7._8_8_ = 0;
                  auVar7._0_8_ = uVar10;
                  lVar13 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar7,8);
                  pbVar19[-1] = (byte)((uVar10 - lVar13 >> 1) + lVar13 >> 6);
                  bVar8 = param_12;
                  if (99 < param_12) {
                    bVar8 = 99;
                  }
                  if (bVar8 == 0) {
                    bVar8 = 1;
                  }
                  iVar12 = (uint)*(byte *)(param_1 + 2 + lVar9 * 4) * (uint)bVar8 +
                           (100 - (uint)bVar8) * (uint)*pbVar19;
LAB_000017bf:
                  auVar5._8_8_ = 0;
                  auVar5._0_8_ = (longlong)iVar12;
                  lVar9 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar5,8);
                  *pbVar19 = (byte)(((ulonglong)(iVar12 - lVar9) >> 1) + lVar9 >> 6);
                }
              }
            }
            iVar20 = iVar20 + param_2;
            local_40 = local_40 + 1;
            local_54 = local_54 + 1;
            pbVar19 = pbVar19 + param_6 * 4;
          } while ((ulonglong)(longlong)local_54 < param_7);
        }
        local_28 = local_28 + 4;
        param_8 = param_8 + 1;
        local_50 = local_50 + 1;
        local_30 = (ulonglong)(int)param_8;
        if (param_6 <= local_30) {
          return 0;
        }
      } while( true );
    }
    param_8 = 0;
    iVar20 = param_2;
  }
  if ((int)param_9 < 0) {
    local_58 = (param_9 ^ (int)param_9 >> 0x1f) - ((int)param_9 >> 0x1f);
    iVar12 = param_3 + param_9;
  }
  else {
    local_58 = 0;
    iVar12 = param_3;
  }
  (**(code **)(DAT_00002e78 + 0x40))(4,(longlong)(iVar12 * iVar20) << 2,&local_38);
  FUN_00000de0(&DAT_00002c20,local_38,iVar20,iVar12,param_1,param_2,param_3,local_58,param_8);
  if (param_4 < 1) {
    if ((int)param_9 < 0) {
      param_9 = 0;
    }
    if ((int)uVar16 < 0) {
      uVar16 = 0;
    }
    FUN_000014fc(local_38,iVar20,iVar12,0,param_5,param_6,param_7,uVar16,param_9,param_10,param_11,
                 param_12);
  }
  if (local_38 != 0) {
    (**(code **)(DAT_00002e78 + 0x48))();
  }
  return 0;
}

