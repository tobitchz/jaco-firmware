
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffe17233(void)

{
  byte bVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  char cVar4;
  byte bVar5;
  undefined1 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  short sVar13;
  uint uVar14;
  byte *pbVar15;
  undefined1 local_1524 [1387];
  byte local_fb9;
  byte local_fb8;
  byte local_fb5;
  byte local_fb4;
  byte local_fb3;
  byte local_f8d;
  byte local_f8c;
  char local_f8b;
  char local_f8a;
  byte local_f89;
  byte local_f88;
  byte local_f87;
  byte local_f86;
  undefined1 local_f85;
  byte local_f82;
  byte local_f81;
  byte local_f80;
  byte local_f7e;
  byte local_f7d;
  byte local_f7c;
  byte local_f7b;
  byte local_f7a;
  byte local_f79;
  byte local_f78;
  undefined2 local_f77;
  undefined2 local_f75;
  undefined2 local_f73;
  undefined2 local_f71;
  undefined2 local_f6f;
  undefined2 local_f6d;
  byte local_f4d;
  byte local_f4c;
  byte local_f4b;
  byte local_f4a;
  byte local_f49;
  byte local_f48;
  byte local_ef3;
  byte local_ef2;
  byte local_eef;
  byte local_eee;
  char local_edc;
  char local_edb;
  char local_eda;
  char local_ed9;
  byte local_ed5;
  byte local_ed4;
  byte local_eb9;
  byte local_eb8;
  byte local_eb7;
  byte local_eb6;
  byte local_eb5;
  short local_ea8;
  short local_ea6;
  short local_ea4;
  short local_ea0;
  short local_e9e;
  short local_e9c;
  short local_e60;
  short local_e5e;
  short local_e5c;
  short local_e58;
  short sStack_e56;
  short local_e54;
  byte local_e1e;
  byte local_dfc;
  byte local_df9;
  char local_dd3;
  char local_dd2;
  char local_dd1;
  char local_dd0;
  byte local_dcf;
  byte local_36d;
  char local_36c;
  char local_36b;
  byte local_36a [8];
  char local_362;
  short local_361;
  short local_35a;
  char local_353;
  ushort local_34c;
  byte local_335;
  char local_328;
  byte local_323;
  int local_68;
  int local_64;
  int local_60 [4];
  uint local_50 [2];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  char local_29;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  char local_15;
  char local_14;
  char local_13;
  char local_12;
  char local_11;
  char local_10;
  char local_f;
  char local_e;
  char local_d;
  byte local_c;
  char local_7;
  bool local_6;
  byte local_5;
  
  local_20 = 0;
  local_34 = 0;
  local_28 = 0;
  local_24 = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_7 = '\0';
  local_13 = '\0';
  local_c = 1;
  local_1c = 0;
  local_64 = 0;
  local_48 = 0;
  local_60[0] = 0;
  local_5 = 0;
  FUN_ffe12e5f(&DAT_ffe20250,local_50);
  FUN_ffe12e5f(&LAB_ffe20270,&local_68);
  uVar2 = rdmsr(0x1ad);
  local_60[2] = (int)((ulonglong)uVar2 >> 0x20);
  local_15 = (char)((ulonglong)uVar2 >> 8);
  local_12 = (char)((ulonglong)uVar2 >> 0x10);
  local_29 = (char)uVar2;
  local_d = (char)((ulonglong)uVar2 >> 0x18);
  local_14 = (char)((ulonglong)uVar2 >> 0x20);
  local_e = (char)((ulonglong)uVar2 >> 0x28);
  local_f = (char)((ulonglong)uVar2 >> 0x30);
  local_11 = (char)((ulonglong)uVar2 >> 0x38);
  piVar7 = (int *)FUN_ffe15dcd();
  (**(code **)(*piVar7 + 0x30))(piVar7,&local_1c);
  local_3c = local_1c;
  do {
    iVar8 = FUN_ffe164ec();
    if (iVar8 < 0) break;
    iVar8 = FUN_ffe1644a();
  } while (iVar8 != 0);
  if ((((_DAT_e00f8002 == -0x5ebf) || (_DAT_e00f8002 == -0x5ebb)) || (_DAT_e00f8002 == -0x5d40)) ||
     ((_DAT_e00f8002 == -0x5d3f || (_DAT_e00f8002 == -0x5d3b)))) {
    local_6 = true;
  }
  else {
    local_6 = _DAT_e00f8002 == -0x5d37;
  }
  uVar3 = rdmsr(0x194);
  local_60[2] = (int)(uVar3 >> 0x20);
  if (((uVar3 & 0xe0000) == 0) || (local_6 == false)) {
    local_c = 0;
  }
  local_10 = FUN_ffe19359();
  FUN_ffe12e5f(&DAT_ffe20210,&local_64);
  FUN_ffe12e5f(&LAB_ffe20220,&local_48);
  FUN_ffe12e5f(&DAT_ffe201e0,local_60);
  FUN_ffe12d07(&DAT_ffe20310,&local_38);
  local_30 = 0x14b1;
  (*(code *)*local_38)(local_38,u_CpuSetup_ffe22c30,&DAT_ffe1ff20,0,&local_30,local_1524);
  piVar7 = (int *)FUN_ffe15dcd();
  (**(code **)(*piVar7 + 0x30))(piVar7,&local_1c);
  local_44 = local_1c;
  local_40 = FUN_ffe164ec();
  iVar8 = local_64;
  if (-1 < local_40) {
    do {
      iVar11 = local_44;
      iVar9 = FUN_ffe1644a();
      if (iVar9 == 0) break;
      local_40 = FUN_ffe164ec();
      iVar11 = local_44;
    } while (-1 < local_40);
    if ((-1 < local_40) && (iVar11 != 0)) {
      if (*(char *)(iVar11 + 0x18) == '\x1e') {
        if (*(char *)(iVar11 + 0x1a) == '\x01') {
          local_36d = *(byte *)(iVar11 + 0x1e);
          local_36c = *(char *)(iVar11 + 0x20);
          local_36b = *(char *)(iVar11 + 0x22);
          local_edc = *(char *)(iVar11 + 0x24);
          local_edb = *(char *)(iVar11 + 0x26);
          local_eda = *(char *)(iVar11 + 0x28);
          local_ed9 = *(char *)(iVar11 + 0x2a);
          local_dd3 = *(char *)(iVar11 + 0x2c);
          local_dd2 = *(char *)(iVar11 + 0x2e);
          local_dd1 = *(char *)(iVar11 + 0x30);
          local_dd0 = *(char *)(iVar11 + 0x32);
          local_fb9 = *(byte *)(iVar11 + 0x3c);
          local_fb3 = *(byte *)(iVar11 + 0x3e);
          local_361 = *(short *)(iVar11 + 0x42);
        }
        local_fb5 = *(byte *)(iVar11 + 0x40);
      }
      else if (*(char *)(iVar11 + 0x18) == 'i') {
        if (*(char *)(iVar11 + 0x1a) == '\x01') {
          local_36d = *(byte *)(iVar11 + 0x1f);
          local_36c = *(char *)(iVar11 + 0x21);
          local_36b = *(char *)(iVar11 + 0x23);
          local_edc = *(char *)(iVar11 + 0x25);
          local_edb = *(char *)(iVar11 + 0x27);
          local_eda = *(char *)(iVar11 + 0x29);
          local_ed9 = *(char *)(iVar11 + 0x2b);
          local_dd3 = *(char *)(iVar11 + 0x2d);
          local_dd2 = *(char *)(iVar11 + 0x2f);
          local_dd1 = *(char *)(iVar11 + 0x31);
          local_dd0 = *(char *)(iVar11 + 0x33);
          local_fb9 = *(byte *)(iVar11 + 0x3d);
          local_fb3 = *(byte *)(iVar11 + 0x3f);
          local_361 = *(short *)(iVar11 + 0x44);
        }
        local_fb5 = *(byte *)(iVar11 + 0x41);
      }
      if (*(char *)(iVar11 + 0x18) == 'K') {
        if (*(char *)(iVar11 + 0x1a) == '\x01') {
          local_36d = 0;
          local_36c = '\x02';
          local_36b = '\x01';
          local_edc = '\0';
          local_edb = '\0';
          local_eda = '\0';
          local_ed9 = '\0';
          local_dd3 = '\0';
          local_dd2 = '\0';
          local_dd1 = '\0';
          local_dd0 = '\0';
          *(undefined1 *)(iVar8 + 0x20) = *(undefined1 *)(local_3c + 0x25);
          *(undefined1 *)(iVar8 + 0x21) = *(undefined1 *)(local_3c + 0x26);
          *(undefined1 *)(iVar8 + 0x22) = *(undefined1 *)(local_3c + 0x27);
          *(undefined1 *)(iVar8 + 0x23) = *(undefined1 *)(local_3c + 0x28);
          *(undefined1 *)(iVar8 + 0x3c) = *(undefined1 *)(local_3c + 0x29);
          *(undefined1 *)(iVar8 + 0x3d) = *(undefined1 *)(local_3c + 0x2a);
          *(undefined1 *)(iVar8 + 0x3e) = *(undefined1 *)(local_3c + 0x2b);
          *(undefined1 *)(iVar8 + 0x3f) = *(undefined1 *)(local_3c + 0x2c);
          local_fb9 = 1;
          local_fb3 = 1;
          local_361 = 0;
        }
        local_fb5 = 2;
      }
    }
  }
  uVar12 = local_50[0];
  *(uint *)(local_50[0] + 0x1c) =
       *(uint *)(local_50[0] + 0x1c) ^
       ((uint)local_eb8 << 10 ^ *(uint *)(local_50[0] + 0x1c)) & 0xc00;
  uVar10 = ((uint)local_eb7 << 0x10 ^ *(uint *)(local_50[0] + 0x1c)) & 0x10000 ^
           *(uint *)(local_50[0] + 0x1c);
  *(uint *)(local_50[0] + 0x1c) = uVar10;
  uVar10 = ((uint)local_eb5 << 0x11 ^ uVar10) & 0x20000 ^ uVar10;
  *(uint *)(local_50[0] + 0x1c) = uVar10;
  uVar10 = ((uint)local_ed5 << 6 ^ uVar10) & 0x40 ^ uVar10;
  *(uint *)(local_50[0] + 0x1c) = uVar10;
  uVar10 = ((uint)local_ed4 << 7 ^ uVar10) & 0x80 ^ uVar10;
  *(uint *)(local_50[0] + 0x1c) = uVar10;
  uVar10 = ((uint)local_eb9 << 8 ^ uVar10) & 0x300 ^ uVar10;
  *(uint *)(local_50[0] + 0x1c) = uVar10;
  uVar10 = uVar10 & 0xfc03ffff;
  uVar14 = (uint)local_eb6 << 0x12 | uVar10;
  *(uint *)(local_50[0] + 0x1c) = uVar14;
  uVar14 = ((uint)local_ef3 << 5 ^ uVar14) & 0x20 ^ uVar14;
  *(uint *)(local_50[0] + 0x1c) = uVar14;
  uVar14 = ((uint)local_ef2 << 4 ^ uVar14) & 0x10 ^ uVar14;
  *(uint *)(local_50[0] + 0x1c) = uVar14;
  uVar14 = ((uint)local_eef << 2 ^ uVar14) & 4 ^ uVar14;
  *(uint *)(local_50[0] + 0x1c) = uVar14;
  *(uint *)(local_50[0] + 0x1c) = ((uint)local_eee << 3 ^ uVar14) & 8 ^ uVar14;
  local_50[0] = CONCAT31(local_50[0]._1_3_,(char)(uVar10 >> 8)) & 0xffffff03;
  iVar11 = FUN_ffe11ce7();
  (**(code **)(iVar11 + 0x3c))(0x100,local_50[0]);
  if (local_dfc == 2) {
    cVar4 = FUN_ffe1245d();
    if ((cVar4 == '\x02') || (cVar4 == '\0')) {
      *(uint *)(uVar12 + 0x1c) = *(uint *)(uVar12 + 0x1c) | 0x8000000;
    }
    else {
      *(uint *)(uVar12 + 0x1c) = *(uint *)(uVar12 + 0x1c) & 0xf7ffffff;
    }
  }
  else {
    *(uint *)(uVar12 + 0x1c) =
         *(uint *)(uVar12 + 0x1c) ^ ((uint)local_dfc << 0x1b ^ *(uint *)(uVar12 + 0x1c)) & 0x8000000
    ;
  }
  *(uint *)(uVar12 + 0x1c) =
       *(uint *)(uVar12 + 0x1c) ^ ((uint)local_dcf << 0x1a ^ *(uint *)(uVar12 + 0x1c)) & 0x4000000;
  *(uint *)(local_68 + 0x1c) =
       *(uint *)(local_68 + 0x1c) ^
       ((uint)local_f81 << 0x15 ^ *(uint *)(local_68 + 0x1c)) & 0x200000;
  *(uint *)(local_68 + 0x4c) = (uint)local_f80;
  *(uint *)(local_68 + 0x1c) =
       *(uint *)(local_68 + 0x1c) ^ ((uint)local_fb5 << 10 ^ *(uint *)(local_68 + 0x1c)) & 0x400;
  if (local_fb5 == 2) {
    *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) | 0x400;
    if ((*(uint *)(local_68 + 0x1c) & 0x400) == 0) {
      FUN_ffe15de7(6,&local_20,&local_34,&local_28,&local_24);
      uVar2 = rdmsr(0x1a0);
      if ((((byte)(uint)((ulonglong)uVar2 >> 0x26) & (byte)(local_20 >> 1) & 1) != 0) &&
         ((((local_29 != local_15 && (local_15 != '\0')) ||
           ((local_29 != local_12 && (local_12 != '\0')))) ||
          ((((local_29 != local_d && (local_d != '\0')) ||
            ((local_29 != local_14 && (local_14 != '\0')))) ||
           ((((local_29 != local_e && (local_e != '\0')) ||
             ((local_29 != local_f && (local_f != '\0')))) ||
            ((local_29 != local_11 && (local_11 != '\0')))))))))) {
        *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) | 0x400;
      }
    }
    uVar10 = FUN_ffe19359();
    if (((uVar10 & 8) == 0) && (21999 < local_34c)) {
      *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) & 0xfffffbff;
    }
    if ((local_328 != '\0') && (local_328 == '\x02')) {
      *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) & 0xfffffbff;
    }
    if (local_36b == '\x01') {
      if (local_36d == 0) {
        cVar4 = FUN_ffe19359();
        if (-1 < cVar4) {
          local_36d = FUN_ffe19359();
        }
        if (local_36d == 0) goto LAB_ffe178f5;
      }
      if (local_c != 0) {
        *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) & 0xfffffbff;
      }
    }
  }
