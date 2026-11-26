
ulonglong FUN_00002b84(char *param_1,ulonglong param_2,ulonglong param_3,byte *param_4,
                      ulonglong *param_5,ulonglong *param_6)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char *pcVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  char *pcVar13;
  char *pcVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong *puVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  ulonglong uVar21;
  bool bVar22;
  char local_res10;
  byte *local_res20;
  ulonglong local_c8;
  char *local_b8;
  ulonglong local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  ulonglong local_90;
  ulonglong local_88;
  longlong local_80;
  ulonglong local_78;
  char *local_70;
  ulonglong local_68;
  undefined8 local_60;
  
  if (param_2 == 0) {
    uVar7 = (ulonglong)((uint)param_3 & 0x2000);
    if ((param_3 & 0x2000) == 0) goto LAB_00002bd4;
  }
  else {
    uVar7 = (ulonglong)((uint)param_3 & 0x2000);
    if (((param_3 & 0x2000) == 0) && (param_1 == (char *)0x0)) {
      return 0;
    }
  }
  if (param_4 == (byte *)0x0) {
    return 0;
  }
LAB_00002bd4:
  uVar17 = 1000000;
  lVar15 = 2;
  if ((param_3 & 0x40) == 0) {
    if (1000000 < param_2) {
      return 0;
    }
    uVar21 = 1;
  }
  else {
    if (1000000 < param_2) {
      return 0;
    }
    uVar21 = 2;
  }
  uVar11 = uVar21;
  if ((param_3 >> 8 & 1) == 0) {
    uVar6 = FUN_00003b14((char *)param_4);
    if (uVar17 < uVar6) {
      return 0;
    }
    lVar15 = 1;
    local_78 = 0xff;
  }
  else {
    uVar6 = FUN_00003ae4((short *)param_4);
    if (uVar17 < uVar6) {
      return 0;
    }
    local_78 = 0xffff;
  }
  local_80 = lVar15;
  if (uVar7 == 0) {
    if (param_2 == 0) {
      return 0;
    }
  }
  else if (param_2 == 0) {
    param_1 = (char *)0x0;
  }
  local_70 = (char *)0x0;
  local_c8 = 0;
  local_b8 = (char *)0x0;
  if (param_1 != (char *)0x0) {
    local_70 = param_1;
    local_b8 = param_1 + (param_2 - 1) * (uVar11 & 0xffffffff);
  }
  if (lVar15 == 1) {
    iVar5 = 0;
  }
  else {
    iVar5 = (int)(char)param_4[1] << 8;
  }
  uVar17 = (ulonglong)*param_4;
  uVar7 = (ulonglong)iVar5;
  while( true ) {
    uVar11 = 1;
    local_a0 = (uVar17 | uVar7) & local_78;
    if ((local_a0 == 0) || ((param_1 != (char *)0x0 && (local_b8 <= param_1)))) break;
    uVar7 = 0;
    uVar17 = 0;
    cVar3 = '\0';
    local_88 = 0;
    bVar2 = false;
    local_res10 = '\0';
    param_3 = (ulonglong)((uint)param_3 & 0x2140);
    local_90 = 0;
    local_98 = 1;
    bVar22 = false;
    local_a8 = 0;
    if (local_a0 == 10) {
      local_res20 = param_4 + local_80;
      if (local_80 == 1) {
        iVar5 = 0;
      }
      else {
        iVar5 = (int)(char)local_res20[1] << 8;
      }
LAB_00003067:
      pcVar9 = &DAT_00004a10;
      local_a0 = ((longlong)iVar5 | (ulonglong)*local_res20) & local_78;
      if (local_a0 != 0xd) {
LAB_000035f8:
        local_res20 = local_res20 + -local_80;
      }
    }
    else if (local_a0 == 0xd) {
      local_res20 = param_4 + local_80;
      if (local_80 == 1) {
        iVar5 = 0;
      }
      else {
        iVar5 = (int)(char)local_res20[1] << 8;
      }
LAB_0000300e:
      local_a0 = ((longlong)iVar5 | (ulonglong)*local_res20) & local_78;
      if (local_a0 != 10) {
        pcVar9 = &DAT_00004efc;
        goto LAB_000035f8;
      }
      pcVar9 = &DAT_00004a10;
    }
    else {
      puVar12 = param_6;
      puVar18 = param_5;
      if (local_a0 == 0x25) {
LAB_00002d53:
        while( true ) {
          param_4 = param_4 + local_80;
          if (local_80 == 1) {
            iVar5 = 0;
          }
          else {
            iVar5 = (int)(char)param_4[1] << 8;
          }
          local_a0 = ((ulonglong)*param_4 | (longlong)iVar5) & local_78;
          local_res20 = param_4;
          if (local_a0 < 0x2e) break;
          if (local_a0 == 0x2e) {
            param_3 = param_3 | 0x800;
          }
          else if (local_a0 == 0x30) {
            if ((param_3 >> 0xb & 1) == 0) {
              param_3 = param_3 | 0x20;
            }
LAB_00002e8e:
            uVar6 = 0;
            while ((0x2f < local_a0 && (local_a0 < 0x3a))) {
              param_4 = param_4 + local_80;
              uVar6 = (local_a0 - 0x30) + uVar6 * 10;
              if (local_80 == 1) {
                iVar5 = 0;
              }
              else {
                iVar5 = (int)(char)param_4[1] << 8;
              }
              local_a0 = ((ulonglong)*param_4 | (longlong)iVar5) & local_78;
            }
            param_4 = param_4 + -local_80;
            uVar7 = uVar6;
            local_a8 = uVar6;
            if ((param_3 >> 0xb & 1) != 0) goto LAB_00002e2f;
            param_3 = param_3 | 0x200;
            local_90 = uVar6;
            uVar17 = uVar6;
          }
          else {
            if (local_a0 < 0x31) goto LAB_00002f23;
            if (local_a0 < 0x3a) goto LAB_00002e8e;
            if ((local_a0 != 0x4c) && (local_a0 != 0x6c)) goto LAB_00002f23;
            param_3 = param_3 | 0x10;
          }
        }
        if (local_a0 == 0x2d) {
          param_3 = param_3 | 1;
          goto LAB_00002d53;
        }
        if (local_a0 != 0) {
          if (local_a0 == 0x20) {
            param_3 = param_3 | 4;
          }
          else if (local_a0 == 0x2a) {
            if ((param_3 >> 0xb & 1) == 0) {
              param_3 = param_3 | 0x200;
              if (puVar12 == (ulonglong *)0x0) {
                local_90 = *puVar18;
                puVar18 = puVar18 + 1;
                param_5 = puVar18;
              }
              else {
                local_90 = *puVar12;
                puVar12 = puVar12 + 1;
                param_6 = puVar12;
              }
              uVar17 = local_90;
            }
            else {
              if (puVar12 == (ulonglong *)0x0) {
                uVar6 = *puVar18;
                puVar18 = puVar18 + 1;
                param_5 = puVar18;
              }
              else {
                uVar6 = *puVar12;
                puVar12 = puVar12 + 1;
                param_6 = puVar12;
              }
LAB_00002e2f:
              local_98 = uVar6;
              uVar11 = uVar6;
            }
          }
          else if (local_a0 == 0x2b) {
            param_3 = param_3 | 2;
          }
          else {
            if (local_a0 != 0x2c) goto LAB_00002f23;
            param_3 = param_3 | 8;
          }
          goto LAB_00002d53;
        }
        local_res20 = param_4 + -local_80;
        uVar11 = 0;
        local_98 = 0;
LAB_00002f23:
        uVar6 = param_3;
        if (local_a0 < 0x68) {
          if (local_a0 != 0x67) {
            if (local_a0 == 10) {
              local_res20 = local_res20 + local_80;
              if (local_80 == 1) {
                iVar5 = 0;
              }
              else {
                iVar5 = (int)(char)local_res20[1] << 8;
              }
              goto LAB_00003067;
            }
            if (local_a0 == 0xd) {
              local_res20 = local_res20 + local_80;
              if (local_80 == 1) {
                iVar5 = 0;
              }
              else {
                iVar5 = (int)(char)local_res20[1] << 8;
              }
              goto LAB_0000300e;
            }
            if (local_a0 == 0x53) goto LAB_0000325e;
            if (local_a0 == 0x58) goto LAB_00003379;
            if (local_a0 == 0x61) goto LAB_00003263;
            if (local_a0 == 99) {
              if (puVar12 == (ulonglong *)0x0) {
                uVar1 = (ushort)*puVar18;
                param_5 = puVar18 + 1;
              }
              else {
                uVar1 = (ushort)*puVar12;
                param_6 = puVar12 + 1;
              }
              local_68 = (ulonglong)uVar1;
              pcVar9 = (char *)&local_68;
              goto LAB_00002fb6;
            }
            if (local_a0 != 100) goto LAB_000031ac;
            goto LAB_00003396;
          }
          if (puVar12 == (ulonglong *)0x0) {
            uVar17 = *puVar18;
            param_5 = puVar18 + 1;
          }
          else {
            uVar17 = *puVar12;
            param_6 = puVar12 + 1;
          }
          if (uVar17 == 0) {
            pcVar9 = s_<null_guid>_00004eb8;
            bVar22 = bVar2;
          }
          else {
            FUN_00003ac0();
            local_res10 = '\0';
            pcVar9 = (char *)&local_60;
            uVar11 = local_98;
            uVar7 = local_a8;
          }
        }
        else if (local_a0 == 0x70) {
          param_3 = param_3 & 0xffffffffffffffd9 | 0x10;
LAB_00003379:
          param_3 = param_3 | 0x20;
LAB_00003383:
          uVar6 = param_3 | 0x80;
LAB_00003388:
          if (-1 < (char)uVar6) {
            uVar6 = uVar6 & 0xfffffffffffffffd | 0x4000;
          }
LAB_00003396:
          if ((uVar6 & 0x10) == 0) {
            if (puVar12 == (ulonglong *)0x0) {
              uVar7 = (ulonglong)(int)*puVar18;
              param_5 = puVar18 + 1;
            }
            else {
              uVar7 = (ulonglong)(int)*puVar12;
LAB_000033da:
              param_6 = puVar12 + 1;
            }
          }
          else {
            if (puVar12 != (ulonglong *)0x0) {
              uVar7 = *puVar12;
              goto LAB_000033da;
            }
            uVar7 = *puVar18;
            param_5 = puVar18 + 1;
          }
          cVar3 = '\0';
          if ((uVar6 & 4) != 0) {
            cVar3 = ' ';
          }
          if ((uVar6 & 2) != 0) {
            cVar3 = '+';
          }
          bVar22 = (uVar6 & 8) != 0;
          if ((char)uVar6 < '\0') {
            uVar4 = 0x10;
            bVar22 = false;
            if (((uVar6 & 0x10) == 0) && (bVar22 = false, (longlong)uVar7 < 0)) {
              uVar7 = uVar7 & 0xffffffff;
            }
          }
          else {
            uVar4 = 10;
            if (bVar22) {
              uVar6 = uVar6 & 0xffffffffffffffdf;
              uVar11 = 1;
            }
            if (((longlong)uVar7 < 0) && (uVar6 >> 0xe == 0)) {
              uVar7 = -uVar7;
              cVar3 = '-';
            }
            else if ((uVar6 >> 0xe != 0) && ((uVar6 & 0x10) == 0)) {
              uVar7 = uVar7 & 0xffffffff;
            }
          }
          puVar20 = &local_60;
          local_60._0_1_ = 0;
          uVar16 = uVar7;
          do {
            puVar20 = (undefined8 *)((longlong)puVar20 + 1);
            uVar8 = uVar16 / uVar4;
            *(undefined *)puVar20 = (&DAT_00004d60)[uVar16 % (ulonglong)uVar4];
            uVar16 = uVar8;
          } while (uVar8 != 0);
          local_a8 = (longlong)puVar20 - (longlong)&local_60;
          if (uVar7 == 0) {
            local_a8 = local_a8 & -(ulonglong)(uVar11 != 0);
          }
          pcVar9 = (char *)((longlong)&local_60 + local_a8);
          local_88 = local_a8 % 3;
          if (local_88 != 0) {
            local_88 = 3 - local_88;
          }
          if ((bVar22) && (local_a8 != 0)) {
            local_a8 = local_a8 + (local_a8 - 1) / 3;
          }
          if (cVar3 != '\0') {
            local_a8 = local_a8 + 1;
            uVar11 = uVar11 + 1;
          }
          param_3 = uVar6 | 0x1000;
          local_res10 = '\x01';
          uVar7 = local_a8;
          if (((((uVar6 & 0x20) != 0) && ((uVar6 & 1) == 0)) && ((uVar6 & 0x200) != 0)) &&
             ((uVar6 & 0x800) == 0)) {
            uVar11 = uVar17;
          }
        }
        else {
          if (local_a0 != 0x72) {
            if (local_a0 == 0x73) {
LAB_0000325e:
              param_3 = param_3 | 0x400;
LAB_00003263:
              if (puVar12 == (ulonglong *)0x0) {
                pcVar9 = (char *)*puVar18;
                param_5 = puVar18 + 1;
              }
              else {
                pcVar9 = (char *)*puVar12;
                param_6 = puVar12 + 1;
              }
              if ((ulonglong *)pcVar9 == (ulonglong *)0x0) {
                param_3 = param_3 & 0xfffffffffffffbff;
                pcVar9 = s_<null_string>_00004ea8;
              }
              bVar22 = bVar2;
              if ((param_3 >> 0xb & 1) == 0) {
                uVar11 = 0;
              }
            }
            else if (local_a0 == 0x74) {
              if (puVar12 == (ulonglong *)0x0) {
                param_5 = puVar18 + 1;
                uVar17 = *puVar18;
              }
              else {
                uVar17 = *puVar12;
                param_6 = puVar12 + 1;
              }
              if (uVar17 == 0) {
                pcVar9 = s_<null_time>_00004ec8;
              }
              else {
                FUN_00003ac0();
                pcVar9 = (char *)&local_60;
                uVar7 = local_a8;
              }
              local_res10 = '\0';
            }
            else {
              if (local_a0 == 0x75) goto LAB_00003388;
              if (local_a0 == 0x78) goto LAB_00003383;
LAB_000031ac:
              pcVar9 = (char *)&local_a0;
LAB_00002fb6:
              param_3 = param_3 | 0x400;
              bVar22 = bVar2;
            }
            goto LAB_00002fc9;
          }
          if (puVar12 == (ulonglong *)0x0) {
            uVar17 = *puVar18;
            param_5 = puVar18 + 1;
          }
          else {
            uVar17 = *puVar12;
            param_6 = puVar12 + 1;
          }
          pcVar9 = (char *)&local_60;
          if ((longlong)uVar17 < 0) {
            if ((uVar17 & 0x7fffffffffffffff) - 1 < 0x21) {
              pcVar9 = (&PTR_s_Warning_Stale_Data_00004d98)[uVar17];
LAB_0000332b:
              if (pcVar9 != (char *)&local_60) goto LAB_00002fc9;
            }
          }
          else if (uVar17 < 6) {
            pcVar9 = (&PTR_s_Success_00004d70)[uVar17];
            goto LAB_0000332b;
          }
          FUN_00003ac0();
          local_res10 = '\0';
          uVar7 = local_a8;
        }
      }
      else {
        pcVar9 = (char *)&local_a0;
        param_3 = param_3 | 0x400;
        local_res20 = param_4;
        bVar22 = bVar2;
      }
    }
LAB_00002fc9:
    lVar15 = 1;
    if ((param_3 >> 10 & 1) == 0) {
      uVar17 = 0xff;
    }
    else {
      lVar15 = 2;
      uVar17 = 0xffff;
    }
    if ((param_3 >> 0xc & 1) == 0) {
      uVar7 = 0;
      puVar12 = (ulonglong *)pcVar9;
      while (((local_a8 = uVar7, uVar7 < uVar11 || ((param_3 >> 0xb & 1) == 0)) &&
             ((uVar17 & ((longlong)((int)(char)*(byte *)((longlong)puVar12 + 1) << 8) |
                        (ulonglong)(byte)*puVar12)) != 0))) {
        uVar7 = uVar7 + 1;
        puVar12 = (ulonglong *)((longlong)puVar12 + lVar15);
      }
    }
    else {
      lVar15 = -lVar15;
    }
    if (uVar11 < uVar7) {
      uVar11 = uVar7;
    }
    uVar4 = (uint)param_3;
    local_98 = uVar11;
    pcVar13 = local_b8;
    if ((uVar4 & 0x201) == 0x200) {
      local_c8 = local_c8 + uVar21 * (local_90 - uVar11);
      if ((param_3 >> 0xd & 1) != 0) goto LAB_00003707;
      uVar19 = 0x20;
      if (param_1 != (char *)0x0) {
        param_1 = FUN_00002b50(param_1,local_b8,local_90 - uVar11,0x20,uVar21);
        uVar7 = local_a8;
      }
    }
    else {
LAB_00003707:
      uVar19 = 0x20;
    }
    pcVar14 = local_b8;
    uVar6 = uVar21;
    if (local_res10 == '\0') {
      local_c8 = local_c8 + uVar21 * (uVar11 - uVar7);
      if (((param_3 & 0x2000) == 0) && (param_1 != (char *)0x0)) {
        param_1 = FUN_00002b50(param_1,pcVar13,uVar11 - uVar7,uVar19,uVar21);
      }
      if (((cVar3 != '\0') && (local_c8 = local_c8 + uVar6, (param_3 & 0x2000) == 0)) &&
         (param_1 != (char *)0x0)) {
        lVar10 = 0;
        uVar7 = (ulonglong)((uVar4 & 0x2000) + 1);
        do {
          if (local_b8 <= param_1) break;
          *param_1 = cVar3;
          if (uVar6 != uVar7) {
            param_1[1] = '\0';
          }
          lVar10 = lVar10 + uVar7;
          param_1 = param_1 + uVar6;
        } while (lVar10 < (longlong)uVar7);
      }
    }
    else {
      if (((cVar3 != '\0') && (local_c8 = local_c8 + uVar21, (param_3 >> 0xd & 1) == 0)) &&
         (param_1 != (char *)0x0)) {
        lVar10 = 0;
        do {
          if (local_b8 <= param_1) break;
          *param_1 = cVar3;
          if (uVar21 != 1) {
            param_1[1] = '\0';
          }
          lVar10 = lVar10 + 1;
          param_1 = param_1 + uVar21;
        } while (lVar10 < 1);
      }
      local_c8 = local_c8 + uVar21 * (uVar11 - uVar7);
      if (((param_3 & 0x2000) == 0) && (param_1 != (char *)0x0)) {
        param_1 = FUN_00002b50(param_1,local_b8,uVar11 - uVar7,(ulonglong)((uVar4 & 0x2000) + 0x30),
                               uVar21);
      }
    }
    uVar11 = (ulonglong)(cVar3 != '\0');
    uVar7 = local_88;
joined_r0x000038c8:
    uVar16 = uVar11;
    if (uVar16 < local_a8) {
      local_c8 = local_c8 + uVar6;
      uVar11 = ((longlong)(int)((uint)*(byte *)((longlong)pcVar9 + 1) << 8) |
               (ulonglong)(byte)*(ulonglong *)pcVar9) & uVar17;
      if (((param_3 & 0x2000) == 0) && (param_1 != (char *)0x0)) {
        lVar10 = 0;
        do {
          if (pcVar14 <= param_1) break;
          *param_1 = (char)uVar11;
          if (uVar6 != 1) {
            param_1[1] = (char)(uVar11 >> 8);
          }
          lVar10 = lVar10 + 1;
          param_1 = param_1 + uVar6;
        } while (lVar10 < 1);
      }
      pcVar9 = (char *)((longlong)pcVar9 + lVar15);
      uVar11 = uVar16 + 1;
      if ((bVar22) && (uVar7 = uVar7 + 1, uVar7 == 3)) {
        uVar11 = uVar16 + 2;
        uVar16 = 0;
        if (local_a8 <= uVar11) goto LAB_000039ae;
        local_c8 = local_c8 + uVar6;
        uVar7 = uVar16;
        if (((param_3 & 0x2000) == 0) && (param_1 != (char *)0x0)) {
          lVar10 = 0;
          do {
            uVar7 = uVar16;
            if (pcVar14 <= param_1) break;
            *param_1 = ',';
            if (uVar6 != 1) {
              param_1[1] = '\0';
            }
            lVar10 = lVar10 + 1;
            param_1 = param_1 + uVar6;
            uVar7 = 0;
          } while (lVar10 < 1);
        }
      }
      goto joined_r0x000038c8;
    }
LAB_000039ae:
    if ((uVar4 & 0x201) == 0x201) {
      local_c8 = local_c8 + uVar6 * (local_90 - local_98);
      if (((param_3 & 0x2000) == 0) && (param_1 != (char *)0x0)) {
        param_1 = FUN_00002b50(param_1,pcVar14,local_90 - local_98,0x20,uVar6);
      }
    }
    param_4 = local_res20 + local_80;
    if (local_80 == 1) {
      iVar5 = 0;
    }
    else {
      iVar5 = (int)(char)param_4[1] << 8;
    }
    uVar17 = (ulonglong)iVar5;
    uVar7 = (ulonglong)*param_4;
  }
  lVar15 = 0;
  if ((param_3 >> 0xd & 1) != 0) {
    return local_c8 / uVar21;
  }
  pcVar9 = param_1;
  do {
    if (local_b8 + uVar21 <= pcVar9) break;
    *pcVar9 = '\0';
    if (uVar21 != 1) {
      pcVar9[1] = '\0';
    }
    lVar15 = lVar15 + 1;
    pcVar9 = pcVar9 + uVar21;
  } while (lVar15 < 1);
  return ((longlong)param_1 - (longlong)local_70) / (longlong)uVar21;
}

