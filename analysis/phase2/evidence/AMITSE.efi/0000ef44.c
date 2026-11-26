
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0000ef44(word *param_1,undefined8 param_2,undefined4 param_3,char param_4)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  byte bVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  word *pwVar10;
  word *pwVar11;
  uint uVar12;
  longlong lVar13;
  ushort uVar14;
  undefined2 uVar15;
  word *pwVar16;
  longlong lVar17;
  undefined1 local_118;
  char local_117;
  char local_116;
  undefined8 local_110;
  undefined2 local_108;
  EFI_GUID_BYTES local_100;
  EFI_GUID_BYTES local_f0;
  longlong local_e0;
  undefined1 local_d8;
  undefined1 local_d7;
  undefined1 local_d6;
  undefined1 local_d5;
  undefined1 local_d4;
  undefined1 local_d3;
  undefined1 local_d2;
  undefined1 local_d1;
  word *local_d0;
  longlong local_c8;
  int local_c0;
  undefined8 local_b8;
  EFI_GUID_BYTES local_b0;
  word *local_a0;
  undefined8 *local_98;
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
  undefined4 local_80;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  int local_70 [2];
  longlong local_68;
  void *local_60;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  lVar13 = (longlong)(int)DAT_001395a0;
  pwVar10 = (word *)0x0;
  local_7c = 0xefb2;
  local_7a = 0x43b2;
  local_8c = 0x70bc;
  local_8a = 0x4362;
  local_b0.bytes[4] = 0xfc;
  local_b0.bytes[5] = 7;
  local_b0.bytes[6] = 0x89;
  local_b0.bytes[7] = 0x47;
  local_b8 = 0;
  local_116 = '\0';
  local_80 = 0x3677770f;
  local_78 = 0xb8;
  local_77 = 0xae;
  local_76 = 0xb3;
  local_75 = 2;
  local_74 = 0xe9;
  local_73 = 0x60;
  local_72 = 0x48;
  local_71 = 0x82;
  local_90 = 0x8c12a959;
  local_88 = 0xb4;
  local_87 = 0x37;
  local_86 = 0xb8;
  local_85 = 5;
  local_84 = 0x14;
  local_83 = 0xa1;
  local_82 = 0x91;
  local_81 = 0x6e;
  lVar17 = -0x7ffffffffffffffd;
  local_50 = 0;
  local_40 = 0;
  local_68 = 0;
  local_a0 = (word *)0x0;
  local_98 = (undefined8 *)0x0;
  local_d0 = (word *)0x0;
  bVar1 = false;
  local_70[0] = 0;
  local_b0.bytes[0] = 0xd0;
  local_b0.bytes[1] = 0x55;
  local_b0.bytes[2] = 0xd8;
  local_b0.bytes[3] = 0x32;
  local_b0.bytes[8] = 0x9e;
  local_b0.bytes[9] = 0xe9;
  local_b0.bytes[10] = 0x3b;
  local_b0.bytes[0xb] = 0x1b;
  local_b0.bytes[0xc] = 0x18;
  local_b0.bytes[0xd] = 0x52;
  local_b0.bytes[0xe] = 0xf1;
  local_b0.bytes[0xf] = 0x20;
  local_60 = (void *)0x0;
  local_118 = 0;
  local_117 = '\0';
  local_c0 = (int)DAT_001395a0;
  DAT_001395a0 = 7;
  (**(code **)(DAT_001394f8 + 0x58))(u_PostStatusInTse_0012a040,&local_b0,2,1,&local_118);
  uVar6 = (*gBS_inferred->LocateProtocol)(&local_b0,(void *)0x0,&local_60);
  if (-1 < (longlong)uVar6) {
    local_117 = '\x01';
    (**(code **)(*(longlong *)((longlong)local_60 + 8) + 0x20))();
  }
  lVar7 = (**(code **)&gBS_inferred->field_0x170)(0x200,8,FUN_000aef44,0,&DAT_000ea288,&local_48);
  if (lVar7 < 0) {
    return lVar7;
  }
  local_e0 = 0x4509bbe7515b6cdf;
  local_d8 = 0x83;
  local_d7 = 0xcc;
  local_d6 = 0xd7;
  local_d5 = 0x25;
  local_d4 = 0x90;
  local_d3 = 0x3d;
  local_d2 = 0x52;
  local_d1 = 0x2a;
  local_100.bytes._0_8_ = &IMAGE_DOS_HEADER_00000000.e_minalloc;
  lVar8 = (**(code **)(DAT_00144e48 + 0x48))
                    (u_ProFileAutoSaveInfo_0012a060,&local_e0,0,&local_100,&local_110);
  if (-1 < lVar8) {
    sVar2 = (short)local_110;
    sVar3 = local_110._2_2_;
    if (((short)local_110 == local_110._2_2_) && (local_110._2_2_ != 0)) {
      local_110._0_6_ = CONCAT24(1,(undefined4)local_110);
    }
    if ((sVar2 == local_110._6_2_) && (sVar3 != 0)) {
      local_108 = 1;
    }
    (**(code **)(DAT_001394f8 + 0x58))(u_ProFileAutoSaveInfo_0012a060,&local_e0,7,10,&local_110);
  }
  (**(code **)&gBS_inferred->field_0x68)(local_48);
  (**(code **)&gBS_inferred->field_0x70)(local_48);
  FUN_00070ed8(1);
  pwVar16 = param_1;
  while( true ) {
    uVar14 = 0x9141;
    uVar15 = 0x40ac;
    if (((*pwVar16 & 0x7f) == 0x7f) && (pwVar11 = param_1, *(byte *)((longlong)pwVar16 + 1) == 0xff)
       ) goto LAB_0000f2e2;
    if (((byte)*pwVar16 == 4) && (*(byte *)((longlong)pwVar16 + 1) == 3)) break;
    pwVar16 = (word *)((longlong)pwVar16 +
                      ((longlong)(int)((uint)*(byte *)((longlong)pwVar16 + 3) << 8) |
                      (ulonglong)(byte)pwVar16[1]));
  }
