
void FUN_00010868(longlong param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  short *psVar4;
  longlong lVar5;
  ushort uVar6;
  short sVar7;
  uint uVar8;
  longlong lVar9;
  undefined6 extraout_var;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined6 extraout_var_00;
  wchar_t *pwVar12;
  ulonglong uVar13;
  wchar_t *pwVar14;
  ushort uVar15;
  ushort uVar16;
  short *psVar17;
  ulonglong uVar18;
  ushort uVar19;
  ushort uVar20;
  bool bVar21;
  ulonglong local_res10;
  longlong local_res18;
  ushort auStack_68 [24];
  
  uVar18 = 0;
  local_res18 = 0;
  local_res10 = 0;
  uVar20 = 0;
  lVar9 = FUN_000068dc(u_BootOrder_00015ff8,&DAT_000142a0,0,&local_res10,&local_res18);
  lVar5 = local_res18;
  if (-1 < lVar9) {
    cVar1 = (&DAT_00001256)[param_1];
    if (cVar1 == '\x01') {
      uVar15 = 0;
      uVar19 = uVar20;
      uVar13 = local_res10;
      puVar2 = DAT_0001a668;
      if ((local_res10 & 0xfffffffffffffffe) != 0) {
        do {
          while (puVar3 = puVar2, puVar3 != (undefined8 *)0x0) {
            puVar2 = (undefined8 *)*puVar3;
            if ((char *)puVar3[4] == (char *)0x0) {
              bVar21 = puVar3[0xc] != 0;
            }
            else {
              bVar21 = *(char *)puVar3[4] == '\x05';
            }
            uVar13 = local_res10;
            if ((!bVar21) && (*(short *)(puVar3 + 8) == *(short *)(lVar5 + uVar18 * 2))) {
              uVar6 = FUN_000126bc((longlong)puVar3);
              uVar13 = 0;
              uVar8 = (uint)CONCAT62(extraout_var,uVar6);
              uVar16 = uVar20;
              if (uVar19 != 0) {
                do {
                  uVar16 = (ushort)uVar13;
                  if (uVar8 == auStack_68[uVar13]) break;
                  uVar16 = uVar16 + 1;
                  uVar13 = (ulonglong)uVar16;
                } while (uVar16 < uVar19);
              }
              pwVar14 = u_Windows_Boot_Manager_00016e38;
              for (pwVar12 = (wchar_t *)puVar3[3]; (*pwVar12 != L'\0' && (*pwVar12 == *pwVar14));
                  pwVar12 = pwVar12 + 1) {
                pwVar14 = pwVar14 + 1;
              }
              uVar13 = local_res10;
              if (((*pwVar12 != *pwVar14) || (uVar8 != 0x1a)) && (uVar16 == uVar19)) {
                uVar10 = (ulonglong)uVar19;
                uVar19 = uVar19 + 1;
                auStack_68[uVar10] = uVar6;
              }
            }
          }
          uVar15 = uVar15 + 1;
          uVar18 = (ulonglong)uVar15;
          puVar2 = DAT_0001a668;
        } while (uVar18 < uVar13 >> 1);
      }
      psVar4 = DAT_00017888;
      uVar15 = FUN_0000fa20(DAT_00017888);
      uVar18 = 0;
      if (uVar19 != 0) {
        do {
          uVar13 = 0;
          uVar16 = uVar20;
          if (uVar15 != 0) {
            uVar10 = (ulonglong)auStack_68[uVar18];
            do {
              uVar11 = FUN_0000fa4c(psVar4,(short)uVar10);
              uVar16 = (ushort)uVar13;
              if (((short)uVar11 != -1) &&
                 (*(short *)(&DAT_00001277 + (uVar13 & 0xffff) * 2 + param_1) == (short)uVar11)) {
                *(undefined2 *)(&DAT_00001277 + (uVar13 & 0xffff) * 2 + param_1) = 0xffff;
                break;
              }
              uVar16 = uVar16 + 1;
              uVar13 = (ulonglong)uVar16;
            } while (uVar16 < uVar15);
          }
          if (uVar16 == uVar15) {
            auStack_68[uVar18 & 0xffff] = 0xffff;
          }
          uVar16 = (short)uVar18 + 1;
          uVar18 = (ulonglong)uVar16;
        } while (uVar16 < uVar19);
      }
      if (uVar15 != 0) {
        psVar17 = (short *)(&DAT_00001277 + param_1);
        uVar18 = (ulonglong)uVar15;
        do {
          if ((*psVar17 == -1) && (uVar15 = uVar20, uVar19 != 0)) {
            do {
              if (auStack_68[uVar15] != 0xffff) {
                uVar11 = FUN_0000fa4c(psVar4,auStack_68[uVar15]);
                if ((short)uVar11 != -1) {
                  *psVar17 = (short)uVar11;
                }
                auStack_68[uVar15] = 0xffff;
                break;
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < uVar19);
          }
          psVar17 = psVar17 + 1;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
    }
    else if ((cVar1 != '\0') && (cVar1 == '\x02')) {
      uVar13 = local_res10;
      puVar2 = DAT_0001a668;
      uVar19 = uVar20;
      if ((local_res10 & 0xfffffffffffffffe) != 0) {
        do {
          while (puVar3 = puVar2, puVar3 != (undefined8 *)0x0) {
            puVar2 = (undefined8 *)*puVar3;
            uVar13 = local_res10;
            if (*(short *)(puVar3 + 8) == *(short *)(lVar5 + uVar18 * 2)) {
              if ((char *)puVar3[4] == (char *)0x0) {
                bVar21 = puVar3[0xc] != 0;
              }
              else {
                bVar21 = *(char *)puVar3[4] == '\x05';
              }
              if (bVar21) {
                uVar8 = (uint)*(byte *)(puVar3 + 9);
              }
              else {
                sVar7 = FUN_000126bc((longlong)puVar3);
                uVar8 = (uint)CONCAT62(extraout_var_00,sVar7);
              }
              uVar13 = 0;
              uVar15 = 0;
              if (uVar20 != 0) {
                do {
                  uVar15 = (ushort)uVar13;
                  if (uVar8 == auStack_68[uVar13]) break;
                  uVar15 = uVar15 + 1;
                  uVar13 = (ulonglong)uVar15;
                } while (uVar15 < uVar20);
              }
              uVar13 = local_res10;
              if (uVar15 == uVar20) {
                uVar10 = (ulonglong)uVar20;
                uVar20 = uVar20 + 1;
                auStack_68[uVar10] = (ushort)uVar8;
              }
            }
          }
          uVar18 = (ulonglong)(ushort)(uVar19 + 1);
          puVar2 = DAT_0001a668;
          uVar19 = uVar19 + 1;
        } while (uVar18 < uVar13 >> 1);
      }
      psVar4 = DAT_00017878;
      uVar19 = FUN_0000fa20(DAT_00017878);
      uVar18 = 0;
      if (uVar20 != 0) {
        do {
          uVar13 = 0;
          uVar15 = 0;
          if (uVar19 != 0) {
            uVar10 = (ulonglong)auStack_68[uVar18];
            do {
              uVar11 = FUN_0000fa4c(psVar4,(short)uVar10);
              uVar15 = (ushort)uVar13;
              if (((short)uVar11 != -1) &&
                 (*(short *)(param_1 + 0x1297 + (uVar13 & 0xffff) * 2) == (short)uVar11)) {
                *(undefined2 *)(param_1 + 0x1297 + (uVar13 & 0xffff) * 2) = 0xffff;
                break;
              }
              uVar15 = uVar15 + 1;
              uVar13 = (ulonglong)uVar15;
            } while (uVar15 < uVar19);
          }
          if (uVar15 == uVar19) {
            auStack_68[uVar18 & 0xffff] = 0xffff;
          }
          uVar15 = (short)uVar18 + 1;
          uVar18 = (ulonglong)uVar15;
        } while (uVar15 < uVar20);
      }
      if (uVar19 != 0) {
        psVar17 = (short *)(param_1 + 0x1297);
        uVar18 = (ulonglong)uVar19;
        do {
          if ((*psVar17 == -1) && (uVar13 = 0, uVar20 != 0)) {
            do {
              if (auStack_68[uVar13] != 0xffff) {
                uVar11 = FUN_0000fa4c(psVar4,auStack_68[uVar13]);
                if ((short)uVar11 != -1) {
                  *psVar17 = (short)uVar11;
                }
                auStack_68[uVar13] = 0xffff;
                break;
              }
              uVar19 = (short)uVar13 + 1;
              uVar13 = (ulonglong)uVar19;
            } while (uVar19 < uVar20);
          }
          psVar17 = psVar17 + 1;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
    }
    (**(code **)(DAT_000178a8 + 0x48))(lVar5);
  }
  return;
}

