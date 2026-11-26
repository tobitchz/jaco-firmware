
ulonglong FUN_00004378(longlong param_1,byte *param_2,byte *param_3,uint param_4,ulonglong param_5,
                      ulonglong param_6,ulonglong param_7,uint param_8,uint param_9,uint param_10,
                      undefined4 param_11,undefined4 param_12,undefined4 param_13,
                      undefined8 *param_14,longlong param_15,undefined8 param_16,ushort *param_17,
                      ushort *param_18,ushort *param_19,ushort *param_20,ushort *param_21,
                      uint *param_22,ushort *param_23)

{
  byte *pbVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  undefined2 uVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  byte *pbVar13;
  byte *pbVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  char cVar18;
  short sVar19;
  uint uVar20;
  byte bVar21;
  undefined8 *puVar22;
  uint uVar23;
  short *psVar24;
  ushort *puVar25;
  short sVar26;
  ushort uVar27;
  ushort uVar28;
  ushort uVar29;
  ushort uVar30;
  longlong lVar31;
  byte *pbVar32;
  ushort uVar33;
  ushort uVar34;
  ushort uVar35;
  undefined4 uVar36;
  byte *pbVar37;
  bool bVar38;
  ushort local_res8 [4];
  byte *local_res10;
  byte *local_res18;
  ushort local_res20;
  short local_1a8 [8];
  short local_198 [2];
  uint local_194;
  undefined4 local_190;
  ushort local_18c [6];
  short local_180 [4];
  undefined8 local_178;
  uint local_170;
  undefined1 local_168;
  byte local_167;
  byte local_166;
  byte abStack_165 [5];
  uint local_160;
  short local_15c [2];
  uint local_158 [2];
  short local_150 [2];
  short local_14c [2];
  byte *local_148;
  byte *local_140;
  undefined4 local_138;
  ulonglong local_130;
  ushort local_128 [12];
  byte *local_110;
  undefined1 local_108;
  byte local_107;
  byte local_106;
  byte abStack_105 [21];
  byte local_f0 [16];
  ulonglong local_e0;
  short local_d8 [10];
  short local_c4;
  short local_c0 [10];
  short local_ac [2];
  undefined1 local_a8 [8];
  short local_a0 [16];
  short local_80 [4];
  ushort local_78 [28];
  
  local_res10 = param_2;
  local_res18 = param_3;
  (**(code **)(param_1 + 0x28))(local_res8,2);
  (**(code **)(param_1 + 0x28))(local_1a8 + 6,2,0);
  (**(code **)(param_1 + 0x28))(local_1a8 + 4,4,0);
  (**(code **)(param_1 + 0x28))(local_18c,4,0);
  (**(code **)(param_1 + 0x28))(local_78,0x22,0);
  (**(code **)(param_1 + 0x28))(local_128,0x16,0);
  (**(code **)(param_1 + 0x28))(&local_108,0x23,0);
  (**(code **)(param_1 + 0x28))(&local_168,8,0);
  (**(code **)(param_1 + 0x28))(local_18c + 4,2,0);
  (**(code **)(param_1 + 0x28))(local_150,2,0);
  (**(code **)(param_1 + 0x28))(local_1a8 + 2,4,0);
  (**(code **)(param_1 + 0x28))(local_15c,4,0);
  (**(code **)(param_1 + 0x28))(local_a0,0x22,0);
  (**(code **)(param_1 + 0x28))(local_c0,0x16,0);
  (**(code **)(param_1 + 0x28))(local_198,2,0);
  (**(code **)(param_1 + 0x28))(local_180,2,0);
  (**(code **)(param_1 + 0x28))(local_1a8,4,0);
  (**(code **)(param_1 + 0x28))(local_14c,4,0);
  (**(code **)(param_1 + 0x28))(local_d8,0x16,0);
  local_170 = param_4 & 0xfff00000;
  bVar21 = 0;
  local_140 = (byte *)0x0;
  local_194 = CONCAT22(local_194._2_2_,7);
  local_190 = CONCAT22(local_190._2_2_,10);
  local_res20 = (ushort)param_9 & 3;
  pbVar1 = (byte *)(param_7 & 0x7ffff00000);
  pbVar37 = (byte *)(param_5 & 0x7ffff00000);
  pbVar32 = (byte *)(param_6 & 0x7ffff00000 | 0xfffff);
  local_178 = (byte *)CONCAT44(param_13,param_12);
  local_158[0] = param_10;
  local_158[1] = param_11;
  lVar9 = (**(code **)(param_1 + 0x30))(param_9 & 0x7f000,0xc);
  local_130 = lVar9;
  local_160 = local_160 & 0xffffff00;
  local_e0 = (ulonglong)(param_9 >> 4);
  uVar8 = *(uint *)((longlong)&local_178 + ((ulonglong)(param_9 >> 4) & 1) * 4);
  uVar10 = (**(code **)(param_1 + 0x30))(uVar8 & 0x3f,0x18);
  local_18c[2] = 6;
  local_18c[3] = 0;
  lVar11 = (**(code **)(param_1 + 0x30))(uVar10,6);
  uVar10 = (**(code **)(param_1 + 0x30))(uVar8 & 0x3f0000,8);
  lVar12 = (**(code **)(param_1 + 0x30))(uVar10,6);
  lVar9 = (**(code **)(param_1 + 0x30))(lVar9,6);
  if (local_res20 == 2) {
    uVar10 = (**(code **)(param_1 + 0x40))(lVar11 + lVar12 + lVar9,3);
    pbVar13 = (byte *)(**(code **)(param_1 + 0x48))(uVar10,4,local_a8);
    local_160 = local_160 & 0xff;
    if (pbVar1 == pbVar13) {
      local_160 = 1;
    }
  }
  lVar9 = 4;
  local_148 = (byte *)(**(code **)(param_1 + 0x38))(pbVar1,6);
  if ((param_9 >> 8 & 1) != 0) {
    bVar21 = (byte)(param_9 >> 9) & 1;
    local_140 = (byte *)(**(code **)(param_1 + 0x30))(0x1000000,param_9 >> 0x18 & 7);
  }
  uVar36 = 0;
  puVar22 = param_14;
  do {
    bVar5 = (**(code **)(param_1 + 0x38))(*puVar22,0x3f);
    uVar17 = local_e0;
    if ((bVar5 & 1) != 0) {
      uVar36 = 1;
    }
    puVar22 = puVar22 + 1;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  local_110 = pbVar1;
  if ((char)uVar36 != '\0') {
    local_110 = pbVar1 + -0x1000;
  }
  pbVar13 = local_res10;
  if (pbVar37 < pbVar32) {
    pbVar14 = (byte *)(ulonglong)local_170 + -(longlong)pbVar37;
    if ((local_res10 < pbVar37) || (pbVar32 < local_res10)) {
      if ((((pbVar1 <= local_res10) ||
           ((local_res10 <= pbVar14 + (longlong)pbVar32 || ((byte *)0x100000000 < pbVar1)))) &&
          ((byte *)(ulonglong)local_170 <= local_res10)) &&
         (local_res10 <= pbVar14 + (longlong)pbVar32)) {
        *local_res18 = 0;
        pbVar14 = local_res18;
        goto LAB_00004773;
      }
    }
    else if (*local_res18 == 0) {
      pbVar13 = pbVar14 + (longlong)local_res10;
    }
    else if (pbVar1 <= local_res10) {
      *local_res18 = 0;
      goto LAB_00004773;
    }
  }
  local_138 = uVar36;
  pbVar32 = (byte *)(**(code **)(param_1 + 0x38))(pbVar13,6);
  uVar15 = local_130;
  if ((param_9 & 0x100) == 0) {
    pbVar14 = (byte *)(**(code **)(param_1 + 0x30))(local_130,1);
    if (pbVar32 < pbVar14) {
      uVar33 = (ushort)pbVar32;
      if ((param_8 >> 0x1c & 1) != 0) {
        bVar21 = (byte)(param_8 >> 0x18) & 3;
        uVar35 = 0;
        uVar27 = ((ushort)(param_8 >> 6) & 0x3fff | 1 << bVar21) & uVar33;
        uVar33 = 0;
        do {
          bVar5 = (byte)uVar35;
          uVar35 = uVar35 + 1;
          uVar33 = uVar33 ^ uVar27 >> (bVar5 & 0x1f);
        } while (uVar35 < 0xe);
        uVar15 = (**(code **)(param_1 + 0x30))(1,bVar21);
        uVar16 = (**(code **)(param_1 + 0x30))((ulonglong)pbVar32 & ~uVar15 & 1,bVar21);
        pbVar32 = (byte *)((ulonglong)pbVar32 & ~uVar15 | uVar16);
      }
      pbVar32 = (byte *)(**(code **)(param_1 + 0x38))(pbVar32,1);
      uVar33 = uVar33 & 1;
    }
    else {
      if (local_148 <= pbVar32) goto LAB_00004773;
      pbVar32 = pbVar32 + -uVar15;
      uVar33 = 0;
    }
  }
  else {
    pbVar14 = pbVar32;
    if (local_148 <= pbVar32) goto LAB_00004773;
    uVar33 = (ushort)(local_140 <= pbVar32);
    if (uVar33 == 1) {
      pbVar32 = pbVar32 + -(longlong)local_140;
    }
    if (bVar21 != 0) {
      uVar33 = uVar33 ^ 1;
    }
  }
  uVar33 = (ushort)uVar17 & 1 ^ uVar33;
  *param_17 = uVar33;
  uVar8 = *(uint *)((longlong)&local_178 + (ulonglong)uVar33 * 4);
  uVar2 = local_158[uVar33];
  local_158[0] = uVar2;
  pbVar37 = (byte *)(**(code **)(param_1 + 0x30))(uVar8 & 0x3f,0x18);
  local_178 = (byte *)(**(code **)(param_1 + 0x30))(uVar8 & 0x3f0000);
  uVar27 = 1;
  uVar28 = 1;
  uVar29 = -(ushort)(pbVar37 != (byte *)0x0) & (local_178 != (byte *)0x0) + 1;
  bVar38 = true;
  uVar33 = 2;
  bVar21 = (byte)(uVar8 >> 0x18);
  uVar35 = 0;
  if (pbVar37 != (byte *)0x0) {
    if ((uVar8 >> 10 & 1) == 0) {
      uVar35 = uVar28;
      if (local_178 != (byte *)0x0) {
        uVar35 = (ushort)(bVar21 >> 2 & 1 | 2);
      }
    }
    else {
      uVar35 = uVar33;
      if (local_178 != (byte *)0x0) {
        uVar35 = ((bVar21 >> 2 & 1) != 0) + 3;
      }
    }
  }
  uVar30 = (ushort)(uVar8 >> 8);
  if (local_178 != (byte *)0x0) {
    uVar34 = uVar33;
    if ((uVar30 & 3) < 2) {
      uVar34 = uVar28;
    }
    uVar3 = uVar33;
    if ((bVar21 & 3) < 2) {
      uVar3 = uVar28;
    }
    bVar38 = (ushort)(((uVar30 & 3) + uVar34) * 8) == (ushort)(((bVar21 & 3) + uVar3) * 8);
  }
  if (uVar29 == 2) {
    uVar20 = uVar8 >> 0xb;
    local_148 = (byte *)CONCAT44(local_148._4_4_,uVar20);
    uVar34 = (ushort)uVar20 & 1;
    if ((uVar20 & 1) == 0) {
LAB_00004a89:
      if ((bVar21 >> 3 & 1) != 0) {
        uVar27 = (ushort)bVar21;
        goto LAB_00004a98;
      }
      goto LAB_00004ad8;
    }
    uVar3 = uVar33;
    if ((uVar30 & 3) < 2) {
      uVar3 = uVar28;
    }
    if ((ushort)((uVar30 & 3) + uVar3) != 1) goto LAB_00004a89;
    if ((bVar21 >> 3 & 1) != 0) {
      if ((bVar21 & 3) < 2) {
        uVar33 = uVar28;
      }
      if ((ushort)((bVar21 & 3) + uVar33) == 1) {
        uVar27 = 2;
      }
    }
  }
  else {
    uVar20 = uVar8 >> 0xb;
    local_148 = (byte *)CONCAT44(local_148._4_4_,uVar20);
    uVar34 = (ushort)uVar20 & 1;
    uVar27 = uVar30;
    if ((uVar20 & 1) != 0) {
LAB_00004a98:
      if ((uVar27 & 3) < 2) {
        uVar33 = uVar28;
      }
      if ((ushort)((uVar27 & 3) + uVar33) == 1) {
        uVar27 = 1;
        goto LAB_00004ade;
      }
    }
LAB_00004ad8:
    uVar27 = 0;
  }
LAB_00004ade:
  uVar20 = uVar2 >> 4;
  local_170 = (uint)((byte)(uVar2 >> 0x18) & 1);
  bVar5 = (byte)uVar20 & 1;
  uVar30 = uVar30 & 3;
  sVar19 = uVar30 + 1;
  if (1 < uVar30) {
    sVar19 = uVar30 + 2;
  }
  local_140 = (byte *)CONCAT44(local_140._4_4_,uVar8 >> 10);
  uVar33 = (ushort)((byte)(uVar8 >> 10) & 1);
  uVar17 = FUN_00003fdc(local_res20,uVar29,uVar35,uVar33,uVar27,uVar34,sVar19 << 3,bVar38,
                        (byte)uVar20 & 1,'\x01');
  if (((uVar20 & 1) != 0) &&
     (FUN_00003f04(param_1,&local_108,(byte)uVar17,'\0'), (uVar2 & 0x100) != 0)) {
    FUN_00003f78(param_1,&local_168,(byte)uVar17,'\0');
  }
  local_18c[4] = local_107 - 6;
  if ((uVar2 & 0x100) != 0) {
    local_198[0] = local_167 - 6;
  }
  if (((uVar20 & 1) == 0) && ((char)local_170 == '\0')) {
    if (pbVar32 < pbVar37) {
      sVar19 = uVar30 + 1;
      if (1 < uVar30) {
        sVar19 = uVar30 + 2;
      }
      uVar17 = FUN_00003fdc(local_res20,uVar29,uVar35,uVar33,uVar27,uVar34,sVar19 << 3,bVar38,'\0',
                            '\x01');
      uVar23 = (uint)uVar17 & 0xff;
      uVar33 = 0;
    }
    else {
      pbVar14 = local_178 + (longlong)pbVar37;
      if (local_178 + (longlong)pbVar37 <= pbVar32) goto LAB_00004773;
      if (uVar30 < 2) {
        sVar19 = uVar30 + 1;
      }
      else {
        sVar19 = uVar30 + 2;
      }
      uVar17 = FUN_00003fdc(local_res20,uVar29,uVar35,uVar33,uVar27,uVar34,sVar19 << 3,bVar38,'\0',
                            '\0');
      uVar33 = 1;
      pbVar32 = pbVar32 + -(longlong)pbVar37;
      uVar23 = (uint)uVar17 & 0xff;
    }
  }
  else {
    pbVar13 = (byte *)(**(code **)(param_1 + 0x30))(local_178,1);
    if (pbVar32 < pbVar13) {
      sVar19 = 1;
      if (1 < uVar30) {
        sVar19 = 2;
      }
      uVar17 = FUN_00003fdc(local_res20,uVar29,uVar35,uVar33,uVar27,uVar34,(uVar30 + sVar19) * 8,
                            bVar38,bVar5,'\x01');
      uVar23 = (uint)uVar17 & 0xff;
      if ((uVar20 & 1) != 0) {
        FUN_00003f04(param_1,&local_108,(byte)uVar17,'\0');
        if ((uVar2 & 0x100) != 0) {
          FUN_00003f78(param_1,&local_168,(byte)uVar17,'\0');
        }
      }
      local_res8[0] = (**(code **)(param_1 + 0x38))(pbVar32,(int)(short)local_18c[4]);
      local_res8[0] = local_res8[0] & 1;
      if (((uVar2 & 0x100) != 0) && (local_198[0] != -6)) {
        uVar33 = (**(code **)(param_1 + 0x38))(pbVar32,(int)local_198[0]);
        local_res8[0] = local_res8[0] ^ uVar33 & 1;
      }
      uVar33 = local_res8[0];
      (**(code **)(param_1 + 0x38))(0xffffffff,0x20 - (short)(local_res8[0] - 6));
      (**(code **)(param_1 + 0x38))(0xffffffff,0x20 - (short)(local_res8[0] - 6));
      (**(code **)(param_1 + 0x38))(pbVar32,1);
    }
    else {
      pbVar14 = local_178 + (longlong)pbVar37;
      if (local_178 + (longlong)pbVar37 <= pbVar32) goto LAB_00004773;
      if (uVar30 < 2) {
        sVar19 = uVar30 + 1;
      }
      else {
        sVar19 = uVar30 + 2;
      }
      uVar17 = FUN_00003fdc(local_res20,uVar29,uVar35,uVar33,uVar27,uVar34,sVar19 << 3,bVar38,bVar5,
                            '\0');
      uVar33 = 0;
      uVar23 = (uint)uVar17 & 0xff;
      if ((uVar20 & 1) != 0) {
        FUN_00003f04(param_1,&local_108,(byte)uVar17,'\0');
        if ((uVar2 & 0x100) != 0) {
          FUN_00003f78(param_1,&local_168,(byte)uVar17,'\0');
        }
      }
      pbVar32 = pbVar32 + -(longlong)local_178;
    }
  }
  *param_18 = (ushort)local_158[0] & 1 ^ uVar33;
  if (uVar33 != 0) {
    pbVar37 = local_178;
  }
  local_130 = (ulonglong)pbVar37 & 0xffffffff;
  if (uVar33 == 0) {
    uVar4 = (uint)local_140;
  }
  else {
    uVar4 = uVar8 >> 0x1a;
  }
  if (uVar33 == 0) {
    uVar8 = (uint)local_148;
  }
  else {
    uVar8 = uVar8 >> 0x1b;
  }
  uVar35 = (ushort)uVar8 & 1;
  if (uVar33 == 0) {
    if (uVar30 < 2) {
      sVar19 = uVar30 + 1;
    }
    else {
      sVar19 = uVar30 + 2;
    }
  }
  else {
    uVar33 = bVar21 & 3;
    if (uVar33 < 2) {
      sVar19 = uVar33 + 1;
    }
    else {
      sVar19 = uVar33 + 2;
    }
  }
  bVar21 = 0x11;
  if (uVar23 < 0x1f) {
    if (uVar23 == 0x1e) {
      bVar21 = 0x1f - ((uVar4 & 1) != 0);
    }
    else if (uVar23 == 4) {
      bVar21 = 5 - ((uVar4 & 1) != 0);
    }
    else if (uVar23 == 10) {
      bVar21 = 0xb - ((uVar4 & 1) != 0);
    }
    else if (uVar23 == 0xc) {
      if ((uVar35 == 1) && (sVar19 == 1)) {
        bVar21 = 0xc;
      }
      else {
        bVar21 = 0xd;
      }
    }
    else if (uVar23 == 0xe) {
      if ((uVar35 == 1) && (sVar19 == 1)) {
        bVar21 = 0xe;
      }
      else {
        bVar21 = 0xf;
      }
    }
    else if (uVar23 == 0x10) {
      if ((uVar35 == 1) && (sVar19 == 1)) {
        bVar21 = 0x10;
      }
    }
    else if (uVar23 == 0x12) {
      if ((uVar35 == 1) && (sVar19 == 1)) {
        bVar21 = 0x12;
      }
      else {
        bVar21 = 0x13;
      }
    }
    else {
      bVar21 = (byte)uVar23;
      if (uVar23 == 0x18) {
        bVar21 = 0x19 - ((uVar4 & 1) != 0);
      }
    }
  }
  else if (uVar23 == 0x20) {
    bVar21 = (sVar19 != 1) + 0x20;
  }
  else if (uVar23 == 0x22) {
    bVar21 = (sVar19 != 1) + 0x22;
  }
  else if (uVar23 == 0x24) {
    bVar21 = (sVar19 != 1) + 0x24;
  }
  else if (uVar23 == 0x26) {
    bVar21 = (sVar19 == 1) + 0x26;
  }
  else if (uVar23 == 0x28) {
    bVar21 = (sVar19 != 1) + 0x28;
  }
  else if (uVar23 == 0x2a) {
    if ((uVar35 == 1) && (sVar19 == 1)) {
      bVar21 = 0x2b;
    }
    else {
      bVar21 = 0x2a;
    }
  }
  else {
    bVar21 = (byte)uVar23;
    if (uVar23 == 0x30) {
      bVar21 = (sVar19 != 4) + 0x30;
    }
  }
  FUN_00003f04(param_1,&local_108,bVar21,'\x01');
  if ((uVar2 & 0x100) != 0) {
    uVar17 = 0;
    do {
      if ((&DAT_00008770)[uVar17 * 8] == bVar21) break;
      bVar5 = (char)uVar17 + 1;
      uVar17 = (ulonglong)bVar5;
    } while (bVar5 < 0x32);
    (**(code **)(param_1 + 0x20))(&local_168,&DAT_00008770 + uVar17 * 8,8);
  }
  lVar11 = 0;
  sVar26 = local_106 - 6;
  lVar12 = 2;
  local_150[0] = sVar26;
  local_180[0] = local_166 - 6;
  lVar9 = lVar11;
  do {
    *(ushort *)((longlong)local_1a8 + lVar11 + 6) = abStack_105[lVar9] - local_18c[2];
    pbVar13 = abStack_165 + lVar9;
    lVar9 = lVar9 + 1;
    *(ushort *)((longlong)local_1a8 + lVar11 + 2) = *pbVar13 - local_18c[2];
    lVar11 = lVar11 + -2;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  lVar11 = 0;
  lVar12 = 2;
  lVar9 = lVar11;
  do {
    *(ushort *)((longlong)local_15c + lVar11 + 2) = abStack_105[lVar9 + 2] - local_18c[2];
    lVar31 = lVar9 + 2;
    lVar9 = lVar9 + 1;
    *(ushort *)((longlong)local_14c + lVar11 + 2) = abStack_165[lVar31] - local_18c[2];
    lVar11 = lVar11 + -2;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  pbVar13 = abStack_105 + 4;
  psVar24 = local_80;
  lVar9 = 0x11;
  do {
    bVar21 = *pbVar13;
    pbVar13 = pbVar13 + 1;
    *psVar24 = bVar21 - local_18c[2];
    psVar24 = psVar24 + -1;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  pbVar13 = local_f0;
  psVar24 = local_d8;
  for (lVar9 = 0xb; lVar9 != 0; lVar9 = lVar9 + -1) {
    *psVar24 = -6;
    psVar24 = psVar24 + 1;
  }
  lVar9 = 0xb;
  psVar24 = local_ac;
  do {
    bVar21 = *pbVar13;
    pbVar13 = pbVar13 + 1;
    *psVar24 = bVar21 - 6;
    psVar24 = psVar24 + -1;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  lVar9 = 0;
  local_c4 = abStack_165[4] - 6;
  cVar6 = (char)(uVar4 & 0xffffff01);
  uVar33 = 0;
  if ((cVar6 == '\0') || ((char)local_170 == '\0')) {
    uVar23 = (uint)pbVar37;
    if ((uVar20 & 1) == 0) {
      *param_19 = 0;
      if (cVar6 != '\0') {
        if (uVar23 == 0x2000000) {
          uVar7 = 0x18;
        }
        else if (uVar23 == 0x4000000) {
          uVar7 = 0x19;
        }
        else if (uVar23 == 0x8000000) {
          uVar7 = 0x1a;
        }
        else if (uVar23 == 0x10000000) {
          uVar7 = 0x1b;
        }
        else {
          pbVar14 = (byte *)(ulonglong)(uVar4 & 0xffffff01);
          if (uVar23 != 0x20000000) {
LAB_00004773:
            return (ulonglong)pbVar14 & 0xffffffffffffff00;
          }
          uVar7 = 0x1c;
        }
        uVar33 = (**(code **)(param_1 + 0x38))(pbVar32,uVar7);
        *param_19 = uVar33 & 1;
      }
    }
    else {
      if (sVar26 != -6) {
        uVar33 = (**(code **)(param_1 + 0x38))(pbVar32,(int)sVar26);
        uVar33 = uVar33 & 1;
      }
      local_1a8[6] = uVar33;
      if (((uVar2 & 0x100) != 0) && (local_180[0] != -6)) {
        uVar33 = (**(code **)(param_1 + 0x38))(pbVar32,(int)local_180[0]);
        local_1a8[6] = local_1a8[6] ^ uVar33 & 1;
      }
      *param_19 = local_1a8[6];
    }
    lVar9 = 0;
    lVar11 = 2;
    do {
      if (*(short *)((longlong)local_1a8 + lVar9 + 4) == -6) {
        *(undefined2 *)((longlong)local_1a8 + lVar9 + 8) = 0;
      }
      else {
        uVar33 = (**(code **)(param_1 + 0x38))
                           (pbVar32,(int)*(short *)((longlong)local_1a8 + lVar9 + 4));
        *(ushort *)((longlong)local_1a8 + lVar9 + 8) = uVar33 & 1;
      }
      if (((uVar2 & 0x100) != 0) && (*(short *)((longlong)local_1a8 + lVar9) != -6)) {
        uVar33 = (**(code **)(param_1 + 0x38))(pbVar32,(int)*(short *)((longlong)local_1a8 + lVar9))
        ;
        puVar25 = (ushort *)((longlong)local_1a8 + lVar9 + 8);
        *puVar25 = *puVar25 ^ uVar33 & 1;
      }
      lVar31 = 2;
      lVar12 = 0;
      lVar9 = lVar9 + 2;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    uVar33 = 0;
    uVar35 = 0;
    *param_20 = 0;
    psVar24 = local_1a8 + 4;
    do {
      sVar26 = *psVar24;
      bVar21 = (byte)uVar33;
      uVar33 = uVar33 + 1;
      psVar24 = psVar24 + 1;
      uVar35 = uVar35 + (sVar26 << (bVar21 & 0x1f));
    } while (uVar33 < 2);
    *param_20 = uVar35;
    do {
      if (*(short *)((longlong)local_15c + lVar12) == -6) {
        *(undefined2 *)((longlong)local_18c + lVar12) = 0;
      }
      else {
        uVar33 = (**(code **)(param_1 + 0x38))
                           (pbVar32,(int)*(short *)((longlong)local_15c + lVar12));
        *(ushort *)((longlong)local_18c + lVar12) = uVar33 & 1;
      }
      if (((uVar2 & 0x100) != 0) && (*(short *)((longlong)local_14c + lVar12) != -6)) {
        uVar33 = (**(code **)(param_1 + 0x38))
                           (pbVar32,(int)*(short *)((longlong)local_14c + lVar12));
        *(ushort *)((longlong)local_18c + lVar12) =
             *(ushort *)((longlong)local_18c + lVar12) ^ uVar33 & 1;
      }
      uVar17 = 0;
      lVar12 = lVar12 + 2;
      lVar31 = lVar31 + -1;
    } while (lVar31 != 0);
    uVar33 = 0;
    *param_21 = 0;
    puVar25 = local_18c;
    uVar15 = uVar17;
    do {
      uVar35 = *puVar25;
      bVar21 = (byte)uVar33;
      uVar33 = uVar33 + 1;
      puVar25 = puVar25 + 1;
      uVar35 = (short)uVar15 + (uVar35 << (bVar21 & 0x1f));
      uVar15 = (ulonglong)uVar35;
    } while (uVar33 < 2);
    *param_21 = uVar35;
    lVar9 = 0x11;
    do {
      if (*(short *)((longlong)local_a0 + uVar17) == -6) {
        *(undefined2 *)((longlong)local_78 + uVar17) = 0;
      }
      else {
        uVar33 = (**(code **)(param_1 + 0x38))(pbVar32,(int)*(short *)((longlong)local_a0 + uVar17))
        ;
        *(ushort *)((longlong)local_78 + uVar17) = uVar33 & 1;
      }
      uVar20 = 0;
      uVar17 = uVar17 + 2;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    uVar33 = 0;
    *param_22 = 0;
    puVar25 = local_78;
    do {
      uVar35 = *puVar25;
      bVar21 = (byte)uVar33;
      uVar33 = uVar33 + 1;
      puVar25 = puVar25 + 1;
      uVar20 = uVar20 + ((uint)uVar35 << (bVar21 & 0x1f));
    } while (uVar33 < 0x11);
    *param_22 = uVar20;
    if (local_res20 == 0) {
      cVar18 = '\v' - (sVar19 != 1);
    }
    else if (local_res20 == 1) {
      cVar18 = '\n';
      if (sVar19 == 1) {
        cVar18 = ((byte)uVar8 & 1) + 10;
      }
    }
    else {
      cVar18 = '\v' - (sVar19 != 2);
    }
    *param_22 = (uVar23 >> (cVar18 + cVar6 & 0x1fU)) - 1 & uVar20;
    goto LAB_00005932;
  }
  uVar20 = local_158[0] >> 0x1c;
  local_158[0] = uVar20 & 0xffff0007;
  uVar33 = (**(code **)(param_1 + 0x38))(pbVar32,(uVar20 & 7) + 0xe);
  *param_19 = uVar33 & 1;
  if (local_res20 == 0) {
    if (sVar19 == 1) {
      local_1a8[3] = 8;
      local_1a8[1] = 0xb;
    }
    else {
      uVar8 = local_194;
      if (sVar19 != 2) goto LAB_00005418;
      local_1a8[3] = 0xffff;
      local_1a8[1] = 0xffff;
    }
    local_1a8[2] = 0;
    local_1a8[0] = 7;
    local_190 = CONCAT22(local_190._2_2_,0xc);
    uVar8 = 9;
  }
  else if (((uVar8 & 1) == 0) || (sVar19 != 1)) {
    local_1a8[3] = 0xffff;
    local_1a8[1] = 0xffff;
    local_1a8[2] = 9;
    local_190 = CONCAT22(local_190._2_2_,10);
    local_194 = CONCAT22(local_194._2_2_,7);
    local_1a8[0] = 0xc;
    uVar8 = local_194;
  }
  else {
    local_194 = 8;
    local_1a8[2] = 10;
    local_1a8[3] = 0xffff;
    local_1a8[1] = 0xffff;
    local_1a8[0] = 0xd;
    local_190 = 0xb;
    uVar8 = local_194;
  }
LAB_00005418:
  lVar11 = 2;
  uVar33 = 0;
  do {
    if (*(short *)((longlong)local_1a8 + lVar9 + 4) == -1) {
      *(undefined2 *)((longlong)local_1a8 + lVar9 + 8) = 0;
    }
    else {
      uVar35 = (**(code **)(param_1 + 0x38))
                         (pbVar32,(int)*(short *)((longlong)local_1a8 + lVar9 + 4));
      *(ushort *)((longlong)local_1a8 + lVar9 + 8) = uVar35 & 1;
      if (((uVar2 & 0x100) != 0) && (*(short *)((longlong)local_1a8 + lVar9) != -1)) {
        uVar35 = (**(code **)(param_1 + 0x38))(pbVar32,(int)*(short *)((longlong)local_1a8 + lVar9))
        ;
        puVar25 = (ushort *)((longlong)local_1a8 + lVar9 + 8);
        *puVar25 = *puVar25 ^ uVar35 & 1;
      }
    }
    uVar17 = local_130;
    lVar9 = lVar9 + 2;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  uVar35 = 0;
  *param_20 = 0;
  psVar24 = local_1a8 + 4;
  do {
    sVar19 = *psVar24;
    bVar21 = (byte)uVar35;
    uVar35 = uVar35 + 1;
    psVar24 = psVar24 + 1;
    uVar33 = uVar33 + (sVar19 << (bVar21 & 0x1f));
  } while (uVar35 < 2);
  *param_20 = uVar33;
  uVar33 = (**(code **)(param_1 + 0x38))(pbVar32,uVar8 & 0xffff);
  *param_21 = uVar33 & 3;
  if ((uVar2 & 0x100) != 0) {
    uVar33 = (**(code **)(param_1 + 0x38))(pbVar32,(undefined2)local_190);
    *param_21 = *param_21 ^ uVar33 & 3;
  }
  uVar8 = (**(code **)(param_1 + 0x38))(pbVar32,10);
  uVar20 = (1 << ((char)local_158[0] + 4U & 0x1f)) - 1;
  *param_22 = (uVar8 >> 1 & ~uVar20 | uVar20 & uVar8) & ((uint)(uVar17 >> 10) & 0x3fffff) - 1;
LAB_00005932:
  pbVar37 = local_res10;
  lVar11 = 0;
  lVar9 = 0xb;
  do {
    sVar19 = *(short *)((longlong)local_c0 + lVar11);
    if (sVar19 == -6) {
      *(undefined2 *)((longlong)local_128 + lVar11) = 0;
    }
    else {
      pbVar13 = pbVar32;
      if (sVar19 < 0) {
        sVar19 = sVar19 + 6;
        *(short *)((longlong)local_c0 + lVar11) = sVar19;
        pbVar13 = pbVar37;
      }
      uVar33 = (**(code **)(param_1 + 0x38))(pbVar13,(int)sVar19);
      *(ushort *)((longlong)local_128 + lVar11) = uVar33 & 1;
    }
    if (((uVar2 & 0x100) != 0) && (*(short *)((longlong)local_d8 + lVar11) != -6)) {
      uVar33 = (**(code **)(param_1 + 0x38))(pbVar32,(int)*(short *)((longlong)local_d8 + lVar11));
      *(ushort *)((longlong)local_128 + lVar11) =
           *(ushort *)((longlong)local_128 + lVar11) ^ uVar33 & 1;
    }
    lVar11 = lVar11 + 2;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  uVar33 = 0;
  *param_23 = 0;
  uVar35 = 0;
  puVar25 = local_128;
  do {
    uVar27 = *puVar25;
    bVar21 = (byte)uVar33;
    uVar33 = uVar33 + 1;
    puVar25 = puVar25 + 1;
    uVar35 = uVar35 + (uVar27 << (bVar21 & 0x1f));
  } while (uVar33 < 0xb);
  *param_23 = uVar35;
  if (((((char)local_138 == '\0') || (*local_res18 == 0)) || (local_res10 < local_110)) ||
     (pbVar1 <= local_res10)) {
    uVar17 = 0;
    do {
      bVar21 = (**(code **)(param_1 + 0x38))(param_14[uVar17],0x3f);
      if (((bVar21 & 1) != 0) &&
         (pbVar14 = (byte *)FUN_00003e70(*param_17,*param_18,*param_19,*param_20,*param_21,*param_22
                                         ,*param_23,*(uint *)(param_15 + uVar17 * 4)),
         (char)pbVar14 != '\0')) goto LAB_00004773;
      uVar33 = (short)uVar17 + 1;
      uVar17 = (ulonglong)uVar33;
    } while (uVar33 < 4);
  }
  else {
    *param_17 = 0;
    *param_20 = 0;
    *param_19 = 0;
    *param_21 = 0;
    *param_22 = 0;
    *param_18 = 0;
    *param_23 = 0;
    uVar33 = 0;
    uVar35 = 0;
    puVar25 = local_128;
    do {
      uVar27 = *puVar25;
      bVar21 = (byte)uVar33;
      uVar33 = uVar33 + 1;
      puVar25 = puVar25 + 1;
      uVar35 = uVar35 + (uVar27 << (bVar21 & 0x1f));
    } while (uVar33 < 3);
    *param_23 = uVar35;
  }
  uVar33 = 0;
  while( true ) {
    uVar17 = (ulonglong)uVar33;
    uVar10 = FUN_00003df4(param_1,(ulonglong)local_res10,*local_res18,param_14[uVar17]);
    if ((char)uVar10 != '\0') break;
    uVar33 = uVar33 + 1;
    if (3 < uVar33) goto LAB_00005cce;
  }
  uVar8 = *(uint *)(param_15 + uVar17 * 4);
  uVar33 = *(ushort *)(param_15 + uVar17 * 4);
  uVar35 = (ushort)(uVar8 >> 0x10);
  *param_17 = uVar35 >> 0xf;
  *param_18 = uVar35 >> 0xe & 1;
  *param_19 = uVar35 >> 0xd & 1;
  *param_20 = uVar35 >> 0xb & 3;
  uVar27 = 0;
  *param_22 = uVar8 >> 8 & 0x1ffff;
  *param_21 = uVar35 >> 9 & 7;
  puVar25 = local_128;
  uVar33 = (uVar33 & 0xff) << 3;
  *param_23 = uVar33;
  do {
    uVar35 = *puVar25;
    bVar21 = (byte)uVar27;
    uVar27 = uVar27 + 1;
    puVar25 = puVar25 + 1;
    uVar33 = uVar33 + (uVar35 << (bVar21 & 0x1f));
  } while (uVar27 < 3);
  *param_23 = uVar33;
LAB_00005cce:
  uVar33 = *param_21;
  *param_21 = uVar33 & 3;
  pbVar14 = (byte *)0x0;
  *param_20 = *param_20 | uVar33 >> 2 & 1;
  if (((char)local_160 == '\0') ||
     (pbVar14 = (byte *)(ulonglong)(*param_22 & 0x6000), (*param_22 & 0x6000) != 0x6000)) {
    return CONCAT71((int7)((ulonglong)pbVar14 >> 8),1);
  }
  goto LAB_00004773;
}