LAB_0000f394:
  cVar4 = FUN_0000ef0c(param_1);
  if (cVar4 != '\0') {
    FUN_000084d0();
  }
LAB_0000f3a5:
  if (((DAT_00139626 != '\0') && (cVar4 = FUN_0000ef0c(), cVar4 == '\0')) &&
     (lVar8 = *(longlong *)(DAT_001394e8 + 0x40), lVar8 != 0)) {
    (**(code **)(lVar8 + 0x20))(lVar8,0);
    FUN_00070874();
  }
  out(0x4e,0x87);
  out(0x4e,0x87);
  out(0x4e,7);
  out(0x4f,0xb);
  out(0x4e,0xf1);
  bVar5 = in(0x4f);
  out(0x4e,0xf1);
  out(0x4f,bVar5 | 4);
  out(0x4e,0xaa);
  FUN_000b6298(1,0x3051001,0,0,0);
  if (DAT_001395f8 == 7) {
    if (((*param_1 & 0x7f) == 5) && (*(byte *)((longlong)param_1 + 1) == 1)) {
      FUN_000041a0(0xffff0009,FUN_000aef44);
      FUN_00070938();
    }
    else {
      FUN_000041a0(0xffff000b,&LAB_00071fec);
      if (DAT_00139658 != 0) {
        (**(code **)&gBS_inferred->field_0x70)();
        DAT_00139658 = 0;
      }
      if (DAT_00139660 != 0) {
        (**(code **)&gBS_inferred->field_0x70)();
        DAT_00139660 = 0;
      }
      if ((((gGop_inferred != (void *)0x0) && (DAT_00448940 != 0)) && (DAT_00448948 != 0)) &&
         ((lVar13 = *(longlong *)(*(longlong *)((longlong)gGop_inferred + 0x18) + 8),
          DAT_00448940 != *(uint *)(lVar13 + 4) || (DAT_00448948 != *(uint *)(lVar13 + 8))))) {
        FUN_0000c410(&DAT_00448940,&DAT_00448948);
      }
      FUN_00007338(&local_80);
      FUN_0000eddc();
    }
    local_98 = (undefined8 *)0x0;
    uVar6 = (*gBS_inferred->LocateProtocol)((EFI_GUID_BYTES *)&DAT_00111410,(void *)0x0,&local_98);
    if (-1 < (longlong)uVar6) {
      lVar17 = (*(code *)*local_98)();
    }
    if (((*param_1 & 0x7f) == 5) && (*(byte *)((longlong)param_1 + 1) == 1)) {
      FUN_0006f504();
    }
LAB_0000f69d:
    FUN_00007338(&local_90);
    return lVar17;
  }
  DAT_00125c28 = 0x28;
  DAT_00125c30 = 0x80;
  if (((*param_1 & 0x7f) == 5) && (*(byte *)((longlong)param_1 + 1) == 1)) {
    if ((DAT_00139568 != (undefined8 *)0x0) &&
       ((*(code *)*DAT_00139568)(DAT_00139568,local_70,0,0), local_70[0] != 0)) {
      (*(code *)DAT_00139568[1])(DAT_00139568,0);
      FUN_00070874();
    }
    FUN_000041a0(0xffff0009,FUN_000aef44);
    FUN_00070938();
    lVar17 = FUN_000138d0();
    if (-1 < lVar17) {
      lVar17 = (**(code **)(DAT_00139670 + 0x20))(DAT_00139670,param_1,0,0);
    }
    FUN_0006f504();
    if (lVar17 < 0) {
      FUN_000705a0(lVar17);
    }
    FUN_000041a0(0xffff000a,FUN_000aef44);
    DAT_001395a0 = (longlong)local_c0;
    if (DAT_001395a0 == 5) {
      local_118 = (undefined1)(local_c0 + -4);
      (**(code **)(DAT_001394f8 + 0x58))
                (u_PostStatusInTse_0012a040,&local_b0,local_c0 + -3,local_c0 + -4,&local_118);
      if (-1 < (longlong)uVar6) {
        (**(code **)(*(longlong *)((longlong)local_60 + 8) + 0x18))();
      }
    }
    goto LAB_0000f69d;
  }
  uVar6 = (**(code **)&gBS_inferred->field_0x18)(0x1f);
  (**(code **)&gBS_inferred->field_0x20)(4);
  pwVar16 = pwVar10;
  if ((byte)*param_1 == 4) {
    if (*(byte *)((longlong)param_1 + 1) == 1) {
      param_1 = (word *)FUN_00010294(param_1);
      local_116 = '\x01';
    }
    else {
      if ((*(byte *)((longlong)param_1 + 1) != 4) || (DAT_00139622 != '\0')) goto LAB_0000f7fd;
      local_100.bytes._0_8_ = FUN_00010ea4(param_1);
      if ((word *)local_100.bytes._0_8_ != (word *)0x0) {
        DAT_00139622 = 1;
        lVar17 = FUN_0000e648(local_100.bytes._0_8_);
        DAT_00139622 = 0;
        DAT_001395a0 = lVar13;
        FUN_00009624(&local_100);
        if (uVar6 < 5) {
          return lVar17;
        }
        (**(code **)&gBS_inferred->field_0x18)(uVar6);
        return lVar17;
      }
    }
  }
  else {
LAB_0000f7fd:
    cVar4 = FUN_000110dc(param_1);
    if (cVar4 != '\0') {
      local_68 = FUN_00011184(param_1,&local_d0,&local_a0);
      pwVar16 = local_d0;
      bVar1 = true;
      if (local_68 == 0) {
        lVar7 = -0x7ffffffffffffff2;
      }
      else {
        local_98 = (undefined8 *)FUN_000120cc(local_d0);
      }
      pwVar10 = local_a0;
      if (pwVar16 != (word *)0x0) {
        param_1 = pwVar16;
      }
    }
  }
  uVar12 = 0;
  if (((DAT_00139627 != '\0') && (gGop_inferred != (void *)0x0)) &&
     (**(int **)((longlong)gGop_inferred + 0x18) != 0)) {
    do {
      lVar13 = (**(code **)gGop_inferred)(gGop_inferred,uVar12,&local_58);
      if (((-1 < lVar13) && (local_58 != 0)) &&
         ((*(int *)(local_c8 + 4) == 0x400 && (*(int *)(local_c8 + 8) == 0x300)))) {
        (**(code **)((longlong)gGop_inferred + 8))(gGop_inferred,uVar12);
        FUN_00009624(&local_c8);
        break;
      }
      FUN_00009624(&local_c8);
      uVar12 = uVar12 + 1;
    } while (uVar12 < **(uint **)((longlong)gGop_inferred + 0x18));
  }
  lVar13 = local_68;
  if (local_68 == 0) {
    if (!bVar1) {
      FUN_000b6298(1,0x3058000,0,0,0);
      lVar13 = 0;
      pwVar10 = (word *)0x0;
      goto LAB_0000f8d3;
    }
  }
  else {
    FUN_000b6298(1,0x3058000,0,0,0);
LAB_0000f8d3:
    lVar7 = (**(code **)&gBS_inferred->field_0xc8)(1,DAT_001394e0,param_1,lVar13,pwVar10,&local_b8);
  }
  if (DAT_00139627 != '\0') {
    if (((flag_13955c == '\0') && (gGop_inferred != (void *)0x0)) &&
       ((DAT_0074e15d != '\0' && (uVar12 = 0, **(int **)((longlong)gGop_inferred + 0x18) != 0)))) {
      do {
        lVar13 = (**(code **)gGop_inferred)(gGop_inferred,uVar12,&local_58);
        if ((((-1 < lVar13) && (local_58 != 0)) && (0x3ff < *(uint *)(local_c8 + 4))) &&
           (0x2ff < *(uint *)(local_c8 + 8))) {
          (**(code **)((longlong)gGop_inferred + 8))(gGop_inferred,uVar12);
          FUN_00009624(&local_c8);
          break;
        }
        FUN_00009624(&local_c8);
        uVar12 = uVar12 + 1;
      } while (uVar12 < **(uint **)((longlong)gGop_inferred + 0x18));
    }
    FUN_00070874();
  }
  if (-1 < lVar7) goto LAB_0000fd5e;
  FUN_00070684(lVar7);
  lVar13 = FUN_0006f2a0(param_1);
  if (-1 < lVar13) {
    FUN_000b6298(1,0x3058000,0,0,0);
    lVar7 = (**(code **)&gBS_inferred->field_0xc8)(1,DAT_001394e0,param_1,0,0,&local_b8);
    if (-1 < lVar7) goto LAB_0000fd5e;
    FUN_00070684(lVar7);
  }
  local_a0 = (word *)0x0;
  local_100.bytes._0_8_ = param_1;
  lVar8 = FUN_00010990(param_1);
  lVar13 = lVar8;
  if (lVar8 == 0) {
    lVar7 = (**(code **)&gBS_inferred->field_0xb8)(&DAT_000ea308,&local_100,&local_e0);
    lVar13 = local_e0;
  }
  local_e0 = lVar13;
  lVar13 = local_e0;
  if ((((-1 < lVar7) && ((*(byte *)local_100.bytes._0_8_ & 0x7f) == 0x7f)) &&
      (*(byte *)(local_100.bytes._0_8_ + 1) == 0xff)) || (lVar8 != 0)) {
    cVar4 = FUN_00011130(param_1);
    if (cVar4 == '\0') {
      pwVar10 = (word *)FUN_000071b0(lVar13,u__EFI_BOOT_BOOTX64_EFI_00116d18);
      local_d0 = pwVar10;
    }
    else {
      uVar9 = FUN_000b6754(param_1);
      pwVar10 = (word *)FUN_000b66ac(uVar9);
      pwVar16 = pwVar10;
      local_d0 = pwVar10;
      if (pwVar10 == (word *)0x0) goto LAB_0000fd4f;
      uVar9 = FUN_000b6754(param_1);
      FUN_000e7500(pwVar10,param_1,uVar9);
    }
    pwVar16 = (word *)0x0;
    if (pwVar10 != (word *)0x0) {
      lVar13 = (**(code **)&gBS_inferred->field_0x98)(local_e0,&DAT_000ea318,&local_a0);
      if ((-1 < lVar13) &&
         (local_110 = (code *)FUN_000b6680(*(undefined4 *)(*(longlong *)(local_a0 + 4) + 0xc)),
         local_110 != (code *)0x0)) {
        (**(code **)(local_a0 + 0xc))
                  (local_a0,**(undefined4 **)(local_a0 + 4),0,(*(undefined4 **)(local_a0 + 4))[3],
                   local_110);
        FUN_00009624(&local_110);
      }
      FUN_000b6298(1,0x3058000,0,0,0);
      lVar7 = (**(code **)&gBS_inferred->field_0xc8)(1,DAT_001394e0,pwVar10,0,0,&local_b8);
      if (lVar7 < 0) {
        if (flag_13955c == '\0') {
          AcquireMsiGraphics_inferred();
        }
        else {
          FUN_000546bc();
        }
        if ((gGop_inferred != (void *)0x0) &&
           (uVar12 = 0, **(int **)((longlong)gGop_inferred + 0x18) != 0)) {
          do {
            lVar13 = (**(code **)gGop_inferred)(gGop_inferred,uVar12,&local_110,&local_f0);
            if ((-1 < lVar13) &&
               (((local_110 != (code *)0x0 &&
                 (lVar13 = CONCAT26(local_f0.bytes._6_2_,
                                    CONCAT24(local_f0.bytes._4_2_,local_f0.bytes._0_4_)),
                 *(int *)(lVar13 + 4) == 0x400)) && (*(int *)(lVar13 + 8) == 0x300)))) {
              (**(code **)((longlong)gGop_inferred + 8))(gGop_inferred,uVar12);
              FUN_00009624(&local_f0);
              break;
            }
            FUN_00009624(&local_f0);
            uVar12 = uVar12 + 1;
          } while (uVar12 < **(uint **)((longlong)gGop_inferred + 0x18));
        }
        FUN_00070684(lVar7);
        if (((flag_13955c == '\0') && (gGop_inferred != (void *)0x0)) &&
           ((DAT_0074e15d != '\0' && (uVar12 = 0, **(int **)((longlong)gGop_inferred + 0x18) != 0)))
           ) {
          do {
            lVar13 = (**(code **)gGop_inferred)(gGop_inferred,uVar12,&local_110,&local_f0);
            if (((-1 < lVar13) && (local_110 != (code *)0x0)) &&
               ((lVar13 = CONCAT26(local_f0.bytes._6_2_,
                                   CONCAT24(local_f0.bytes._4_2_,local_f0.bytes._0_4_)),
                0x3ff < *(uint *)(lVar13 + 4) && (0x2ff < *(uint *)(lVar13 + 8))))) {
              (**(code **)((longlong)gGop_inferred + 8))(gGop_inferred,uVar12);
              FUN_00009624(&local_f0);
              break;
            }
            FUN_00009624(&local_f0);
            uVar12 = uVar12 + 1;
          } while (uVar12 < **(uint **)((longlong)gGop_inferred + 0x18));
        }
      }
      FUN_00009624(&local_d0);
      pwVar16 = local_d0;
      goto LAB_0000fd5e;
    }
  }
