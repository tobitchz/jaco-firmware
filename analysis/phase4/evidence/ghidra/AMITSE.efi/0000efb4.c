
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0000efb4(word *param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  char cVar6;
  byte bVar7;
  char cVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  word *pwVar13;
  word *pwVar14;
  uint uVar15;
  longlong lVar16;
  ushort uVar17;
  undefined2 uVar18;
  word *pwVar19;
  word *pwVar20;
  longlong lVar21;
  undefined1 local_res8 [8];
  undefined8 local_res10;
  undefined8 local_res18;
  char local_res20;
  undefined8 local_120;
  undefined2 local_118;
  undefined8 local_110;
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_106;
  undefined1 local_105;
  undefined1 local_104;
  undefined1 local_103;
  undefined1 local_102;
  undefined1 local_101;
  undefined4 local_100;
  undefined2 uStack_fc;
  undefined2 uStack_fa;
  undefined1 local_f8;
  undefined1 local_f7;
  undefined1 local_f6;
  undefined1 local_f5;
  undefined1 local_f4;
  undefined1 local_f3;
  undefined1 local_f2;
  undefined1 local_f1;
  longlong local_f0;
  undefined1 local_e8;
  undefined1 local_e7;
  undefined1 local_e6;
  undefined1 local_e5;
  undefined1 local_e4;
  undefined1 local_e3;
  undefined1 local_e2;
  undefined1 local_e1;
  word *local_e0;
  longlong local_d8;
  int local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined2 local_bc;
  undefined2 local_ba;
  undefined1 local_b8;
  undefined1 local_b7;
  undefined1 local_b6;
  undefined1 local_b5;
  undefined1 local_b4;
  undefined1 local_b3;
  undefined1 local_b2;
  undefined1 local_b1;
  word *local_b0;
  undefined8 *local_a8;
  undefined4 local_a0;
  undefined2 local_9c;
  undefined2 local_9a;
  undefined1 local_98;
  undefined1 local_97;
  undefined1 local_96;
  undefined1 local_95;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  undefined4 local_90;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  int local_80 [2];
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  undefined8 local_58;
  undefined8 local_50 [2];
  
  pwVar13 = (word *)0x0;
  local_8c = 0xefb2;
  local_90 = 0x3677770f;
  local_8a = 0x43b2;
  local_c8 = 0;
  local_9c = 0x70bc;
  bVar3 = false;
  local_9a = 0x4362;
  local_88 = 0xb8;
  local_bc = 0x7fc;
  local_87 = 0xae;
  local_86 = 0xb3;
  local_85 = 2;
  local_84 = 0xe9;
  local_ba = 0x4789;
  local_83 = 0x60;
  local_82 = 0x48;
  local_81 = 0x82;
  local_a0 = 0x8c12a959;
  local_98 = 0xb4;
  local_97 = 0x37;
  local_96 = 0xb8;
  local_95 = 5;
  local_94 = 0x14;
  local_93 = 0xa1;
  local_92 = 0x91;
  local_91 = 0x6e;
  lVar21 = -0x7ffffffffffffffd;
  local_60 = 0;
  local_50[0] = 0;
  local_78 = 0;
  local_b0 = (word *)0x0;
  local_a8 = (undefined8 *)0x0;
  pwVar20 = (word *)0x0;
  local_e0 = (word *)0x0;
  bVar2 = false;
  local_80[0] = 0;
  local_c0 = 0x32d855d0;
  local_b8 = 0x9e;
  local_b7 = 0xe9;
  local_b6 = 0x3b;
  local_b5 = 0x1b;
  local_b4 = 0x18;
  local_b3 = 0x52;
  local_b2 = 0xf1;
  local_b1 = 0x20;
  local_70 = 0;
  local_res8[0] = 0;
  if (param_1 == (word *)0x0) {
    return -0x7ffffffffffffffe;
  }
  lVar16 = (longlong)(int)DAT_00142540;
  local_d0 = (int)DAT_00142540;
  DAT_00142540 = 7;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  (**(code **)(DAT_00142498 + 0x58))(u_PostStatusInTse_00130160,&local_c0,2,1,local_res8);
  lVar9 = (**(code **)(DAT_00142490 + 0x140))(&local_c0,0,&local_70);
  bVar1 = -1 < lVar9;
  if (bVar1) {
    (**(code **)(*(longlong *)(local_70 + 8) + 0x20))();
  }
  lVar9 = (**(code **)(DAT_00142490 + 0x170))(0x200,8,FUN_000726dc,0,&DAT_000f1d88,&local_58);
  if (lVar9 < 0) {
    return lVar9;
  }
  local_f0 = 0x4509bbe7515b6cdf;
  local_e8 = 0x83;
  local_e7 = 0xcc;
  local_e6 = 0xd7;
  local_e5 = 0x25;
  local_e4 = 0x90;
  local_e3 = 0x3d;
  local_e2 = 0x52;
  local_e1 = 0x2a;
  local_110 = &IMAGE_DOS_HEADER_00000000.e_minalloc;
  lVar10 = (**(code **)(DAT_0014df08 + 0x48))
                     (u_ProFileAutoSaveInfo_00130180,&local_f0,0,&local_110,&local_120);
  if (-1 < lVar10) {
    sVar4 = (short)local_120;
    sVar5 = local_120._2_2_;
    if (((short)local_120 == local_120._2_2_) && (local_120._2_2_ != 0)) {
      local_120._0_6_ = CONCAT24(1,(undefined4)local_120);
    }
    if ((sVar4 == local_120._6_2_) && (sVar5 != 0)) {
      local_118 = 1;
    }
    (**(code **)(DAT_00142498 + 0x58))(u_ProFileAutoSaveInfo_00130180,&local_f0,7,10,&local_120);
  }
  (**(code **)(DAT_00142490 + 0x68))(local_58);
  (**(code **)(DAT_00142490 + 0x70))(local_58);
  FUN_00073738(1);
  pwVar19 = param_1;
  while( true ) {
    uVar17 = 0x9141;
    uVar18 = 0x40ac;
    if (((*pwVar19 & 0x7f) == 0x7f) && (pwVar14 = param_1, *(byte *)((longlong)pwVar19 + 1) == 0xff)
       ) goto LAB_0000f38b;
    if (((byte)*pwVar19 == 4) && (*(byte *)((longlong)pwVar19 + 1) == 3)) break;
    pwVar19 = (word *)((longlong)pwVar19 +
                      ((longlong)(int)((uint)*(byte *)((longlong)pwVar19 + 3) << 8) |
                      (ulonglong)(byte)pwVar19[1]));
  }
LAB_0000f43d:
  cVar6 = FUN_0000ef7c(param_1);
  if (cVar6 != '\0') {
    FUN_00008440();
  }
LAB_0000f44e:
  if (((DAT_001425c6 != '\0') && (cVar6 = FUN_0000ef7c(), cVar6 == '\0')) &&
     (lVar10 = *(longlong *)(DAT_00142488 + 0x40), lVar10 != 0)) {
    (**(code **)(lVar10 + 0x20))(lVar10,0);
    FUN_000730ac();
  }
  out(0x4e,0x87);
  out(0x4e,0x87);
  out(0x4e,7);
  out(0x4f,0xb);
  out(0x4e,0xf1);
  bVar7 = in(0x4f);
  out(0x4e,0xf1);
  out(0x4f,bVar7 | 4);
  out(0x4e,0xaa);
  FUN_000bdb20(1,0x3051001,0,0,0);
  if (DAT_00142598 == 7) {
    if (((*param_1 & 0x7f) == 5) && (*(byte *)((longlong)param_1 + 1) == 1)) {
      FUN_00004114(0xffff0009,&LAB_000747f4);
      FUN_00073170();
    }
    else {
      FUN_00004114(0xffff000b,&LAB_0007480c);
      if (DAT_001425f8 != 0) {
        (**(code **)(DAT_00142490 + 0x70))();
        DAT_001425f8 = 0;
      }
      if (DAT_00142600 != 0) {
        (**(code **)(DAT_00142490 + 0x70))();
        DAT_00142600 = 0;
      }
      if ((((DAT_00142500 != (undefined8 *)0x0) && (DAT_00451a80 != 0)) && (DAT_00451a88 != 0)) &&
         ((DAT_00451a80 != *(uint *)(*(longlong *)(DAT_00142500[3] + 8) + 4) ||
          (DAT_00451a88 != *(uint *)(*(longlong *)(DAT_00142500[3] + 8) + 8))))) {
        FUN_0000c464(&DAT_00451a80,&DAT_00451a88);
      }
      FUN_000072c4(&local_90);
      FUN_0000ee4c();
    }
    local_a8 = (undefined8 *)0x0;
    lVar9 = (**(code **)(DAT_00142490 + 0x140))(&DAT_00118e20,0,&local_a8);
    if (-1 < lVar9) {
      lVar21 = (*(code *)*local_a8)();
    }
    if (((*param_1 & 0x7f) == 5) && (*(byte *)((longlong)param_1 + 1) == 1)) {
      FUN_00071e00();
    }
LAB_0000f74c:
    FUN_000072c4(&local_a0);
    return lVar21;
  }
  DAT_0012b938 = 0x28;
  DAT_0012b940 = 0x80;
  if (((*param_1 & 0x7f) == 5) && (*(byte *)((longlong)param_1 + 1) == 1)) {
    if ((DAT_00142508 != (undefined8 *)0x0) &&
       ((*(code *)*DAT_00142508)(DAT_00142508,local_80,0,0), local_80[0] != 0)) {
      (*(code *)DAT_00142508[1])(DAT_00142508,0);
      FUN_000730ac();
    }
    FUN_00004114(0xffff0009,&LAB_000747f4);
    FUN_00073170();
    lVar21 = FUN_000139a4();
    if (-1 < lVar21) {
      lVar21 = (**(code **)(DAT_00142610 + 0x20))(DAT_00142610,param_1,0,0);
    }
    FUN_00071e00();
    if (lVar21 < 0) {
      FUN_00072dd8(lVar21);
    }
    FUN_00004114(0xffff000a,&LAB_00074800);
    DAT_00142540 = (longlong)local_d0;
    if (DAT_00142540 == 5) {
      local_res8[0] = (undefined1)(local_d0 + -4);
      (**(code **)(DAT_00142498 + 0x58))
                (u_PostStatusInTse_00130160,&local_c0,local_d0 + -3,local_d0 + -4,local_res8);
      if (bVar1) {
        (**(code **)(*(longlong *)(local_70 + 8) + 0x18))();
      }
    }
    goto LAB_0000f74c;
  }
  uVar11 = (**(code **)(DAT_00142490 + 0x18))(0x1f);
  (**(code **)(DAT_00142490 + 0x20))(4);
  if ((byte)*param_1 == 4) {
    if (*(byte *)((longlong)param_1 + 1) == 1) {
      param_1 = (word *)FUN_00010344();
      bVar3 = true;
      pwVar20 = pwVar13;
    }
    else {
      if ((*(byte *)((longlong)param_1 + 1) != 4) || (DAT_001425c2 != '\0')) goto LAB_0000f815;
      local_110 = (word *)FUN_00010f68();
      pwVar20 = pwVar13;
      if (local_110 != (word *)0x0) {
        DAT_001425c2 = 1;
        lVar21 = FUN_0000e6b0(local_110);
        DAT_001425c2 = 0;
        DAT_00142540 = lVar16;
        FUN_000095a0(&local_110);
        if (uVar11 < 5) {
          return lVar21;
        }
        (**(code **)(DAT_00142490 + 0x18))(uVar11);
        return lVar21;
      }
    }
  }
  else {
LAB_0000f815:
    cVar6 = FUN_000111a0();
    pwVar13 = (word *)0x0;
    if (cVar6 != '\0') {
      local_78 = FUN_00011248(param_1,&local_e0,&local_b0);
      pwVar20 = local_e0;
      bVar2 = true;
      if (local_78 == 0) {
        lVar9 = -0x7ffffffffffffff2;
      }
      else {
        local_a8 = (undefined8 *)FUN_00012190();
      }
      pwVar13 = local_b0;
      if (pwVar20 != (word *)0x0) {
        param_1 = pwVar20;
      }
    }
  }
  uVar15 = 0;
  if (((DAT_001425c7 != '\0') && (DAT_00142500 != (undefined8 *)0x0)) &&
     (*(int *)DAT_00142500[3] != 0)) {
    do {
      lVar16 = (*(code *)*DAT_00142500)(DAT_00142500,uVar15,&local_68);
      if (((-1 < lVar16) && (local_68 != 0)) &&
         ((*(int *)(local_d8 + 4) == 0x400 && (*(int *)(local_d8 + 8) == 0x300)))) {
        (*(code *)DAT_00142500[1])(DAT_00142500,uVar15);
        FUN_000095a0();
        break;
      }
      FUN_000095a0();
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(uint *)DAT_00142500[3]);
  }
  lVar16 = local_78;
  if (local_78 == 0) {
    if (!bVar2) {
      FUN_000bdb20(1,0x3058000,0,0,0);
      lVar16 = 0;
      pwVar13 = (word *)0x0;
      goto LAB_0000f980;
    }
  }
  else {
    FUN_000bdb20(1,0x3058000,0,0,0);
LAB_0000f980:
    lVar9 = (**(code **)(DAT_00142490 + 200))(1,DAT_00142480,param_1,lVar16,pwVar13,&local_c8);
  }
  if (DAT_001425c7 != '\0') {
    if (((DAT_001424fc == '\0') && (DAT_00142500 != (undefined8 *)0x0)) &&
       ((DAT_0075729d != '\0' && (uVar15 = 0, *(int *)DAT_00142500[3] != 0)))) {
      do {
        lVar16 = (*(code *)*DAT_00142500)(DAT_00142500,uVar15,&local_68);
        if ((((-1 < lVar16) && (local_68 != 0)) && (0x3ff < *(uint *)(local_d8 + 4))) &&
           (0x2ff < *(uint *)(local_d8 + 8))) {
          (*(code *)DAT_00142500[1])(DAT_00142500,uVar15);
          FUN_000095a0(&local_d8);
          break;
        }
        FUN_000095a0(&local_d8);
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(uint *)DAT_00142500[3]);
    }
    FUN_000730ac();
  }
  if (-1 < lVar9) goto LAB_0000fe0d;
  FUN_00072ebc(lVar9);
  lVar16 = FUN_00071b9c(param_1);
  if (-1 < lVar16) {
    FUN_000bdb20(1,0x3058000,0,0,0);
    lVar9 = (**(code **)(DAT_00142490 + 200))(1,DAT_00142480,param_1,0,0,&local_c8);
    if (-1 < lVar9) goto LAB_0000fe0d;
    FUN_00072ebc(lVar9);
  }
  local_b0 = (word *)0x0;
  local_110 = param_1;
  lVar10 = FUN_00010a54(param_1);
  lVar16 = lVar10;
  if (lVar10 == 0) {
    lVar9 = (**(code **)(DAT_00142490 + 0xb8))(&DAT_000f1e08,&local_110,&local_f0);
    lVar16 = local_f0;
  }
  local_f0 = lVar16;
  lVar16 = local_f0;
  if ((((-1 < lVar9) && ((*local_110 & 0x7f) == 0x7f)) &&
      (*(byte *)((longlong)local_110 + 1) == 0xff)) || (lVar10 != 0)) {
    cVar6 = FUN_000111f4(param_1);
    if (cVar6 == '\0') {
      pwVar13 = (word *)FUN_0000713c(lVar16,u__EFI_BOOT_BOOTX64_EFI_0011d3f8);
      local_e0 = pwVar13;
    }
    else {
      uVar12 = FUN_000bdfdc(param_1);
      pwVar13 = (word *)FUN_000bdf34(uVar12);
      pwVar20 = pwVar13;
      local_e0 = pwVar13;
      if (pwVar13 == (word *)0x0) goto LAB_0000fdfe;
      uVar12 = FUN_000bdfdc(param_1);
      FUN_000ef010(pwVar13,param_1,uVar12);
    }
    pwVar20 = (word *)0x0;
    if (pwVar13 != (word *)0x0) {
      lVar9 = (**(code **)(DAT_00142490 + 0x98))(local_f0,&DAT_000f1e18,&local_b0);
      if ((-1 < lVar9) &&
         (local_120 = (code *)FUN_000bdf08(*(undefined4 *)(*(longlong *)(local_b0 + 4) + 0xc)),
         local_120 != (code *)0x0)) {
        (**(code **)(local_b0 + 0xc))
                  (local_b0,**(undefined4 **)(local_b0 + 4),0,(*(undefined4 **)(local_b0 + 4))[3],
                   local_120);
        FUN_000095a0(&local_120);
      }
      FUN_000bdb20(1,0x3058000,0,0,0);
      lVar9 = (**(code **)(DAT_00142490 + 200))(1,DAT_00142480,pwVar13,0,0,&local_c8);
      if (lVar9 < 0) {
        if (DAT_001424fc == '\0') {
          FUN_0004c598();
        }
        else {
          FUN_00056a40();
        }
        if ((DAT_00142500 != (undefined8 *)0x0) && (uVar15 = 0, *(int *)DAT_00142500[3] != 0)) {
          do {
            lVar16 = (*(code *)*DAT_00142500)(DAT_00142500,uVar15,&local_120,&local_100);
            if ((-1 < lVar16) &&
               (((local_120 != (code *)0x0 &&
                 (lVar16 = CONCAT26(uStack_fa,CONCAT24(uStack_fc,local_100)),
                 *(int *)(lVar16 + 4) == 0x400)) && (*(int *)(lVar16 + 8) == 0x300)))) {
              (*(code *)DAT_00142500[1])(DAT_00142500,uVar15);
              FUN_000095a0(&local_100);
              break;
            }
            FUN_000095a0(&local_100);
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(uint *)DAT_00142500[3]);
        }
        FUN_00072ebc(lVar9);
        if (((DAT_001424fc == '\0') && (DAT_00142500 != (undefined8 *)0x0)) &&
           ((DAT_0075729d != '\0' && (uVar15 = 0, *(int *)DAT_00142500[3] != 0)))) {
          do {
            lVar16 = (*(code *)*DAT_00142500)(DAT_00142500,uVar15,&local_120,&local_100);
            if (((-1 < lVar16) && (local_120 != (code *)0x0)) &&
               ((lVar16 = CONCAT26(uStack_fa,CONCAT24(uStack_fc,local_100)),
                0x3ff < *(uint *)(lVar16 + 4) && (0x2ff < *(uint *)(lVar16 + 8))))) {
              (*(code *)DAT_00142500[1])(DAT_00142500,uVar15);
              FUN_000095a0(&local_100);
              break;
            }
            FUN_000095a0(&local_100);
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(uint *)DAT_00142500[3]);
        }
      }
      FUN_000095a0(&local_e0);
      pwVar20 = local_e0;
      goto LAB_0000fe0d;
    }
  }
LAB_0000fdfe:
  lVar9 = -0x7ffffffffffffff2;
LAB_0000fe0d:
  cVar6 = local_res20;
  if (local_res20 == '\x01') {
    pwVar13 = param_1;
    if (lVar9 < 0) {
      FUN_000bdb20(0x80000002,0x3051002,0,0,0);
    }
    else {
      while( true ) {
        if (((*pwVar13 & 0x7f) == 0x7f) &&
           (pwVar19 = param_1, *(byte *)((longlong)pwVar13 + 1) == 0xff)) goto LAB_0000fe7b;
        if (((byte)*pwVar13 == 4) && (*(byte *)((longlong)pwVar13 + 1) == 3)) break;
        pwVar13 = (word *)((longlong)pwVar13 +
                          ((longlong)(int)((uint)*(byte *)((longlong)pwVar13 + 3) << 8) |
                          (ulonglong)(byte)pwVar13[1]));
      }
    }
  }
LAB_0000ff33:
  if (bVar3) {
    (**(code **)(DAT_00142490 + 0x48))(param_1);
  }
  if (-1 < lVar9) {
    lVar9 = (**(code **)(DAT_00142490 + 0x98))(local_c8,&DAT_000f1e48,&local_60);
    if ((-1 < lVar9) && (*(int *)(local_60 + 0x50) != 1)) {
      DAT_00142540 = (longlong)local_d0;
      if (uVar11 < 5) {
        return -0x7ffffffffffffffd;
      }
      (**(code **)(DAT_00142490 + 0x18))(uVar11);
      return -0x7ffffffffffffffd;
    }
    lVar9 = *(longlong *)(DAT_00142488 + 0x40);
    if (lVar9 != 0) {
      (**(code **)(lVar9 + 0x40))(lVar9,0);
    }
    uVar12 = local_c8;
    lVar9 = (**(code **)(DAT_00142490 + 0x98))(local_c8,&DAT_000f1e48,&local_110);
    if (-1 < lVar9) {
      *(undefined8 *)(local_110 + 0x1c) = local_res10;
      *(int *)(local_110 + 0x18) = (int)local_res18;
      _DAT_001425f0 = uVar12;
    }
    FUN_00004114(0xffff000b,&LAB_0007480c);
    if ((((DAT_00142500 != (undefined8 *)0x0) && (DAT_00451a80 != 0)) && (DAT_00451a88 != 0)) &&
       ((DAT_00451a80 != *(uint *)(*(longlong *)(DAT_00142500[3] + 8) + 4) ||
        (DAT_00451a88 != *(uint *)(*(longlong *)(DAT_00142500[3] + 8) + 8))))) {
      FUN_0000c464(&DAT_00451a80,&DAT_00451a88);
    }
    FUN_000072c4(&local_90);
    FUN_0000ee4c();
    if (DAT_001425c7 != '\0') {
      FUN_000730ac();
      FUN_0000c060(0);
    }
    local_110 = (word *)FUN_0000837c(u_BootCurrent_00130070,&DAT_000f1b98,0,local_50);
    if (local_110 != (word *)0x0) {
      lVar9 = FUN_0000dd40(*local_110);
      if ((lVar9 != 0) && ((*(uint *)(lVar9 + 4) >> 8 & 1) == 0)) {
        lVar21 = (**(code **)(DAT_00142490 + 0x100))(300,0,0,0);
        DAT_001425c3 = '\x01';
      }
      FUN_000095a0(&local_110);
    }
    lVar9 = (**(code **)(DAT_00142490 + 0xd0))(local_c8,0,0);
    if ((-1 < lVar21) && (DAT_001425c3 != '\0')) {
      (**(code **)(DAT_00142490 + 0x100))(0,0,0,0);
      DAT_001425c3 = '\0';
    }
    if (DAT_001425f8 != 0) {
      (**(code **)(DAT_00142490 + 0x70))();
      DAT_001425f8 = 0;
    }
    if (DAT_00142600 != 0) {
      (**(code **)(DAT_00142490 + 0x70))();
      DAT_00142600 = 0;
    }
    FUN_00004114(0xffff000c,FUN_000726dc);
    FUN_000072c4(&local_a0);
    FUN_000730ac();
    if (lVar9 < 0) {
      if (cVar6 == '\x01') {
        FUN_000bdb20(0x80000002,0x3051003,0,0,0);
      }
      if (DAT_007547d0 != 0) {
        FUN_000eefae(DAT_007547d0,0x3c04,0);
      }
      lVar21 = *(longlong *)(DAT_00142488 + 0x40);
      if (lVar21 != 0) {
        (**(code **)(lVar21 + 0x40))(lVar21,0);
        (**(code **)(*(longlong *)(DAT_00142488 + 0x40) + 0x28))
                  (*(longlong *)(DAT_00142488 + 0x40),0xf);
        (**(code **)(*(longlong *)(DAT_00142488 + 0x40) + 0x30))(*(longlong *)(DAT_00142488 + 0x40))
        ;
      }
    }
  }
  FUN_00008440();
  if (local_78 != 0) {
    FUN_000095a0(&local_78);
  }
  if (pwVar20 != (word *)0x0) {
    FUN_000095a0(&local_e0);
  }
  if (local_a8 != (undefined8 *)0x0) {
    FUN_0001206c();
    FUN_000095a0(&local_a8);
  }
  DAT_00142540 = (longlong)local_d0;
  if (DAT_00142540 == 5) {
    local_res8[0] = 1;
    (**(code **)(DAT_00142498 + 0x58))(u_PostStatusInTse_00130160,&local_c0,2,1,local_res8);
    if (bVar1) {
      (**(code **)(*(longlong *)(local_70 + 8) + 0x18))();
    }
  }
  if (4 < uVar11) {
    (**(code **)(DAT_00142490 + 0x18))(uVar11);
  }
  if (DAT_00142540 == 6) {
    return lVar9;
  }
  if (DAT_0014253f == '\0') {
    return lVar9;
  }
  FUN_00004114(0xffff0001,&LAB_0007393c);
  lVar21 = DAT_007547d8;
  *(undefined1 *)(DAT_007547d8 + 0x48) = 1;
  if (*(char *)(lVar21 + 0x49) == '\0') {
    return lVar9;
  }
  FUN_0000afb8();
  return lVar9;
LAB_0000f38b:
  if (((*pwVar14 & 0x7f) == 0x7f) && (*(byte *)((longlong)pwVar14 + 1) == 0xff)) {
    cVar6 = FUN_0000ef7c();
    if ((cVar6 == '\0') && (DAT_007573cd == '\0')) {
      local_120 = (code *)0x0;
      local_110 = (word *)CONCAT44((uint)uVar17,0x80240600);
      local_110 = (word *)CONCAT26(uVar18,(undefined6)local_110);
      local_108 = 0xab;
      local_107 = 0xd0;
      local_106 = 0x53;
      local_105 = 0x5c;
      local_104 = 9;
      local_103 = 0xfe;
      local_102 = 0xc6;
      local_101 = 0xca;
      (**(code **)(DAT_0014df00 + 0x140))(&local_110,0,&local_120);
      if (local_120 != (code *)0x0) {
        (*local_120)();
      }
      goto LAB_0000f44e;
    }
    goto LAB_0000f43d;
  }
  if (((byte)*pwVar14 == 4) && (*(byte *)((longlong)pwVar14 + 1) == 6)) goto LAB_0000f43d;
  pwVar14 = (word *)((longlong)pwVar14 +
                    ((longlong)(int)((uint)*(byte *)((longlong)pwVar14 + 3) << 8) |
                    (ulonglong)(byte)pwVar14[1]));
  goto LAB_0000f38b;
LAB_0000fe7b:
  if (((*pwVar19 & 0x7f) == 0x7f) && (*(byte *)((longlong)pwVar19 + 1) == 0xff)) {
    cVar8 = FUN_0000ef7c(param_1);
    if ((cVar8 == '\0') && (DAT_007573cd == '\0')) {
      uStack_fc = 0x9141;
      uStack_fa = 0x40ac;
      local_100 = 0x80240600;
      local_f8 = 0xab;
      local_f7 = 0xd0;
      local_f6 = 0x53;
      local_f5 = 0x5c;
      local_f4 = 9;
      local_f3 = 0xfe;
      local_f2 = 0xc6;
      local_f1 = 0xca;
      local_120 = (code *)0x0;
      (**(code **)(DAT_0014df00 + 0x140))(&local_100,0,&local_120);
      if (local_120 != (code *)0x0) {
        (*local_120)();
      }
    }
    goto LAB_0000ff33;
  }
  if (((byte)*pwVar19 == 4) && (*(byte *)((longlong)pwVar19 + 1) == 6)) goto LAB_0000ff33;
  pwVar19 = (word *)((longlong)pwVar19 +
                    ((longlong)(int)((uint)*(byte *)((longlong)pwVar19 + 3) << 8) |
                    (ulonglong)(byte)pwVar19[1]));
  goto LAB_0000fe7b;
}

