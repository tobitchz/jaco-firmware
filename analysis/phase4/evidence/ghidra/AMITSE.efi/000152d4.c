
void FUN_000152d4(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  longlong *plVar15;
  ushort local_res8 [4];
  undefined2 local_res10 [4];
  int local_res18 [2];
  undefined4 local_res20 [2];
  ulonglong local_78;
  ulonglong local_70;
  undefined1 local_68 [40];
  
  uVar8 = 0;
  local_res10[0] = 0;
  local_70 = 0;
  local_78 = 0;
  local_res8[0] = 0;
  bVar1 = true;
  uVar13 = 1;
  DAT_00142540 = 4;
  (**(code **)(DAT_00142490 + 0x148))(&DAT_00754620,&DAT_0012b598,&PTR_FUN_0012abb8,0);
  DAT_001424fc = 0;
  FUN_00003f30();
  if (DAT_001425ca == '\0') {
    FUN_0001784c();
    DAT_001425ca = '\x01';
  }
  DAT_0012b938 = 0x28;
  DAT_0012b940 = 0x80;
  FUN_00004e18(7);
  if ((DAT_00454420 == 0) && (uVar4 = uVar8, DAT_00142668 != 0)) {
LAB_000153ad:
    FUN_0000c3dc();
  }
  else {
    uVar4 = FUN_00015020();
    if ((longlong)uVar4 < 0) goto LAB_00015943;
    if (DAT_00454420 == 0) goto LAB_000153ad;
  }
  if ((DAT_00142508 != (undefined8 *)0x0) &&
     ((*(code *)*DAT_00142508)(DAT_00142508,local_res18,0,0), local_res18[0] == 1)) {
    (*(code *)DAT_00142508[1])(DAT_00142508,0);
  }
  FUN_000405b0();
  FUN_00004114(0xffff0022,FUN_00074acc);
  if (DAT_007547d0 != 0) {
    FUN_000eefae(DAT_007547d0,0x3c04,0);
  }
  if (((DAT_00454420 != 0) || (DAT_00142668 == 0)) &&
     ((uVar4 = (*(code *)PTR_FUN_0012a050)(&DAT_00142668), (longlong)uVar4 < 0 ||
      (uVar4 = (*(code *)PTR_FUN_0012a060)(DAT_00142668,DAT_007547c8), (longlong)uVar4 < 0))))
  goto LAB_00015943;
  DAT_00454500 = *(undefined8 *)(DAT_00142668 + 0x20);
  lVar6 = DAT_00142668;
  lVar5 = FUN_00018cc4(0xf017,local_res20);
  if (lVar5 != 0) {
    FUN_000185f4(local_res20[0],0,2,local_res10);
    lVar6 = DAT_00142668;
  }
  lVar5 = *(longlong *)(lVar6 + 0x20);
  if (*(longlong *)(lVar6 + 0x30) == 0) {
    *(undefined1 *)(lVar6 + 0x5a) = 1;
  }
  else {
    if (DAT_00142660 != 0) {
      DAT_00142660 = FUN_000151d4(DAT_00142660);
      lVar6 = DAT_00142668;
    }
    iVar3 = DAT_00142660;
    *(int *)(lVar6 + 0x28) = DAT_00142660;
    if (iVar3 == 0) {
      if (((DAT_00454420 == 0) || (lVar6 = FUN_00035820(local_res8), lVar6 != 0)) ||
         (local_res8[0] == 0xffff)) {
        *(undefined4 *)(DAT_00142668 + 0x28) = 1;
      }
      else {
        *(uint *)(DAT_00142668 + 0x28) = (uint)local_res8[0];
      }
    }
    plVar15 = *(longlong **)(DAT_00142668 + 0x30);
    if ((plVar15[*(uint *)(DAT_00142668 + 0x28)] != 0) &&
       ((*(byte *)(plVar15[*(uint *)(DAT_00142668 + 0x28)] + 0x34) & 1) == 0)) {
LAB_00015625:
      uVar12 = *(uint *)(DAT_00142668 + 0x28);
      FUN_00004ac0(CONCAT71((int7)((ulonglong)DAT_00142668 >> 8),0x1f));
      FUN_000bdb20(1,0x3050006,0,0,0);
      DAT_00142540 = 5;
      FUN_00071ff8();
      if (*(short *)(DAT_00142668 + 0x28) != 0) {
        FUN_000175d4();
      }
LAB_000158a5:
      do {
        if (*(char *)(DAT_00142668 + 0x5a) != '\0') goto code_r0x000158af;
        FUN_00071f74();
        uVar14 = *(uint *)(DAT_00142668 + 0x28);
        if (uVar12 != uVar14) {
          if ((*(longlong *)(*(longlong *)(DAT_00142668 + 0x30) + (ulonglong)uVar14 * 8) == 0) ||
             (*(longlong *)
               (*(longlong *)(*(longlong *)(DAT_00142668 + 0x30) + (ulonglong)uVar14 * 8) + 0x20) ==
              0)) {
            *(uint *)(DAT_00142668 + 0x28) = uVar12;
            uVar14 = uVar12;
          }
          else if (*(longlong *)
                    ((ulonglong)*(uint *)(DAT_007545c8 + 4 + (ulonglong)uVar12 * 4) + DAT_007547c8)
                   != 0) {
            cVar2 = FUN_000360fc();
            if (cVar2 == '\0') {
              uVar14 = *(uint *)(DAT_00142668 + 0x28);
            }
            else {
              *(uint *)(DAT_00142668 + 0x28) = uVar12;
              uVar14 = uVar12;
            }
          }
          uVar12 = uVar14;
          if ((uVar13 != 1) && (uVar12 != uVar13)) {
            FUN_000cd0c4(uVar13);
            *(undefined1 *)(DAT_00142668 + 0x58) = 1;
          }
        }
        lVar6 = *(longlong *)(*(longlong *)(DAT_00142668 + 0x30) + (ulonglong)uVar12 * 8);
        if (*(short *)(lVar5 + 8) != 0) {
          (*(code *)PTR_FUN_00129fc8)(lVar5);
        }
        if (*(char *)(DAT_00142668 + 0x58) != '\0') {
          bVar1 = true;
        }
        if (bVar1) {
          if (uVar8 != 0) {
            FUN_000095a0(&local_70);
          }
          local_78 = 0;
          uVar8 = FUN_0000837c(u_PlatformLang_001300e0,&DAT_000f1b98,0,&local_78);
          local_70 = uVar8;
          if ((uVar8 != 0) && (local_78 < 0x28)) {
            (**(code **)(DAT_00142490 + 0x168))(&DAT_00451aa0,0x28);
            (**(code **)(DAT_00142490 + 0x160))(&DAT_00451aa0,uVar8,local_78);
          }
          if (*(char *)(DAT_00142668 + 0x59) != '\0') {
            *(undefined1 *)(DAT_00142668 + 0x58) = 1;
            if (DAT_007547d0 != 0) {
              FUN_000eefae(DAT_007547d0,0x3c04,0);
            }
            FUN_00004ac0(0x1f);
            *(undefined1 *)(DAT_00142668 + 0x59) = 0;
          }
          if (*(char *)(DAT_00142668 + 0x58) == '\0') {
            (*(code *)PTR_FUN_00129f88)(lVar6);
          }
          else {
            FUN_00040750(uVar12);
            FUN_000cd28c(uVar12);
            (*(code *)PTR_FUN_00129f88)(lVar6);
            *(undefined1 *)(DAT_00142668 + 0x58) = 0;
          }
          FUN_00005658();
          uVar13 = uVar12;
          bVar1 = false;
        }
        lVar9 = (*(code *)PTR_FUN_00129fc0)(lVar5);
        if (lVar9 == 0) {
          lVar9 = (*(code *)PTR_FUN_00129f90)(lVar6,lVar5);
          if (lVar9 != 0) {
            if (*(short *)(lVar5 + 8) == 1) {
              FUN_000ef010(local_68,lVar5 + 0xc,0x14);
              iVar3 = FUN_00004328(local_68);
              if ((iVar3 != 0xe) && ((*(byte *)(lVar6 + 0x34) & 4) != 0)) {
                (*(code *)PTR_FUN_00129fc8)(lVar5);
                goto LAB_000158a5;
              }
            }
            lVar6 = (*(code *)PTR_FUN_0012a070)(DAT_00142668,lVar5);
            if (lVar6 != 0) {
              if (*(short *)(lVar5 + 8) == 1) {
                FUN_00004114(0xffff0016,FUN_000726dc);
              }
              goto LAB_000158a5;
            }
          }
          bVar1 = true;
        }
      } while( true );
    }
    uVar12 = *(uint *)(DAT_00142668 + 0x2c);
    plVar7 = plVar15;
    uVar11 = uVar8;
    if (uVar12 != 0) {
      do {
        if (((*plVar7 != 0) && (lVar6 = *plVar7, *(short *)(lVar6 + 0x30) != 0)) &&
           ((*(short *)(lVar6 + 0x32) == 0 && ((*(byte *)(lVar6 + 0x34) & 1) == 0)))) {
          *(int *)(DAT_00142668 + 0x28) = (int)uVar11;
          goto LAB_00015625;
        }
        uVar14 = (int)uVar11 + 1;
        plVar7 = plVar7 + 1;
        uVar11 = (ulonglong)uVar14;
      } while (uVar14 < uVar12);
    }
    uVar11 = uVar8;
    if (uVar12 != 0) {
      do {
        if ((*plVar15 != 0) && ((*(byte *)(*plVar15 + 0x34) & 1) == 0)) {
          *(int *)(DAT_00142668 + 0x28) = (int)uVar11;
          goto LAB_00015625;
        }
        uVar14 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar14;
        plVar15 = plVar15 + 1;
      } while (uVar14 < uVar12);
    }
    uVar4 = 0x800000000000000e;
  }
LAB_000155b7:
  FUN_000095a0(&local_70);
  (**(code **)(DAT_00142490 + 0x150))(DAT_00754620,&DAT_0012b598,&PTR_FUN_0012abb8,0);
  DAT_00754620 = 0;
  if (DAT_00142626 == '\0') {
    if ((DAT_00142622 != '\0') && (DAT_00454420 == 0)) {
      FUN_00003c70(uVar4);
      FUN_00004114(0xffff001e,FUN_000726dc);
      uVar10 = 0;
      goto LAB_00015929;
    }
  }
  else {
    FUN_00004114(0xffff001e,FUN_000726dc);
    uVar10 = 4;
LAB_00015929:
    (**(code **)(DAT_00142498 + 0x68))(uVar10,0,0,0);
  }
  FUN_000177e4();
LAB_00015943:
  FUN_00003c70(uVar4);
  return;
code_r0x000158af:
  FUN_000cd0c4(*(undefined4 *)(DAT_00142668 + 0x28));
  goto LAB_000155b7;
}