LAB_0000fd4f:
  lVar7 = -0x7ffffffffffffff2;
LAB_0000fd5e:
  if (param_4 == '\x01') {
    pwVar10 = param_1;
    if (lVar7 < 0) {
      FUN_000b6298(0x80000002,0x3051002,0,0,0);
    }
    else {
      while( true ) {
        if (((*pwVar10 & 0x7f) == 0x7f) &&
           (pwVar11 = param_1, *(byte *)((longlong)pwVar10 + 1) == 0xff)) goto LAB_0000fdcc;
        if (((byte)*pwVar10 == 4) && (*(byte *)((longlong)pwVar10 + 1) == 3)) break;
        pwVar10 = (word *)((longlong)pwVar10 +
                          ((longlong)(int)((uint)*(byte *)((longlong)pwVar10 + 3) << 8) |
                          (ulonglong)(byte)pwVar10[1]));
      }
    }
  }
LAB_0000fe84:
  if (local_116 != '\0') {
    (**(code **)&gBS_inferred->field_0x48)(param_1);
  }
  if (-1 < lVar7) {
    lVar13 = (**(code **)&gBS_inferred->field_0x98)(local_b8,&DAT_000ea348,&local_50);
    if ((-1 < lVar13) && (*(int *)(local_50 + 0x50) != 1)) {
      DAT_001395a0 = (longlong)local_c0;
      if (uVar6 < 5) {
        return -0x7ffffffffffffffd;
      }
      (**(code **)&gBS_inferred->field_0x18)(uVar6);
      return -0x7ffffffffffffffd;
    }
    lVar13 = *(longlong *)(DAT_001394e8 + 0x40);
    if (lVar13 != 0) {
      (**(code **)(lVar13 + 0x40))(lVar13,0);
    }
    uVar9 = local_b8;
    lVar13 = (**(code **)&gBS_inferred->field_0x98)(local_b8,&DAT_000ea348,&local_100);
    if (-1 < lVar13) {
      *(undefined8 *)(local_100.bytes._0_8_ + 0x38) = param_2;
      *(undefined4 *)(local_100.bytes._0_8_ + 0x30) = param_3;
      _DAT_00139650 = uVar9;
    }
    FUN_000041a0(0xffff000b,&LAB_00071fec);
    if ((((gGop_inferred != (void *)0x0) && (DAT_00448940 != 0)) && (DAT_00448948 != 0)) &&
       ((lVar13 = *(longlong *)(*(longlong *)((longlong)gGop_inferred + 0x18) + 8),
        DAT_00448940 != *(uint *)(lVar13 + 4) || (DAT_00448948 != *(uint *)(lVar13 + 8))))) {
      FUN_0000c410(&DAT_00448940,&DAT_00448948);
    }
    FUN_00007338(&local_80);
    FUN_0000eddc();
    if (DAT_00139627 != '\0') {
      FUN_00070874();
      FUN_0000c004(0);
    }
    local_100.bytes._0_8_ = FUN_0000840c(u_BootCurrent_00129f50,&DAT_000ea0b8,0,&local_40);
    if ((word *)local_100.bytes._0_8_ != (word *)0x0) {
      lVar13 = FUN_0000dce8(*(word *)local_100.bytes._0_8_);
      if ((lVar13 != 0) && ((*(uint *)(lVar13 + 4) >> 8 & 1) == 0)) {
        lVar17 = (**(code **)&gBS_inferred->field_0x100)(300,0,0,0);
        DAT_00139623 = '\x01';
      }
      FUN_00009624(&local_100);
    }
    lVar7 = (**(code **)&gBS_inferred->field_0xd0)(local_b8,0,0);
    if ((-1 < lVar17) && (DAT_00139623 != '\0')) {
      (**(code **)&gBS_inferred->field_0x100)(0,0,0,0);
      DAT_00139623 = '\0';
    }
    if (DAT_00139658 != 0) {
      (**(code **)&gBS_inferred->field_0x70)();
      DAT_00139658 = 0;
    }
    if (DAT_00139660 != 0) {
      (**(code **)&gBS_inferred->field_0x70)();
      DAT_00139660 = 0;
    }
    FUN_000041a0(0xffff000c,FUN_000aef44);
    FUN_00007338(&local_90);
    FUN_00070874();
    if (lVar7 < 0) {
      if (param_4 == '\x01') {
        FUN_000b6298(0x80000002,0x3051003,0,0,0);
      }
      if (DAT_0074b690 != 0) {
        FUN_000e749e(DAT_0074b690,0x3c04,0);
      }
      lVar17 = *(longlong *)(DAT_001394e8 + 0x40);
      if (lVar17 != 0) {
        (**(code **)(lVar17 + 0x40))(lVar17,0);
        (**(code **)(*(longlong *)(DAT_001394e8 + 0x40) + 0x28))
                  (*(longlong *)(DAT_001394e8 + 0x40),0xf);
        (**(code **)(*(longlong *)(DAT_001394e8 + 0x40) + 0x30))(*(longlong *)(DAT_001394e8 + 0x40))
        ;
      }
    }
  }
  FUN_000084d0();
  if (local_68 != 0) {
    FUN_00009624(&local_68);
  }
  if (pwVar16 != (word *)0x0) {
    FUN_00009624(&local_d0);
  }
  if (local_98 != (undefined8 *)0x0) {
    FUN_00011fa8();
    FUN_00009624(&local_98);
  }
  DAT_001395a0 = (longlong)local_c0;
  if (DAT_001395a0 == 5) {
    local_118 = 1;
    (**(code **)(DAT_001394f8 + 0x58))(u_PostStatusInTse_0012a040,&local_b0,2,1,&local_118);
    if (local_117 != '\0') {
      (**(code **)(*(longlong *)((longlong)local_60 + 8) + 0x18))();
    }
  }
  if (4 < uVar6) {
    (**(code **)&gBS_inferred->field_0x18)(uVar6);
  }
  if (DAT_001395a0 == 6) {
    return lVar7;
  }
  if (DAT_0013959f == '\0') {
    return lVar7;
  }
  FUN_000041a0(0xffff0001,&LAB_000710dc);
  lVar17 = DAT_0074b698;
  *(undefined1 *)(DAT_0074b698 + 0x48) = 1;
  if (*(char *)(lVar17 + 0x49) == '\0') {
    return lVar7;
  }
  FUN_0000afdc();
  return lVar7;
