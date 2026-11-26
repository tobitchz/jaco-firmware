
undefined4 FUN_ffe38064(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  short *psVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined1 local_48 [24];
  short local_30;
  uint *local_2c;
  int local_28;
  uint local_24;
  uint *local_20;
  uint *local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  char local_7;
  byte local_6;
  byte local_5;
  
  FUN_ffe2b5a8(&DAT_ffe45918,&local_14);
  FUN_ffe3cbef();
  local_5 = FUN_ffe3c90f();
  local_c = 0;
  local_20 = (uint *)0x0;
  out(0x72,0xd4);
  local_6 = in(0x73);
  local_18 = (uint)(local_6 >> 3);
  if (local_5 != 0) {
    local_24 = (uint)local_5;
    local_10 = 0;
    do {
      psVar5 = (short *)FUN_ffe3e7c7();
      if (*psVar5 == -1) {
LAB_ffe38197:
        local_c = local_c | 1 << ((byte)local_10 & 0x1f);
      }
      else {
        local_28 = (*(uint *)(psVar5 + 0x26) >> 0x18) - 1;
        bVar2 = (byte)(*(uint *)(psVar5 + 0x26) >> 4) & 0x3f;
        if (4 < bVar2) {
          bVar2 = 4;
        }
        local_1c = (uint *)0x0;
        local_2c = (uint *)(uint)bVar2;
        if (local_2c != (uint *)0x0) {
          do {
            FUN_ffe370c2(local_1c);
            uVar3 = FUN_ffe38d74();
            FUN_ffe43299(uVar3);
            if (local_7 != '\0') goto LAB_ffe38197;
            local_1c = (uint *)((int)local_1c + 1);
          } while (local_1c < local_2c);
        }
        psVar5[0x21] = psVar5[0x21] | 0x100;
        if ((((local_6 & 2) != 0) && ((local_6 & 4) != 0)) && (local_18 == local_10)) {
          FUN_ffe3cb62(4000000);
          out(0x72,0xd4);
          bVar2 = in(0x73);
          local_6 = local_6 & 0xfd;
          local_18 = (uint)bVar2;
          out(0x73,local_6);
        }
        if ((psVar5[0x29] & 0x1000U) == 0) {
          FUN_ffe37de0(local_10);
        }
      }
      local_10 = local_10 + 1;
      local_24 = local_24 - 1;
    } while (local_24 != 0);
    local_24 = 0;
  }
  uVar11 = local_18;
  if (local_5 != 0) {
    local_10 = 0;
    local_1c = (uint *)(local_14 + 0x1c);
    local_24 = (uint)local_5;
    do {
      iVar6 = FUN_ffe3e7c7();
      if ((*local_1c & 0x800) != 0) {
        local_20 = (uint *)((uint)local_20 | 1 << ((byte)local_10 & 0x1f));
      }
      uVar10 = 1 << ((byte)local_10 & 0x1f);
      if ((local_c & uVar10) == 0) {
        local_18 = 0;
        local_2c = (uint *)(uint)*(ushort *)(iVar6 + 0x52);
        while ((*(ushort *)(iVar6 + 0x5a) & 0x40) == 0) {
          if (14999 < local_18) {
            if (((*local_1c & 2) == 0) && (local_c = local_c | uVar10, local_10 == uVar11)) {
              local_c = local_c & ~uVar10;
            }
            goto LAB_ffe38288;
          }
          if (((ulonglong)local_18 / 10 & 1) == 0) {
            FUN_ffe3cb62(10);
            local_18 = local_18 + 10;
          }
          else {
            FUN_ffe3cb62(0xd);
            local_18 = local_18 + 0xd;
          }
        }
        if (((*local_1c & 0x800) == 0) ||
           (((*local_1c & 0x10000) != 0 && (cVar4 = FUN_ffe3673c(), cVar4 == '\x01')))) {
          local_20 = (uint *)((uint)local_20 & ~uVar10);
        }
      }
LAB_ffe38288:
      local_10 = local_10 + 1;
      local_1c = local_1c + 0xb;
      local_24 = local_24 - 1;
    } while (local_24 != 0);
  }
  local_10 = local_10 & 0xffffff00;
  if (local_5 != 0) {
    bVar2 = 0;
    local_1c = (uint *)(local_14 + 0x1c);
    do {
      puVar9 = local_20;
      uVar11 = 1 << (bVar2 & 0x1f);
      if (((uint)local_20 & uVar11) != 0) {
        FUN_ffe43e4b();
      }
      if ((*(byte *)(local_14 + 0x4bc) & 0x40) == 0) {
        if ((local_10 & 3) == 0) {
          uVar10 = 0xf << (bVar2 & 0x1f);
          FUN_ffe36eb0((((uint)puVar9 | local_c) & uVar10) == uVar10);
        }
        FUN_ffe36f2c((uVar11 & ((uint)puVar9 | local_c)) != 0);
      }
      bVar1 = (char)local_10 + 1;
      local_10 = CONCAT31(local_10._1_3_,bVar1);
      local_1c = local_1c + 0xb;
      bVar2 = bVar2 + 1;
    } while (bVar1 < local_5);
  }
  bVar2 = 0;
  if (local_5 != 0) {
    do {
      if ((bVar2 & 3) == 0) {
        iVar6 = FUN_ffe3e7c7();
        *(uint *)(iVar6 + 0x338) = *(uint *)(iVar6 + 0x338) | 0x30000000;
      }
      bVar2 = bVar2 + 1;
    } while (bVar2 < local_5);
  }
  puVar9 = (uint *)(uint)local_5;
  local_2c = puVar9;
  FUN_ffe36d8a(puVar9);
  local_10 = local_10 & 0xffffff00;
  if (local_5 != 0) {
    uVar11 = 0;
    local_20 = (uint *)(local_14 + 0x1c);
    do {
      pcVar7 = (char *)FUN_ffe3e7c7();
      uVar10 = local_c;
      if ((*pcVar7 != -1) || (pcVar7[2] != -1)) {
        if ((local_c & 1 << ((byte)uVar11 & 0x1f)) == 0) {
          *(uint *)(pcVar7 + 800) = *(uint *)(pcVar7 + 800) | 0x400000;
          FUN_ffe385f7(local_10,param_1,param_2,param_3,local_48 + uVar11);
          cVar4 = FUN_ffe366d8(local_14,uVar11,local_48[uVar11]);
          if (cVar4 == '\0') {
            *(uint *)(pcVar7 + 0xd4) = *(uint *)(pcVar7 + 0xd4) | 0x40;
          }
        }
        else {
          if ((*(uint *)(local_14 + 0x4bc) & 0x400) == 0) {
            uVar8 = uVar11 & 0x80000007;
            bVar12 = uVar8 == 0;
            if ((int)uVar8 < 0) {
              bVar12 = (uVar8 - 1 | 0xfffffff8) == 0xffffffff;
            }
            if (!bVar12) goto LAB_ffe383de;
            bVar2 = FUN_ffe3c90f();
            local_24 = CONCAT31(local_24._1_3_,
                                (char)(((1 << (bVar2 & 0x1f)) - 1U & ~uVar10) >>
                                      ((byte)uVar11 & 0x18)) != '\0');
          }
          else {
LAB_ffe383de:
            local_24 = local_24 & 0xffffff00;
          }
          FUN_ffe36829(local_10,local_24,*local_20 >> 6 & 0x1f,*local_20 >> 0x1d & 1);
        }
      }
      bVar2 = (char)local_10 + 1;
      local_10 = CONCAT31(local_10._1_3_,bVar2);
      local_20 = local_20 + 0xb;
      uVar11 = uVar11 + 1;
      puVar9 = local_2c;
    } while (bVar2 < local_5);
  }
  out(local_30 + 0x8c,0x202);
  bVar2 = 0;
  if (local_5 != 0) {
    do {
      if ((*(byte *)((uint)bVar2 * 0x2c + 0x1c + local_14) & 4) != 0) {
        DAT_e00fa0a1 = DAT_e00fa0a1 | 4;
        break;
      }
      bVar2 = bVar2 + 1;
    } while (bVar2 < local_5);
  }
  if (local_5 != 0) {
    uVar11 = 0;
    local_24 = (uint)puVar9;
    do {
      psVar5 = (short *)FUN_ffe3e7c7();
      if (((*psVar5 != -1) && ((*(uint *)(local_14 + 0x4bc) & 1) != 0)) &&
         ((*(uint *)(local_14 + 0x4bc) >> 1 & 0x1f) == uVar11)) {
        *(byte *)((int)psVar5 + 0xdb) = *(byte *)((int)psVar5 + 0xdb) | 4;
        *(uint *)(psVar5 + 0x76) = *(uint *)(psVar5 + 0x76) | 4;
        FUN_ffe3cc60();
      }
      uVar11 = uVar11 + 1;
      local_24 = local_24 - 1;
    } while (local_24 != 0);
  }
  FUN_ffe3cab5(0xef,0x2314,0x7fffff7f,0x80000080);
  FUN_ffe3cab5(0xba,0x4018,0xffffffff,2);
  FUN_ffe36bf7();
  FUN_ffe36b72();
  FUN_ffe37fec();
  FUN_ffe3650b(param_2);
  return 0;
}

