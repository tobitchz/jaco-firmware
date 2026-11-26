
ulonglong FUN_00005d10(longlong param_1,ushort param_2,ushort param_3,ushort param_4,ushort param_5,
                      ushort param_6,uint param_7,ushort param_8,uint param_9,ulonglong param_10,
                      ulonglong param_11,ulonglong param_12,uint param_13,uint param_14,
                      undefined4 param_15,undefined4 param_16,uint param_17,undefined4 param_18,
                      undefined8 *param_19,longlong param_20,undefined8 param_21,ulonglong *param_22
                      ,byte *param_23)

{
  short sVar1;
  short sVar2;
  uint3 uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  byte bVar22;
  uint uVar23;
  ulonglong uVar24;
  byte *pbVar25;
  ulonglong uVar26;
  short *psVar27;
  ushort uVar28;
  undefined4 uVar29;
  ulonglong uVar30;
  ushort uVar31;
  byte bVar32;
  uint uVar33;
  int iVar34;
  undefined8 *puVar35;
  ulonglong uVar36;
  ushort uVar37;
  short sVar38;
  char cVar39;
  uint uVar40;
  short sVar41;
  uint uVar42;
  ulonglong uVar43;
  bool bVar44;
  short local_188 [2];
  ushort local_184;
  short local_180 [2];
  undefined4 local_17c;
  undefined4 local_178;
  uint local_174;
  short local_170 [2];
  short local_16c [2];
  uint local_168;
  undefined8 local_160;
  uint local_158;
  uint local_150 [2];
  undefined1 local_148;
  byte local_147;
  byte local_146;
  byte abStack_145 [5];
  undefined4 local_140;
  undefined4 local_13c;
  short local_138 [2];
  uint local_134;
  short local_130 [4];
  ulonglong local_128;
  uint local_120;
  short local_11c [2];
  longlong local_118;
  uint local_110;
  uint local_10c;
  longlong local_108;
  ulonglong local_100;
  ulonglong local_f8;
  short local_f0 [10];
  short local_dc;
  short local_d8 [10];
  short local_c4 [2];
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  undefined1 local_a8 [8];
  undefined1 local_a0;
  byte local_9f;
  byte local_9e;
  byte abStack_9d [21];
  byte local_88 [16];
  short local_78 [16];
  short local_58 [12];
  
  (**(code **)(param_1 + 0x28))(&local_a0,0x23);
  (**(code **)(param_1 + 0x28))(&local_148,8);
  (**(code **)(param_1 + 0x28))(local_188,2);
  (**(code **)(param_1 + 0x28))(local_16c,2,0);
  (**(code **)(param_1 + 0x28))(local_11c,4,0);
  (**(code **)(param_1 + 0x28))(local_138,4,0);
  (**(code **)(param_1 + 0x28))(local_78,0x22,0);
  (**(code **)(param_1 + 0x28))(local_d8,0x16,0);
  (**(code **)(param_1 + 0x28))(local_180,2,0);
  (**(code **)(param_1 + 0x28))(local_170,2,0);
  (**(code **)(param_1 + 0x28))(local_130 + 2,4,0);
  (**(code **)(param_1 + 0x28))(local_130,4,0);
  (**(code **)(param_1 + 0x28))(local_f0,0x16,0);
  uVar43 = 0;
  uVar30 = param_10 & 0x7ffff00000;
  local_120 = local_120 & 0xffffff00;
  local_140 = (uint)local_140._2_2_ << 0x10;
  bVar44 = false;
  uVar31 = (ushort)param_14 & 3;
  uVar14 = param_11 & 0x7ffff00000 | 0xfffff;
  local_150[0] = param_17;
  local_150[1] = param_18;
  local_160 = CONCAT44(param_16,param_15);
  local_184 = uVar31;
  local_100 = (**(code **)(param_1 + 0x30))(param_14 & 0x7f000,0xc);
  local_b0 = (ulonglong)(param_14 >> 4);
  uVar13 = local_150[(ulonglong)(param_14 >> 4) & 1];
  uVar15 = (**(code **)(param_1 + 0x30))(uVar13 & 0x3f,0x18);
  lVar16 = (**(code **)(param_1 + 0x30))(uVar15,6);
  uVar15 = (**(code **)(param_1 + 0x30))(uVar13 & 0x3f0000,8);
  lVar17 = (**(code **)(param_1 + 0x30))(uVar15,6);
  lVar18 = (**(code **)(param_1 + 0x30))(local_100,6);
  if (uVar31 == 2) {
    uVar15 = (**(code **)(param_1 + 0x40))(lVar16 + lVar17 + lVar18,3);
    (**(code **)(param_1 + 0x48))(uVar15,4,local_a8);
  }
  lVar16 = 4;
  (**(code **)(param_1 + 0x38))(param_12 & 0x7ffff00000,6);
  uVar3 = (uint3)(param_14 >> 8);
  local_10c = (uint)(uVar3 & 0xffff01);
  puVar35 = param_19;
  if ((param_14 & 0x100) != 0) {
    local_120 = CONCAT31(uVar3 >> 9,(char)(param_14 >> 9)) & 0xffffff01;
    local_140 = (uint)((byte)(param_14 >> 0x18) & 7);
    (**(code **)(param_1 + 0x30))(0x1000000,local_140);
  }
  do {
    (**(code **)(param_1 + 0x38))(*puVar35,0x3f);
    lVar16 = lVar16 + -1;
    puVar35 = puVar35 + 1;
  } while (lVar16 != 0);
  uVar19 = (ulonglong)param_2;
  if (((param_2 & 0xfffe) != 0) || (uVar19 = (ulonglong)param_3, (param_3 & 0xfffe) != 0)) {
LAB_00006158:
    return uVar19 & 0xffffffffffffff00;
  }
  uVar20 = (ulonglong)param_2;
  uVar13 = local_150[uVar20];
  uVar36 = (ulonglong)*(ushort *)((longlong)&local_160 + uVar20 * 4) & 1 ^ (ulonglong)param_3;
  if (uVar36 == 0) {
    uVar23 = uVar13 & 0x3f;
    uVar15 = 0x18;
  }
  else {
    uVar23 = uVar13 & 0x3f0000;
    uVar15 = 8;
  }
  local_128 = uVar36;
  lVar16 = (**(code **)(param_1 + 0x30))(uVar23,uVar15);
  if (uVar36 == 0) {
    uVar23 = uVar13 & 0x3f0000;
  }
  else {
    uVar23 = uVar13 & 0x3f;
  }
  local_118 = lVar16;
  uVar19 = (**(code **)(param_1 + 0x30))(uVar23);
  if ((lVar16 == 0) || (uVar19 = (ulonglong)param_4, (param_4 & 0xfffe) != 0)) goto LAB_00006158;
  if (uVar36 == 0) {
    uVar23 = uVar13 >> 10;
  }
  else {
    uVar23 = uVar13 >> 0x1a;
  }
  uVar40 = uVar23 & 0xffffff01;
  uVar31 = (ushort)(uVar13 >> 8);
  bVar32 = (byte)(uVar13 >> 0x18);
  if (uVar36 == 0) {
    uVar28 = uVar31 & 3;
    if (uVar28 < 2) {
      sVar41 = uVar28 + 1;
    }
    else {
      sVar41 = uVar28 + 2;
    }
  }
  else {
    uVar28 = bVar32 & 3;
    if (uVar28 < 2) {
      sVar41 = uVar28 + 1;
    }
    else {
      sVar41 = uVar28 + 2;
    }
  }
  uVar42 = (uint)(ushort)(sVar41 << 3);
  uVar28 = (ushort)(uVar13 >> 0x10);
  if (uVar36 == 0) {
    uVar12 = (uint)(uVar28 >> 0xb) << 0x10;
    uVar37 = (ushort)(uVar13 >> 0xb);
  }
  else {
    uVar37 = uVar28 >> 0xb;
    uVar12 = 0;
  }
  param_16._0_2_ = uVar37 & 1;
  uVar19 = (ulonglong)uVar12;
  if ((param_4 != 0) && ((uVar23 & 1) == 0)) goto LAB_00006158;
  if ((local_184 == 0) && (sVar41 != 2)) {
    uVar37 = param_5 & 0xfffc;
  }
  else {
    uVar37 = param_5 & 0xfffe;
  }
  uVar19 = (ulonglong)param_5;
  if ((uVar37 != 0) || (uVar19 = (ulonglong)param_6, (param_6 & 0xfff8) != 0)) goto LAB_00006158;
  local_174 = uVar40;
  local_168 = uVar42;
  if (uVar36 == 0) {
    uVar12 = FUN_00003c50(param_1,local_184,uVar13);
  }
  else {
    uVar12 = FUN_00003d20(param_1,local_184,uVar13);
  }
  uVar15 = (**(code **)(param_1 + 0x38))(local_118,(uint)((byte)uVar23 & 1) + (uVar12 & 0xffff));
  if ((local_184 == 0) && (sVar41 == 1)) {
    uVar15 = (**(code **)(param_1 + 0x38))(uVar15,1);
  }
  uVar23 = ~((int)uVar15 - 1U);
  uVar19 = (ulonglong)uVar23;
  if (((param_7 & uVar23) != 0) ||
     (uVar19 = (ulonglong)param_8,
     ((uint)param_8 & ~((1 << ((byte)(uVar12 & 0xffff) & 0x1f)) - 1U)) != 0)) goto LAB_00006158;
  local_110 = *(uint *)((longlong)&local_160 + uVar20 * 4);
  local_158 = CONCAT31((uint3)(local_110 >> 0xc),(char)(local_110 >> 4)) & 0xffffff01;
  local_134 = local_110 >> 0x18 & 0xffffff01;
  uVar23 = local_110 & 0x100;
  uVar12 = local_110 & 0x100;
  uVar5 = local_110 & 0x100;
  uVar6 = local_110 & 0x100;
  uVar7 = local_110 & 0x100;
  uVar8 = local_110 & 0x100;
  uVar9 = local_110 & 0x100;
  uVar10 = local_110 & 0x100;
  uVar11 = local_110 & 0x100;
  local_c0 = (ulonglong)(uVar13 & 0x3f);
  lVar16 = (**(code **)(param_1 + 0x30))(local_c0,0x18);
  local_b8 = (ulonglong)(uVar13 & 0x3f0000);
  local_108 = (**(code **)(param_1 + 0x30))(local_b8);
  uVar29 = 1;
  sVar41 = 1;
  uVar33 = 0;
  uVar37 = -(ushort)(lVar16 != 0) & (local_108 != 0) + 1;
  if (lVar16 == 0) {
    local_178 = (uint)local_178._2_2_ << 0x10;
  }
  else if ((uVar13 >> 10 & 1) == 0) {
    if (local_108 == 0) {
      local_178 = CONCAT22(local_178._2_2_,1);
    }
    else {
      local_178 = (uint)(bVar32 >> 2 & 1 | 2);
    }
  }
  else if (local_108 == 0) {
    local_178 = 2;
  }
  else {
    local_178 = (uint)(ushort)(((bVar32 >> 2 & 1) != 0) + 3);
  }
  if (local_108 != 0) {
    uVar33 = (uint)(ushort)(((bVar32 >> 2 & 1) != 0) + 1);
  }
  sVar38 = 2;
  if (local_108 == 0) {
    param_17._0_1_ = true;
  }
  else {
    sVar1 = sVar38;
    if ((uVar31 & 3) < 2) {
      sVar1 = sVar41;
    }
    sVar2 = sVar38;
    if ((bVar32 & 3) < 2) {
      sVar2 = sVar41;
    }
    param_17._0_1_ = (ushort)(((uVar31 & 3) + sVar1) * 8) == (ushort)(((bVar32 & 3) + sVar2) * 8);
  }
  if (uVar37 == 2) {
    local_13c = CONCAT22(uVar28 >> 0xb,(short)(uVar13 >> 0xb)) & 0xffff0001;
    if ((uVar13 >> 0xb & 1) != 0) {
      sVar1 = sVar38;
      if ((uVar31 & 3) < 2) {
        sVar1 = sVar41;
      }
      if ((ushort)((uVar31 & 3) + sVar1) == 1) {
        if ((bVar32 >> 3 & 1) != 0) {
          sVar1 = sVar38;
          if ((bVar32 & 3) < 2) {
            sVar1 = sVar41;
          }
          if ((ushort)((bVar32 & 3) + sVar1) == 1) {
            uVar29 = 2;
          }
        }
        goto LAB_0000646b;
      }
    }
    if ((bVar32 >> 3 & 1) != 0) {
      sVar1 = sVar38;
      if ((bVar32 & 3) < 2) {
        sVar1 = sVar41;
      }
      if ((ushort)((bVar32 & 3) + sVar1) == 1) {
        uVar29 = 1;
        goto LAB_0000646b;
      }
    }
  }
  else {
    local_13c = CONCAT22(local_13c._2_2_,(short)(uVar13 >> 0xb)) & 0xffff0001;
    if ((uVar13 >> 0xb & 1) != 0) {
      sVar1 = sVar38;
      if ((uVar31 & 3) < 2) {
        sVar1 = sVar41;
      }
      uVar29 = 1;
      if ((ushort)((uVar31 & 3) + sVar1) == 1) goto LAB_0000646b;
    }
  }
  uVar29 = 0;
LAB_0000646b:
  local_17c = uVar29;
  if (local_108 != 0) {
    if ((bVar32 & 3) < 2) {
      sVar38 = sVar41;
    }
    uVar15 = (**(code **)(param_1 + 0x30))(local_108,6);
    (**(code **)(param_1 + 0x48))
              (uVar15,(int)(0x40 / (ulonglong)
                                   (longlong)(int)(uint)(ushort)(((bVar32 & 3) + sVar38) * 8)) *
                      uVar33 * 0x800,local_a8);
  }
  bVar4 = false;
  local_150[0] = uVar13 >> 8;
  uVar19 = (ulonglong)(uVar13 >> 10);
  local_f8 = uVar19;
LAB_000064f6:
  uVar31 = (ushort)local_150[0] & 3;
  sVar41 = 2;
  if (uVar31 < 2) {
    sVar41 = 1;
  }
  uVar20 = FUN_00003fdc(local_184,uVar37,(short)local_178,(ushort)((byte)uVar19 & 1),(ushort)uVar29,
                        (short)local_13c,(uVar31 + sVar41) * 8,param_17._0_1_,(char)local_158,!bVar4
                       );
  uVar13 = (uint)uVar20 & 0xff;
  bVar32 = (byte)uVar20;
  sVar41 = (short)uVar42;
  cVar39 = (char)uVar40;
  if (uVar13 < 0x1f) {
    if (uVar13 == 0x1e) {
      bVar32 = 0x1f - (cVar39 != '\0');
    }
    else if (uVar13 == 4) {
      bVar32 = 5 - (cVar39 != '\0');
    }
    else if (uVar13 == 10) {
      bVar32 = 0xb - (cVar39 != '\0');
    }
    else if (uVar13 == 0xc) {
      if (((ushort)param_16 == 1) && (sVar41 == 8)) {
        bVar32 = 0xc;
      }
      else {
        bVar32 = 0xd;
      }
    }
    else if (uVar13 == 0xe) {
      if (((ushort)param_16 != 1) || (bVar32 = 0xe, sVar41 != 8)) {
        bVar32 = 0xf;
      }
    }
    else if (uVar13 == 0x10) {
      if (((ushort)param_16 == 1) && (sVar41 == 8)) {
        bVar32 = 0x10;
      }
      else {
        bVar32 = 0x11;
      }
    }
    else if (uVar13 == 0x12) {
      if (((ushort)param_16 == 1) && (sVar41 == 8)) {
        bVar32 = 0x12;
      }
      else {
        bVar32 = 0x13;
      }
    }
    else if (uVar13 == 0x18) {
      bVar32 = 0x19 - (cVar39 != '\0');
    }
  }
  else if (uVar13 == 0x20) {
    bVar32 = (sVar41 != 8) + 0x20;
  }
  else if (uVar13 == 0x22) {
    bVar32 = (sVar41 != 8) + 0x22;
  }
  else if (uVar13 == 0x24) {
    bVar32 = (sVar41 != 8) + 0x24;
  }
  else if (uVar13 == 0x26) {
    bVar32 = (sVar41 == 8) + 0x26;
  }
  else if (uVar13 == 0x28) {
    bVar32 = (sVar41 != 8) + 0x28;
  }
  else if (uVar13 == 0x2a) {
    if (((ushort)param_16 == 1) && (sVar41 == 8)) {
      bVar32 = 0x2b;
    }
    else {
      bVar32 = 0x2a;
    }
  }
  else if (uVar13 == 0x30) {
    bVar32 = (sVar41 != 0x20) + bVar32;
  }
  if ((bVar4) && (3 < bVar32)) {
    if (bVar32 < 6) {
      bVar32 = -(cVar39 != '\0') & 2;
    }
    else if (9 < bVar32) {
      if (bVar32 < 0xc) {
        bVar32 = (-(cVar39 != '\0') & 2U) + 6;
      }
      else if (0x17 < bVar32) {
        if (bVar32 < 0x1a) {
          bVar32 = (-(cVar39 != '\0') & 2U) + 0x14;
        }
        else if ((0x1d < bVar32) && (bVar32 < 0x20)) {
          bVar32 = (-(cVar39 != '\0') & 2U) + 0x1a;
        }
      }
    }
  }
  lVar16 = 2;
  FUN_00003f04(param_1,&local_a0,bVar32,'\x01');
  if (uVar23 != 0) {
    uVar20 = 0;
    do {
      if ((&DAT_00008770)[uVar20 * 8] == bVar32) break;
      bVar22 = (char)uVar20 + 1;
      uVar20 = (ulonglong)bVar22;
    } while (bVar22 < 0x32);
    (**(code **)(param_1 + 0x20))(&local_148,&DAT_00008770 + uVar20 * 8,8);
  }
  uVar21 = 0;
  local_188[0] = local_9f - 6;
  local_180[0] = local_147 - 6;
  local_16c[0] = local_9e - 6;
  local_170[0] = local_146 - 6;
  uVar20 = uVar21;
  uVar36 = uVar21;
  lVar17 = lVar16;
  do {
    *(ushort *)((longlong)local_11c + uVar20 + 2) = abStack_9d[uVar36] - 6;
    pbVar25 = abStack_145 + uVar36;
    uVar36 = uVar36 + 1;
    *(ushort *)((longlong)local_130 + uVar20 + 6) = *pbVar25 - 6;
    uVar20 = uVar20 - 2;
    lVar17 = lVar17 + -1;
    uVar24 = uVar21;
    uVar26 = uVar21;
  } while (lVar17 != 0);
  do {
    *(ushort *)((longlong)local_138 + uVar24 + 2) = abStack_9d[uVar26 + 2] - 6;
    *(ushort *)((longlong)local_130 + uVar24 + 2) = abStack_145[uVar26 + 2] - 6;
    lVar16 = lVar16 + -1;
    uVar24 = uVar24 - 2;
    uVar26 = uVar26 + 1;
  } while (lVar16 != 0);
  pbVar25 = abStack_9d + 4;
  psVar27 = local_58;
  lVar16 = 0x11;
  do {
    bVar32 = *pbVar25;
    pbVar25 = pbVar25 + 1;
    *psVar27 = bVar32 - 6;
    psVar27 = psVar27 + -1;
    lVar16 = lVar16 + -1;
  } while (lVar16 != 0);
  pbVar25 = local_88;
  psVar27 = local_f0;
  for (lVar16 = 0xb; lVar16 != 0; lVar16 = lVar16 + -1) {
    *psVar27 = -6;
    psVar27 = psVar27 + 1;
  }
  lVar16 = 0xb;
  psVar27 = local_c4;
  do {
    bVar32 = *pbVar25;
    pbVar25 = pbVar25 + 1;
    *psVar27 = bVar32 - 6;
    psVar27 = psVar27 + -1;
    lVar16 = lVar16 + -1;
  } while (lVar16 != 0);
  local_dc = abStack_145[4] - 6;
  if ((cVar39 == '\0') || ((char)local_134 == '\0')) {
    local_160 = 0;
    uVar31 = 0;
    uVar43 = uVar21;
    do {
      sVar41 = *(short *)((longlong)local_d8 + uVar21);
      if (sVar41 != -6) {
        if (sVar41 < 0) {
          *(short *)((longlong)local_d8 + uVar21) = sVar41 + 6;
          uVar19 = (**(code **)(param_1 + 0x38))(param_8,uVar31);
          uVar19 = (**(code **)(param_1 + 0x30))(uVar19 & 1,(int)(short)(sVar41 + 6));
          *param_22 = *param_22 | uVar19;
        }
        else {
          if ((uVar5 == 0) ||
             (sVar38 = *(short *)((longlong)local_f0 + uVar21), uVar43 = local_160, sVar38 == -6)) {
            uVar19 = (**(code **)(param_1 + 0x38))(param_8,uVar31);
            uVar19 = (**(code **)(param_1 + 0x30))(uVar19 & 1,(int)sVar41);
          }
          else {
            uVar19 = (**(code **)(param_1 + 0x38))(param_8,uVar31);
            uVar43 = local_160;
            uVar20 = (**(code **)(param_1 + 0x38))(local_160,(int)sVar38);
            uVar19 = (**(code **)(param_1 + 0x30))((uVar19 ^ uVar20) & 1,(int)sVar41);
          }
          uVar43 = uVar43 | uVar19;
          local_160 = uVar43;
        }
      }
      uVar31 = uVar31 + 1;
      uVar21 = uVar21 + 2;
    } while (uVar31 < 10);
    uVar31 = 0;
    psVar27 = local_78;
    do {
      if (*psVar27 != -6) {
        sVar41 = *psVar27;
        uVar19 = (**(code **)(param_1 + 0x38))(param_7,uVar31);
        uVar19 = (**(code **)(param_1 + 0x30))(uVar19 & 1,(int)sVar41);
        uVar43 = uVar43 | uVar19;
      }
      uVar31 = uVar31 + 1;
      psVar27 = psVar27 + 1;
    } while (uVar31 < 0x11);
    uVar19 = (**(code **)(param_1 + 0x30))(local_108,1);
    if (((uVar43 < uVar19) && (!bVar44)) && (local_188[0] != -6)) {
      if (uVar6 == 0) {
        uVar19 = (**(code **)(param_1 + 0x38))(local_128,0);
      }
      else {
        uVar19 = (**(code **)(param_1 + 0x38))(uVar43,(int)local_180[0]);
        uVar20 = (**(code **)(param_1 + 0x38))(local_128,0);
        uVar19 = uVar19 ^ uVar20;
      }
      uVar19 = (**(code **)(param_1 + 0x30))(uVar19 & 1,(int)local_188[0]);
      uVar43 = uVar43 | uVar19;
    }
    lVar16 = 0;
    uVar31 = 0;
    do {
      sVar41 = *(short *)((longlong)local_138 + lVar16);
      if (sVar41 != -6) {
        if (uVar7 == 0) {
          uVar19 = (**(code **)(param_1 + 0x38))(param_6,uVar31);
          uVar19 = (**(code **)(param_1 + 0x30))(uVar19 & 1,(int)sVar41);
        }
        else {
          uVar19 = (**(code **)(param_1 + 0x38))
                             (uVar43,(int)*(short *)((longlong)local_130 + lVar16));
          uVar20 = (**(code **)(param_1 + 0x38))(param_6,uVar31);
          uVar19 = (**(code **)(param_1 + 0x30))((uVar19 ^ uVar20) & 1,(int)sVar41);
        }
        uVar43 = uVar43 | uVar19;
      }
      lVar17 = 0;
      uVar31 = uVar31 + 1;
      lVar16 = lVar16 + 2;
    } while (uVar31 < 2);
    uVar31 = 0;
    do {
      sVar41 = *(short *)((longlong)local_11c + lVar17);
      if (sVar41 != -6) {
        if (uVar8 == 0) {
          uVar19 = (**(code **)(param_1 + 0x38))(param_5,uVar31);
          uVar19 = (**(code **)(param_1 + 0x30))(uVar19 & 1,(int)sVar41);
        }
        else {
          uVar19 = (**(code **)(param_1 + 0x38))
                             (uVar43,(int)*(short *)((longlong)local_130 + lVar17 + 4));
          uVar20 = (**(code **)(param_1 + 0x38))(param_5,uVar31);
          uVar19 = (**(code **)(param_1 + 0x30))((uVar19 ^ uVar20) & 1,(int)sVar41);
        }
        uVar43 = uVar43 | uVar19;
      }
      uVar19 = local_f8;
      uVar42 = local_168;
      uVar31 = uVar31 + 1;
      lVar17 = lVar17 + 2;
    } while (uVar31 < 2);
    if (((char)local_158 == '\0') && (param_4 != 0)) {
      uVar20 = (**(code **)(param_1 + 0x38))(local_118,1);
LAB_00006ddd:
      uVar43 = uVar43 | uVar20;
    }
    else if (local_16c[0] != -6) {
      if (uVar9 == 0) {
        iVar34 = (int)local_16c[0];
        uVar20 = (**(code **)(param_1 + 0x38))(param_4,0);
        uVar20 = (**(code **)(param_1 + 0x30))(uVar20 & 1,iVar34);
      }
      else {
        iVar34 = (int)local_16c[0];
        uVar20 = (**(code **)(param_1 + 0x38))(uVar43,(int)local_170[0]);
        uVar36 = (**(code **)(param_1 + 0x38))(param_4,0);
        uVar20 = (**(code **)(param_1 + 0x30))((uVar20 ^ uVar36) & 1,iVar34);
      }
      goto LAB_00006ddd;
    }
    uVar40 = local_174;
    if (local_c4[0] != -6) {
      if (local_c4[0] < 0) {
        local_c4[0] = local_c4[0] + 6;
        iVar34 = (int)local_c4[0];
        uVar20 = (**(code **)(param_1 + 0x38))(param_8,10);
        uVar20 = (**(code **)(param_1 + 0x30))(uVar20 & 1,iVar34);
        *param_22 = *param_22 | uVar20;
        uVar40 = local_174;
      }
      else if ((uVar10 == 0) || (local_dc == -6)) {
        iVar34 = (int)local_c4[0];
        uVar20 = (**(code **)(param_1 + 0x38))(param_8,10);
        uVar20 = (**(code **)(param_1 + 0x30))(uVar20 & 1,iVar34);
        uVar43 = uVar43 | uVar20;
        uVar40 = local_174;
      }
      else {
        iVar34 = (int)local_c4[0];
        uVar20 = (**(code **)(param_1 + 0x38))(uVar43,(int)local_dc);
        uVar36 = (**(code **)(param_1 + 0x38))(param_8,10);
        uVar20 = (**(code **)(param_1 + 0x30))((uVar20 ^ uVar36) & 1,iVar34);
        uVar43 = uVar43 | uVar20;
        uVar40 = local_174;
      }
    }
  }
  else {
    uVar31 = (ushort)(local_110 >> 0x1c) & 7;
    uVar28 = (1 << (char)uVar31 + 4) - 1;
    uVar20 = (**(code **)(param_1 + 0x30))(~(uint)uVar28 & param_7);
    uVar20 = (**(code **)(param_1 + 0x30))((ulonglong)uVar28 & (ulonglong)param_7 | uVar20,10);
    uVar36 = (**(code **)(param_1 + 0x30))(param_6,7);
    uVar21 = (**(code **)(param_1 + 0x30))(param_4,uVar31 + 0xe);
    uVar43 = uVar43 | uVar20 | uVar36 | uVar21;
    if (uVar12 != 0) {
      uVar20 = (**(code **)(param_1 + 0x38))((uint)uVar43 & 0x1c00,3);
      uVar43 = uVar43 ^ uVar20;
    }
  }
  lVar16 = (**(code **)(param_1 + 0x30))(local_c0,0x18);
  lVar17 = (**(code **)(param_1 + 0x30))(local_b8,8);
  uVar20 = uVar43;
  local_108 = lVar17;
  if (((char)local_158 != '\0') || ((char)local_134 != '\0')) {
    uVar36 = (**(code **)(param_1 + 0x30))(lVar17,1);
    if ((uVar43 < uVar36) && (!bVar44)) {
      if (local_188[0] != -6) {
        if (uVar11 == 0) {
          uVar19 = (**(code **)(param_1 + 0x38))(local_128,0);
        }
        else {
          uVar19 = (**(code **)(param_1 + 0x38))(uVar43,(int)local_180[0]);
          uVar20 = (**(code **)(param_1 + 0x38))(local_128,0);
          uVar19 = uVar19 ^ uVar20;
        }
        uVar19 = (**(code **)(param_1 + 0x30))(uVar19 & 1,(int)local_188[0]);
        uVar20 = uVar19 | uVar43;
      }
      goto LAB_00006fcf;
    }
    uVar20 = lVar17 + uVar43;
    if (bVar44) goto LAB_00006fcf;
    bVar4 = true;
    bVar44 = true;
    uVar29 = local_17c;
    goto LAB_000064f6;
  }
  if (local_128 != 0) {
    uVar20 = lVar16 + uVar43;
  }
LAB_00006fcf:
  bVar44 = ((ushort)local_b0 & 1) != param_2;
  uVar31 = (ushort)bVar44;
  if ((char)local_10c == '\0') {
    if (uVar20 < local_100) {
      uVar43 = (**(code **)(param_1 + 0x30))(uVar20,1);
      if ((param_13 >> 0x1c & 1) == 0) {
        uVar43 = uVar43 | uVar31;
      }
      else {
        bVar32 = (byte)(param_13 >> 0x18) & 3;
        uVar19 = (**(code **)(param_1 + 0x38))(uVar43,bVar32);
        uVar20 = (**(code **)(param_1 + 0x30))(1,bVar32);
        uVar43 = (uVar43 | uVar19 & 1) & ~uVar20;
        uVar37 = 0;
        uVar28 = 0;
        do {
          bVar22 = (byte)uVar28;
          uVar28 = uVar28 + 1;
          uVar37 = uVar37 ^ ((ushort)(param_13 >> 6) & (ushort)uVar43 & 0x3fff) >> (bVar22 & 0x1f);
        } while (uVar28 < 0xe);
        uVar19 = (**(code **)(param_1 + 0x30))(uVar37 & 1 ^ uVar31,bVar32);
        uVar43 = uVar43 | uVar19;
      }
    }
    else {
      uVar43 = local_100 + uVar20;
    }
  }
  else {
    if ((char)local_120 != '\0') {
      uVar31 = bVar44 ^ 1;
    }
    uVar43 = (**(code **)(param_1 + 0x30))(uVar31,(local_140 & 0xffff) + 0x18);
    uVar43 = uVar43 | uVar20;
  }
  uVar43 = (**(code **)(param_1 + 0x30))(uVar43,6);
  if ((uVar14 < uVar43) || (bVar32 = 1, uVar43 < uVar30)) {
    bVar32 = 0;
  }
  *param_23 = bVar32;
  *param_22 = uVar43;
  if ((((bVar32 == 0) && (uVar30 < uVar14)) &&
      (uVar19 = (ulonglong)(param_9 & 0xfff00000), uVar43 <= (uVar19 - uVar30) + uVar14)) &&
     (uVar19 <= uVar43)) {
    *param_22 = (uVar43 - uVar19) + uVar30;
  }
  uVar30 = 0;
  do {
    uVar19 = FUN_00003df4(param_1,*param_22,*param_23,param_19[uVar30]);
    if ((char)uVar19 != '\0') goto LAB_00006158;
    uVar31 = (short)uVar30 + 1;
    uVar30 = (ulonglong)uVar31;
  } while (uVar31 < 4);
  uVar31 = 0;
  while( true ) {
    bVar32 = (**(code **)(param_1 + 0x38))(param_19[uVar31],0x3f);
    if (((bVar32 & 1) != 0) &&
       (uVar15 = FUN_00003e70(param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              *(uint *)(param_20 + (ulonglong)uVar31 * 4)), (char)uVar15 != '\0'))
    break;
    uVar31 = uVar31 + 1;
    if (3 < uVar31) {
LAB_00007235:
      uVar13 = (**(code **)(param_1 + 0x30))(param_8,3);
      *param_22 = *param_22 | (ulonglong)(uVar13 & 0x3f);
      return (ulonglong)(uVar43 <= (param_12 & 0x7ffff00000));
    }
  }
  uVar30 = param_19[uVar31];
  *param_22 = uVar30 & 0x7fffffffc0;
  bVar32 = (**(code **)(param_1 + 0x38))(uVar30,0x3e);
  *param_23 = bVar32 & 1;
  goto LAB_00007235;
}