LAB_0000f2e2:
  if (((*pwVar11 & 0x7f) == 0x7f) && (*(byte *)((longlong)pwVar11 + 1) == 0xff)) {
    cVar4 = FUN_0000ef0c();
    if ((cVar4 == '\0') && (flag_loading_ui == '\0')) {
      local_110 = (code *)0x0;
      local_100.bytes[6] = 0;
      local_100.bytes[7] = 0;
      local_100.bytes[4] = (char)uVar14;
      local_100.bytes[5] = (char)(uVar14 >> 8);
      local_100.bytes[0] = 0;
      local_100.bytes[1] = 6;
      local_100.bytes[2] = 0x24;
      local_100.bytes[3] = 0x80;
      local_100.bytes[6] = (char)uVar15;
      local_100.bytes[7] = (char)((ushort)uVar15 >> 8);
      local_100.bytes[8] = 0xab;
      local_100.bytes[9] = 0xd0;
      local_100.bytes[10] = 0x53;
      local_100.bytes[0xb] = 0x5c;
      local_100.bytes[0xc] = 9;
      local_100.bytes[0xd] = 0xfe;
      local_100.bytes[0xe] = 0xc6;
      local_100.bytes[0xf] = 0xca;
      (*gBS_second_inferred->LocateProtocol)(&local_100,(void *)0x0,(void **)&local_110);
      if (local_110 != (code *)0x0) {
        (*local_110)();
      }
      goto LAB_0000f3a5;
    }
    goto LAB_0000f394;
  }
  if (((byte)*pwVar11 == 4) && (*(byte *)((longlong)pwVar11 + 1) == 6)) goto LAB_0000f394;
  pwVar11 = (word *)((longlong)pwVar11 +
                    ((longlong)(int)((uint)*(byte *)((longlong)pwVar11 + 3) << 8) |
                    (ulonglong)(byte)pwVar11[1]));
  goto LAB_0000f2e2;
