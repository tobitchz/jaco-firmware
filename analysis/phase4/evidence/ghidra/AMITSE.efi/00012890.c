
ulonglong FUN_00012890(undefined8 param_1,longlong *param_2)

{
  short sVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  short *psVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 *puVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  short *psVar14;
  undefined1 local_res10 [16];
  undefined1 local_res20 [8];
  longlong local_108;
  longlong local_100;
  undefined4 local_f8;
  undefined2 local_f4;
  undefined2 local_f2;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined1 local_ee;
  undefined1 local_ed;
  undefined1 local_ec;
  undefined1 local_eb;
  undefined1 local_ea;
  undefined1 local_e9;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined2 local_dc;
  undefined2 local_da;
  undefined1 local_d8;
  undefined1 local_d7;
  undefined1 local_d6;
  undefined1 local_d5;
  undefined1 local_d4;
  undefined1 local_d3;
  undefined1 local_d2;
  undefined1 local_d1;
  undefined4 local_d0;
  undefined2 local_cc;
  undefined2 local_ca;
  undefined1 local_c8;
  undefined1 local_c7;
  undefined1 local_c6;
  undefined1 local_c5;
  undefined1 local_c4;
  undefined1 local_c3;
  undefined1 local_c2;
  undefined1 local_c1;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined2 local_b4;
  undefined2 local_b2;
  undefined1 local_b0;
  undefined1 local_af;
  undefined1 local_ae;
  undefined1 local_ad;
  undefined1 local_ac;
  undefined1 local_ab;
  undefined1 local_aa;
  undefined1 local_a9;
  undefined4 local_a8;
  undefined2 local_a4;
  undefined2 local_a2;
  undefined1 local_a0;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined1 local_9d;
  undefined1 local_9c;
  undefined1 local_9b;
  undefined1 local_9a;
  undefined1 local_99;
  undefined4 local_98;
  undefined2 local_94;
  undefined2 local_92;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  undefined1 local_8d;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 local_8a;
  undefined1 local_89;
  longlong local_88;
  short *local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  undefined8 local_60;
  undefined1 local_58 [8];
  undefined8 local_50;
  undefined8 local_48;
  
  uVar11 = 0;
  local_cc = 0x2611;
  local_ca = 0x4e85;
  uVar13 = 0x14;
  local_f4 = 0xe2b6;
  local_50 = 0;
  local_f2 = 0x4aab;
  local_48 = 0;
  local_a4 = 0x4801;
  local_a2 = 0x4208;
  local_d0 = 0x73e7e01;
  local_dc = 0x95ee;
  local_c8 = 0xb8;
  local_da = 0x43c7;
  local_c7 = 0x96;
  local_b4 = 0xdd40;
  local_c6 = 0xa3;
  local_b2 = 0x4f2d;
  local_c5 = 0xb6;
  local_94 = 0xbc61;
  local_c4 = 0x76;
  local_c3 = 0x7c;
  local_c2 = 0xba;
  local_c1 = 0;
  local_92 = 0x4961;
  local_f8 = 0xb9b038b0;
  local_f0 = 0x94;
  local_ef = 0x35;
  local_ee = 0x41;
  local_ed = 0x65;
  local_ec = 0xec;
  local_eb = 0xfe;
  local_ea = 0xd0;
  local_e9 = 0x32;
  local_a8 = 0xab1404ca;
  local_a0 = 0x98;
  local_9f = 0xbf;
  local_9e = 0x30;
  local_9d = 0xd5;
  local_9c = 0x21;
  local_9b = 0xda;
  local_9a = 0xd4;
  local_99 = 0xd3;
  local_e0 = 0x541d5a75;
  local_d8 = 0x9e;
  local_d7 = 0x5d;
  local_d6 = 0x23;
  local_d5 = 0x94;
  local_d4 = 0xdc;
  local_d3 = 0x48;
  local_d2 = 0x62;
  local_d1 = 0x49;
  local_b8 = 0xd69240c0;
  local_b0 = 0x98;
  local_af = 99;
  local_ae = 0x48;
  local_ad = 0x48;
  local_ac = 0xda;
  local_ab = 0x6e;
  local_aa = 0x61;
  local_a9 = 0x5f;
  local_98 = 0xfdfbbfab;
  local_90 = 0xb9;
  local_8f = 0x17;
  local_8e = 0x77;
  local_8d = 0x44;
  local_8c = 0x56;
  local_8b = 0x41;
  local_8a = 0x50;
  local_89 = 0x7b;
  local_res10[0] = 0xff;
  uVar2 = uVar11;
  if (DAT_001424fe != '\0') {
    FUN_0004c598();
    if (DAT_00142508 != 0) {
      (**(code **)(DAT_00142508 + 8))(DAT_00142508,0);
    }
    FUN_00005c9c();
    if ((DAT_00142500 != (undefined8 *)0x0) && (uVar5 = uVar11, *(int *)DAT_00142500[3] != 0)) {
      do {
        uVar2 = (*(code *)*DAT_00142500)(DAT_00142500,uVar5,&local_78,&local_108);
        if ((-1 < (longlong)uVar2) &&
           (((local_78 != 0 && (*(int *)(local_108 + 4) == 0x400)) &&
            (*(int *)(local_108 + 8) == 0x300)))) {
          uVar2 = (*(code *)DAT_00142500[1])(DAT_00142500,uVar5);
          FUN_000095a0(&local_108);
          break;
        }
        FUN_000095a0(&local_108);
        uVar10 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar10;
      } while (uVar10 < *(uint *)DAT_00142500[3]);
    }
    FUN_00056590();
    DAT_00127af8 = 0x40;
    FUN_00004ac0(7);
    DAT_00127af8 = 0;
    FUN_00056994();
  }
  FUN_000072c4(&local_d0);
  DAT_0014253c = 1;
  FUN_000bdb20(1,0x3051006,0,0,0);
  FUN_00004160(0xffff0008,&LAB_00074500,0,0);
  (*(code *)**(undefined8 **)(DAT_00142488 + 0x30))(*(undefined8 **)(DAT_00142488 + 0x30),0);
  lVar3 = FUN_000bdf34(0x3c04);
  local_68 = lVar3;
  if (lVar3 != 0) {
    (**(code **)(DAT_00142490 + 0x160))(lVar3,DAT_007547b8,0x3c04);
  }
  local_88 = FUN_00070f48(DAT_007547c0,0x14,0);
  if (local_88 != 0) {
    lVar4 = FUN_000c8860(local_88);
    local_100 = lVar4;
    uVar5 = FUN_00071290(lVar4);
    if (0x14 < uVar5 / 0x13) {
      uVar13 = FUN_00071290(lVar4);
      uVar13 = uVar13 / 0x13;
    }
    FUN_000095a0(&local_88);
    FUN_000095a0(&local_100);
  }
  if (DAT_001424fe == '\0') {
    FUN_00013278(0x13,uVar13,&local_e8,&local_c0);
  }
  psVar6 = (short *)FUN_000bdf08(0x2a);
  local_80 = psVar6;
  uVar10 = FUN_000726e0();
  if (DAT_001424fe != '\0') {
    FUN_00056c08();
    local_60 = FUN_000bdf34(0x300000);
    (**(code **)(DAT_00142870 + 0x170))(&local_60,local_58,local_res20);
    (**(code **)(DAT_00142870 + 0x178))(6);
    DAT_00142851 = 1;
    FUN_0004c284(DAT_00142500,&DAT_00454560,300,300,500,300,500);
    FUN_00056a40();
  }
  lVar4 = *param_2;
  while (lVar4 != 0) {
    uVar13 = 0;
    if (DAT_001424fe == '\0') {
      uVar2 = FUN_00013678(psVar6,0x14,local_e8,local_c0,0);
    }
    else {
      local_c0 = 0x10;
      local_e8 = 0x10;
      local_80 = (short *)0x0;
      FUN_0001268c(&local_80,local_res10);
      psVar6 = local_80;
    }
    if (uVar2 != 0x8000000000000015) {
      if (uVar2 == 0x8000000000000012) break;
      local_100 = 0;
      local_88 = 0;
      FUN_00072a40(&local_100,&local_70,&local_88);
      lVar4 = local_100;
      if ((local_100 != 0) && (local_88 == 0x51)) {
        lVar7 = FUN_000bdf34(0x2a);
        local_70 = lVar7;
        FUN_000eefae(lVar7,0x2a);
        psVar14 = psVar6;
        do {
          sVar1 = *psVar14;
          *(short *)((lVar7 - (longlong)psVar6) + (longlong)psVar14) = sVar1;
          psVar14 = psVar14 + 1;
        } while (sVar1 != 0);
        FUN_00004160(0xffff0014,&LAB_00014ff4,lVar7,0x28);
        lVar8 = FUN_000be2bc(psVar6,lVar4,0x28);
        if ((lVar8 == 0) || (lVar8 = FUN_000be2bc(lVar7,lVar4,0x28), lVar8 == 0)) {
          uVar13 = 1;
        }
        lVar8 = FUN_000be2bc(psVar6,lVar4 + 0x28,0x28);
        if ((lVar8 == 0) || (lVar4 = FUN_000be2bc(lVar7,lVar4 + 0x28,0x28), lVar4 == 0)) {
          uVar13 = 2;
        }
        FUN_000095a0(&local_100);
        FUN_000095cc(&local_70);
      }
      uVar11 = uVar13 & uVar10;
      if (((*psVar6 == 0) && (uVar11 != 0)) || (uVar11 != 0)) break;
      if (DAT_001424fe == '\0') {
        FUN_0001350c(0x14,0x14,local_e8,local_c0,*param_2 != 1);
      }
      else {
        FUN_0004c384(DAT_00142500,&DAT_00454560,300,300,500,300,500);
        DAT_00142852 = 1;
        FUN_00056590();
        FUN_00056994();
        FUN_00020370(&DAT_0012b5b8,1);
        DAT_00142852 = 0;
        if (*param_2 != 1) {
          FUN_0004c384(DAT_00142500,&DAT_00454560,300,300,500,300,500);
        }
      }
      *param_2 = *param_2 + -1;
    }
    lVar4 = *param_2;
  }
  uVar12 = 0;
  if (DAT_001424fe != '\0') {
    DAT_00142851 = 0;
    FUN_0004c384(DAT_00142500,&DAT_00454560,300,300,500,300,500);
  }
  FUN_000095cc(&local_80);
  if (uVar11 == 0) {
    FUN_000072c4(&local_b8);
    uVar2 = 0;
    FUN_000bdb20(0x80000002,0x3051001,0,0,0);
    if (DAT_001424fe == '\0') {
      FUN_0001350c(0x14,0x14,local_e8,local_c0,uVar2 & 0xffffffffffffff00);
    }
    puVar9 = &local_98;
  }
  else {
    if (DAT_001424fe == '\0') {
      FUN_00004ac0(7);
      FUN_00005658();
    }
    if ((uVar10 & 2) == 0) {
      uVar11 = 2;
    }
    FUN_000125fc(uVar11);
    if (uVar11 == 2) {
      FUN_000072c4(&local_e0);
    }
    if (uVar11 != 1) goto LAB_00013151;
    puVar9 = &local_a8;
  }
  FUN_000072c4(puVar9);
LAB_00013151:
  FUN_000072c4(&local_f8);
  DAT_0014253c = 0;
  if (lVar3 != 0) {
    (**(code **)(DAT_00142490 + 0x160))(DAT_007547b8,lVar3,0x3c04);
    FUN_000095a0(&local_68);
  }
  if (DAT_00142508 != 0) {
    (**(code **)(DAT_00142508 + 8))(DAT_00142508,1);
  }
  if (((uVar11 != 0) && (DAT_00142500 != (undefined8 *)0x0)) &&
     ((DAT_0075729d != '\0' && (*(int *)DAT_00142500[3] != 0)))) {
    do {
      lVar3 = (*(code *)*DAT_00142500)(DAT_00142500,uVar12,&local_78,&local_108);
      if (((-1 < lVar3) && (local_78 != 0)) &&
         ((0x3ff < *(uint *)(local_108 + 4) && (0x2ff < *(uint *)(local_108 + 8))))) {
        (*(code *)DAT_00142500[1])(DAT_00142500,uVar12);
        FUN_000095a0(&local_108);
        break;
      }
      FUN_000095a0(&local_108);
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)DAT_00142500[3]);
  }
  (**(code **)(*(longlong *)(DAT_00142488 + 0x40) + 0x40))(*(longlong *)(DAT_00142488 + 0x40),0);
  return uVar11;
}