LAB_ffe178f5:
  *(uint *)(local_68 + 0x1c) =
       *(uint *)(local_68 + 0x1c) ^ ((uint)local_fb9 ^ *(uint *)(local_68 + 0x1c)) & 1;
  uVar10 = ((uint)local_f8d * 2 ^ *(uint *)(local_68 + 0x1c)) & 2 ^ *(uint *)(local_68 + 0x1c);
  *(uint *)(local_68 + 0x1c) = uVar10;
  uVar10 = ((uint)local_f8c << 0x13 ^ uVar10) & 0x80000 ^ uVar10;
  *(uint *)(local_68 + 0x1c) = uVar10;
  uVar10 = ((uint)local_f82 << 0x14 ^ uVar10) & 0x100000 ^ uVar10;
  *(uint *)(local_68 + 0x1c) = uVar10;
  uVar10 = ((uint)local_f86 << 0xb ^ uVar10) & 0x800 ^ uVar10;
  *(uint *)(local_68 + 0x1c) = uVar10;
  uVar10 = ((uint)local_f49 << 0x16 ^ uVar10) & 0x400000 ^ uVar10;
  *(uint *)(local_68 + 0x1c) = uVar10;
  uVar10 = ((uint)local_f4c << 4 ^ uVar10) & 0x10 ^ uVar10;
  *(uint *)(local_68 + 0x1c) = uVar10;
  uVar10 = ((uint)local_f4b << 5 ^ uVar10) & 0x20 ^ uVar10;
  *(uint *)(local_68 + 0x1c) = uVar10;
  uVar10 = ((uint)local_f4a << 7 ^ uVar10) & 0x80 ^ uVar10;
  *(uint *)(local_68 + 0x1c) = uVar10;
  uVar10 = ((uint)local_f48 << 6 ^ uVar10) & 0x40 ^ uVar10;
  *(uint *)(local_68 + 0x1c) = uVar10;
  uVar10 = ((uint)local_df9 << 8 ^ uVar10) & 0x100 ^ uVar10;
  *(uint *)(local_68 + 0x1c) = uVar10;
  uVar10 = ((uint)local_f4d << 3 ^ uVar10) & 8 ^ uVar10;
  *(uint *)(local_68 + 0x1c) = uVar10;
  *(uint *)(local_68 + 0x1c) = ((uint)local_f87 << 9 ^ uVar10) & 0x200 ^ uVar10;
  *(undefined1 *)(local_68 + 0x1f) = local_f85;
  *(uint *)(local_68 + 0x1c) =
       *(uint *)(local_68 + 0x1c) ^
       ((uint)local_fb8 << 0x17 ^ *(uint *)(local_68 + 0x1c)) & 0x800000;
  *(uint *)(local_68 + 0x2c) = (uint)local_f7e;
  if (local_e1e < 2) {
    *(uint *)(local_68 + 0x1c) =
         *(uint *)(local_68 + 0x1c) ^ ((uint)local_e1e << 2 ^ *(uint *)(local_68 + 0x1c)) & 4;
  }
  if ((*(uint *)(local_68 + 0x1c) & 0x400) != 0) {
    *(uint *)(local_68 + 0x1c) = (local_fb4 & 1) << 0xc | *(uint *)(local_68 + 0x1c) & 0xffff4fff;
    if (local_f8b != '\0') {
      if (local_f8b == '\x01') {
        *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) | 0x2000;
      }
      else if (local_f8b == '\x02') {
        *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) | 0x8000;
      }
      else {
        *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) | 0xa000;
      }
    }
    *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) & 0xfffebfff;
    if (local_f8a == '\x01') {
      *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) | 0x4000;
    }
    else if (local_f8a == '\x02') {
      *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) | 0x10000;
    }
    else if (local_f8a == '\x03') {
      *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) | 0x14000;
    }
    iVar11 = FUN_ffe1240b();
    if (local_f89 == 2) {
      if ((iVar11 == 0x406e0) || (iVar11 == 0x506e0)) {
        *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) | 0x20000;
      }
      else if ((iVar11 == 0x806e0) || (iVar11 == 0x906e0)) {
        *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) & 0xfffdffff;
      }
    }
    else {
      *(uint *)(local_68 + 0x1c) =
           *(uint *)(local_68 + 0x1c) ^
           ((uint)local_f89 << 0x11 ^ *(uint *)(local_68 + 0x1c)) & 0x20000;
    }
    if (local_f88 == 2) {
      if ((iVar11 == 0x406e0) || (iVar11 == 0x506e0)) {
        *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) | 0x40000;
      }
      else if ((iVar11 == 0x806e0) || (iVar11 == 0x906e0)) {
        *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) & 0xfffbffff;
      }
    }
    else {
      *(uint *)(local_68 + 0x1c) =
           *(uint *)(local_68 + 0x1c) ^
           ((uint)local_f88 << 0x12 ^ *(uint *)(local_68 + 0x1c)) & 0x40000;
    }
    if (local_f7e == 0xff) {
      *(undefined4 *)(local_68 + 0x2c) = 0;
    }
    *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) & 0xfffffffd;
    if ((((local_fb5 == 1) || (local_fb5 == 2)) && (local_f7e != 0xff)) && (2 < local_f7e)) {
      *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) | 2;
    }
    *(uint *)(local_68 + 0x30) = (uint)local_f7d;
    *(uint *)(local_68 + 0x34) = (uint)local_f7c;
    *(uint *)(local_68 + 0x38) = (uint)local_f7b;
    *(undefined2 *)(local_68 + 0x20) = local_f77;
    *(undefined2 *)(local_68 + 0x22) = local_f75;
    *(undefined2 *)(local_68 + 0x24) = local_f73;
    *(uint *)(local_68 + 0x3c) = (uint)local_f7a;
    *(uint *)(local_68 + 0x40) = (uint)local_f79;
    *(uint *)(local_68 + 0x44) = (uint)local_f78;
    *(undefined2 *)(local_68 + 0x26) = local_f71;
    *(undefined2 *)(local_68 + 0x28) = local_f6f;
    *(undefined2 *)(local_68 + 0x2a) = local_f6d;
  }
  *(uint *)(local_68 + 0x1c) =
       *(uint *)(local_68 + 0x1c) ^ ((uint)local_fb9 ^ *(uint *)(local_68 + 0x1c)) & 1;
  *(uint *)(iVar8 + 0x1c) =
       *(uint *)(iVar8 + 0x1c) ^ ((uint)local_fb3 << 0x15 ^ *(uint *)(iVar8 + 0x1c)) & 0x200000;
  if (local_ea8 == 0) {
    *(undefined2 *)(local_48 + 0x2e) = 100;
    if (((*(short *)(local_3c + 0x87) == 0xce) || (*(short *)(local_3c + 0x87) == -0x7f32)) &&
       (*(char *)(local_3c + 0x78) == '\x04')) {
      *(undefined2 *)(local_48 + 0x2e) = 0xd2;
    }
  }
  if (local_ea0 == 0) {
    *(undefined2 *)(local_48 + 0x36) = 100;
    if (((*(short *)(local_3c + 0x87) == 0xce) || (*(short *)(local_3c + 0x87) == -0x7f32)) &&
       (*(char *)(local_3c + 0x78) == '\x04')) {
      *(undefined2 *)(local_48 + 0x36) = 0xd2;
    }
  }
  if (local_ea6 == 0) {
    *(undefined2 *)(local_48 + 0x30) = 0x136;
  }
  if (local_e9e == 0) {
    *(undefined2 *)(local_48 + 0x38) = 0x136;
  }
  if (local_ea4 == 0) {
    *(undefined2 *)(local_48 + 0x32) = 0x136;
  }
  if (local_e9c == 0) {
    *(undefined2 *)(local_48 + 0x3a) = 0x136;
  }
  if (*(short *)(local_48 + 0x2e) == *(short *)(local_48 + 0x36)) {
    *(short *)(local_3c + 199) = *(short *)(local_48 + 0x2e);
  }
  if (local_e60 == 0) {
    *(undefined2 *)(local_48 + 0x72) = 3000;
  }
  if (local_e5e == 0) {
    *(undefined2 *)(local_48 + 0x74) = 3000;
  }
  if (local_e5c == 0) {
    *(undefined2 *)(local_48 + 0x76) = 3000;
  }
  sVar13 = 0;
  *(undefined2 *)(local_48 + 0x6a) = 0;
  if (local_e58 != 0) {
    sVar13 = local_e58 << 3;
  }
  *(short *)(local_48 + 0x26) = sVar13;
  if (sStack_e56 != 0) {
    *(short *)(local_48 + 0x28) = sStack_e56 << 3;
  }
  if (local_e54 != 0) {
    *(short *)(local_48 + 0x2a) = local_e54 << 3;
  }
  if (((local_10 == '\x1e') || (local_10 == '<')) || (local_10 == -0x1f)) goto LAB_ffe18380;
  if (((local_328 != '\0') && (local_328 == '\x02')) &&
     (((local_36d == 0 && ((cVar4 = FUN_ffe19359(), cVar4 < '\0' && (local_edc == '\0')))) &&
      ((local_edb == '\0' &&
       (((((local_eda == '\0' && (local_ed9 == '\0')) && (local_dd3 == '\0')) &&
         ((local_dd2 == '\0' && (local_dd1 == '\0')))) && (local_dd0 == '\0')))))))) {
    local_c = FUN_ffe19359();
    local_c = local_c | 4;
    out(0x76,0xca);
    FUN_ffe19345();
    out(0x77,local_c);
    FUN_ffe19345();
  }
  if ((*(byte *)(local_68 + 0x1c) & 1) == 0) {
    *(uint *)(iVar8 + 0x1c) = *(uint *)(iVar8 + 0x1c) & 0xffffffe7;
  }
  uVar10 = FUN_ffe19359();
  if ((uVar10 & 4) != 0) {
    *(uint *)(iVar8 + 0x1c) = *(uint *)(iVar8 + 0x1c) & 0xffffffe7;
  }
  if (*(char *)(iVar8 + 0x20) != local_29) {
    *(char *)(iVar8 + 0x20) = local_29;
  }
  if (*(char *)(iVar8 + 0x21) != local_15) {
    *(char *)(iVar8 + 0x21) = local_15;
  }
  if (*(char *)(iVar8 + 0x22) != local_12) {
    *(char *)(iVar8 + 0x22) = local_12;
  }
  if (*(char *)(iVar8 + 0x23) != local_d) {
    *(char *)(iVar8 + 0x23) = local_d;
  }
  if (*(char *)(iVar8 + 0x3c) != local_14) {
    *(char *)(iVar8 + 0x3c) = local_14;
  }
  if (*(char *)(iVar8 + 0x3d) != local_e) {
    *(char *)(iVar8 + 0x3d) = local_e;
  }
  if (*(char *)(iVar8 + 0x3e) != local_f) {
    *(char *)(iVar8 + 0x3e) = local_f;
  }
  if (*(char *)(iVar8 + 0x3f) != local_11) {
    *(char *)(iVar8 + 0x3f) = local_11;
  }
  if (local_36b == '\x01') {
    if (local_36d == 0) {
      cVar4 = FUN_ffe19359();
      if (-1 < cVar4) {
        local_36d = FUN_ffe19359();
      }
      if (local_36d != 0) goto LAB_ffe17f01;
      *(uint *)(iVar8 + 0x1c) = *(uint *)(iVar8 + 0x1c) & 0xfffffffd | 1;
    }
    else {
LAB_ffe17f01:
      *(byte *)(iVar8 + 0x20) = local_36d;
      *(byte *)(iVar8 + 0x21) = local_36d;
      *(byte *)(iVar8 + 0x22) = local_36d;
      *(byte *)(iVar8 + 0x23) = local_36d;
      *(byte *)(iVar8 + 0x3c) = local_36d;
      *(byte *)(iVar8 + 0x3d) = local_36d;
      *(byte *)(iVar8 + 0x3e) = local_36d;
      *(byte *)(iVar8 + 0x3f) = local_36d;
      bVar5 = FUN_ffe19359();
      if (bVar5 < local_36d) {
        *(uint *)(uVar12 + 0x1c) = *(uint *)(uVar12 + 0x1c) & 0xfffffffd;
        *(uint *)(iVar8 + 0x1c) = *(uint *)(iVar8 + 0x1c) | 0x200000;
        *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) | 1;
      }
      uVar12 = *(uint *)(iVar8 + 0x1c);
      uVar10 = uVar12 & 0xfffffffe;
      *(uint *)(iVar8 + 0x1c) = uVar10 | 2;
      if (local_36c == '\x02') {
        *(uint *)(iVar8 + 0x1c) = uVar10 | 2;
      }
      else if (local_36c == '\x01') {
        *(uint *)(iVar8 + 0x1c) = uVar12 & 0xfffffffc | 1;
        *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) & 0xfffffffe;
      }
      local_7 = '\x01';
    }
    if (((local_353 == '\x02') && (local_36d == 0)) && (local_6 != false)) {
      uVar2 = rdmsr(0x1ad);
      local_60[2] = (int)((ulonglong)uVar2 >> 0x20);
      uVar6 = (undefined1)uVar2;
      if (local_edc == '\0') {
        *(undefined1 *)(iVar8 + 0x20) = uVar6;
      }
      if (local_edb == '\0') {
        *(undefined1 *)(iVar8 + 0x21) = uVar6;
      }
      if (local_eda == '\0') {
        *(undefined1 *)(iVar8 + 0x22) = uVar6;
      }
      if (local_ed9 == '\0') {
        *(undefined1 *)(iVar8 + 0x23) = uVar6;
      }
      if (local_dd3 == '\0') {
        *(undefined1 *)(iVar8 + 0x3c) = uVar6;
      }
      if (local_dd2 == '\0') {
        *(undefined1 *)(iVar8 + 0x3d) = uVar6;
      }
      if (local_dd1 == '\0') {
        *(undefined1 *)(iVar8 + 0x3e) = uVar6;
      }
      if (local_dd0 == '\0') {
        *(undefined1 *)(iVar8 + 0x3f) = uVar6;
      }
    }
  }
  else if (local_36b == '\x02') {
    if (local_edc == '\0') {
      if (local_edb != '\0') {
LAB_ffe181b3:
        *(char *)(iVar8 + 0x21) = local_edb;
        goto LAB_ffe181bc;
      }
      if (local_eda != '\0') goto LAB_ffe181c5;
      if (local_ed9 != '\0') goto LAB_ffe181d7;
      if (local_dd3 != '\0') goto LAB_ffe181e9;
      if (local_dd2 != '\0') goto LAB_ffe181fb;
      if (local_dd1 != '\0') goto LAB_ffe1820d;
      if (local_dd0 != '\0') goto LAB_ffe1821f;
LAB_ffe180aa:
      uVar12 = *(uint *)(iVar8 + 0x1c) & 0xfffffffd | 1;
    }
    else {
      *(char *)(iVar8 + 0x20) = local_edc;
      if (local_edb != '\0') goto LAB_ffe181b3;
LAB_ffe181bc:
      if (local_eda != '\0') {
LAB_ffe181c5:
        *(char *)(iVar8 + 0x22) = local_eda;
      }
      if (local_ed9 != '\0') {
LAB_ffe181d7:
        *(char *)(iVar8 + 0x23) = local_ed9;
      }
      if (local_dd3 != '\0') {
LAB_ffe181e9:
        *(char *)(iVar8 + 0x3c) = local_dd3;
      }
      if (local_dd2 != '\0') {
LAB_ffe181fb:
        *(char *)(iVar8 + 0x3d) = local_dd2;
      }
      if (local_dd1 != '\0') {
LAB_ffe1820d:
        *(char *)(iVar8 + 0x3e) = local_dd1;
      }
      if (local_dd0 != '\0') {
LAB_ffe1821f:
        *(char *)(iVar8 + 0x3f) = local_dd0;
      }
      if (*(byte *)(iVar8 + 0x3e) < *(byte *)(iVar8 + 0x3f)) {
        *(byte *)(iVar8 + 0x3e) = *(byte *)(iVar8 + 0x3f);
      }
      if (*(byte *)(iVar8 + 0x3d) < *(byte *)(iVar8 + 0x3e)) {
        *(byte *)(iVar8 + 0x3d) = *(byte *)(iVar8 + 0x3e);
      }
      if (*(byte *)(iVar8 + 0x3c) < *(byte *)(iVar8 + 0x3d)) {
        *(byte *)(iVar8 + 0x3c) = *(byte *)(iVar8 + 0x3d);
      }
      if (*(byte *)(iVar8 + 0x23) < *(byte *)(iVar8 + 0x3c)) {
        *(byte *)(iVar8 + 0x23) = *(byte *)(iVar8 + 0x3c);
      }
      if (*(byte *)(iVar8 + 0x22) < *(byte *)(iVar8 + 0x23)) {
        *(byte *)(iVar8 + 0x22) = *(byte *)(iVar8 + 0x23);
      }
      if (*(byte *)(iVar8 + 0x21) < *(byte *)(iVar8 + 0x22)) {
        *(byte *)(iVar8 + 0x21) = *(byte *)(iVar8 + 0x22);
      }
      if (*(byte *)(iVar8 + 0x20) < *(byte *)(iVar8 + 0x21)) {
        *(byte *)(iVar8 + 0x20) = *(byte *)(iVar8 + 0x21);
      }
      *(uint *)(iVar8 + 0x1c) = *(uint *)(iVar8 + 0x1c) | 0x200000;
      if (local_36c != '\x02') goto LAB_ffe180aa;
      uVar12 = *(uint *)(iVar8 + 0x1c) & 0xfffffffe | 2;
    }
    *(uint *)(iVar8 + 0x1c) = uVar12;
  }
  if (local_36b == '\x03') {
    bVar5 = FUN_ffe19359();
    pbVar15 = local_36a;
    local_40 = 8;
    do {
      bVar1 = *pbVar15;
      if ((bVar1 != 0) && (local_5 < bVar1)) {
        local_5 = bVar1;
      }
      pbVar15 = pbVar15 + 1;
      local_40 = local_40 + -1;
    } while (local_40 != 0);
    if (((local_36b == '\x03') && (bVar5 != 0)) && (local_5 < bVar5)) {
      local_5 = bVar5;
    }
    if (local_5 != 0) {
      uVar2 = rdmsr(0x1ad);
      local_60[2] = (int)((ulonglong)uVar2 >> 0x20);
      if ((byte)uVar2 < local_5) {
        *(byte *)(iVar8 + 0x20) = local_5;
        *(byte *)(iVar8 + 0x21) = local_5;
        *(byte *)(iVar8 + 0x22) = local_5;
        *(byte *)(iVar8 + 0x23) = local_5;
        *(byte *)(iVar8 + 0x3c) = local_5;
        *(byte *)(iVar8 + 0x3d) = local_5;
        *(byte *)(iVar8 + 0x3e) = local_5;
        *(byte *)(iVar8 + 0x3f) = local_5;
      }
      if (local_36c == '\x01') {
        if (local_fb5 == 2) {
          local_fb5 = 0;
        }
        local_fb9 = 1;
        local_fb3 = 1;
      }
    }
  }
  if (local_362 != '\x03') {
    uVar12 = FUN_ffe19359();
    if ((uVar12 & 8) != 0) {
      local_7 = '\x01';
    }
    uVar12 = FUN_ffe19359();
    if ((uVar12 & 0x10) != 0) {
      local_13 = '\x01';
    }
    if (local_361 != 0) {
      local_7 = '\x01';
    }
    if (local_35a != 0) {
      local_13 = '\x01';
    }
  }
  uVar12 = FUN_ffe19359();
  if ((uVar12 & 4) != 0) {
    if ((*(uint *)(iVar8 + 0x1c) & 0x200000) == 0) {
      *(uint *)(iVar8 + 0x1c) = *(uint *)(iVar8 + 0x1c) | 0x200000;
    }
    if ((*(byte *)(local_68 + 0x1c) & 1) == 0) {
      *(uint *)(local_68 + 0x1c) = *(uint *)(local_68 + 0x1c) | 1;
    }
  }
  if (local_7 != '\0') {
    *(undefined1 *)(local_48 + 0x79) = 1;
    if (local_ea8 == 0) {
      *(undefined2 *)(local_48 + 0x2e) = 1;
    }
    if (local_ea0 == 0) {
      *(undefined2 *)(local_48 + 0x36) = 1;
    }
  }
  if (local_13 != '\0') {
    *(undefined1 *)(local_48 + 0x7a) = 1;
    if (local_ea6 == 0) {
      *(undefined2 *)(local_48 + 0x30) = 1;
    }
    if (local_e9e == 0) {
      *(undefined2 *)(local_48 + 0x38) = 1;
    }
    *(undefined1 *)(local_48 + 0x7b) = 1;
    if (local_ea4 == 0) {
      *(undefined2 *)(local_48 + 0x32) = 1;
    }
    if (local_e9c == 0) {
      *(undefined2 *)(local_48 + 0x3a) = 1;
    }
  }
  if (local_323 != 0) {
    *(undefined1 *)(local_48 + 0x79) = 1;
    if (local_ea8 == 0) {
      *(ushort *)(local_48 + 0x2e) = (ushort)local_323;
    }
    if (local_ea0 == 0) {
      *(ushort *)(local_48 + 0x36) = (ushort)local_323;
    }
  }
  if (*(short *)(local_48 + 0x2e) == *(short *)(local_48 + 0x36)) {
    *(short *)(local_3c + 199) = *(short *)(local_48 + 0x2e);
  }
LAB_ffe18380:
  if (1 < local_335) {
    local_335 = 1;
    uVar12 = FUN_ffe19359();
    if ((uVar12 & 4) != 0) {
      local_335 = 0;
    }
  }
  *(uint *)(local_60[0] + 0x1c) =
       *(uint *)(local_60[0] + 0x1c) ^ ((uint)local_335 << 3 ^ *(uint *)(local_60[0] + 0x1c)) & 8;
  return 0;
}