LAB_0000fdcc:
  if (((*pwVar11 & 0x7f) == 0x7f) && (*(byte *)((longlong)pwVar11 + 1) == 0xff)) {
    cVar4 = FUN_0000ef0c(param_1);
    if ((cVar4 == '\0') && (flag_loading_ui == '\0')) {
      local_f0.bytes[4] = 0x41;
      local_f0.bytes[5] = 0x91;
      local_f0.bytes[6] = 0xac;
      local_f0.bytes[7] = 0x40;
      local_f0.bytes[0] = 0;
      local_f0.bytes[1] = 6;
      local_f0.bytes[2] = 0x24;
      local_f0.bytes[3] = 0x80;
      local_f0.bytes[8] = 0xab;
      local_f0.bytes[9] = 0xd0;
      local_f0.bytes[10] = 0x53;
      local_f0.bytes[0xb] = 0x5c;
      local_f0.bytes[0xc] = 9;
      local_f0.bytes[0xd] = 0xfe;
      local_f0.bytes[0xe] = 0xc6;
      local_f0.bytes[0xf] = 0xca;
      local_110 = (code *)0x0;
      (*gBS_second_inferred->LocateProtocol)(&local_f0,(void *)0x0,(void **)&local_110);
      if (local_110 != (code *)0x0) {
        (*local_110)();
      }
    }
    goto LAB_0000fe84;
  }
  if (((byte)*pwVar11 == 4) && (*(byte *)((longlong)pwVar11 + 1) == 6)) goto LAB_0000fe84;
  pwVar11 = (word *)((longlong)pwVar11 +
                    ((longlong)(int)((uint)*(byte *)((longlong)pwVar11 + 3) << 8) |
                    (ulonglong)(byte)pwVar11[1]));
  goto LAB_0000fdcc;
}

