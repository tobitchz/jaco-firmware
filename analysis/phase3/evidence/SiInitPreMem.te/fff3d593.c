
undefined8 FUN_fff3d593(undefined4 param_1,int param_2,int param_3,uint param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  undefined4 in_EDX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar10;
  undefined2 uVar11;
  int unaff_ESI;
  undefined8 uVar12;
  uint local_24;
  undefined4 local_20;
  uint local_18;
  uint local_14;
  
  uVar4 = *(uint *)(*(int *)(unaff_ESI + 0x30) + 0x10) & 0xfffff000;
  iVar2 = *(int *)(unaff_ESI + 0x30);
  sVar9 = *(short *)(unaff_ESI + 0x2c) + 0x30;
  uVar5 = in(sVar9);
  out(sVar9,uVar5 & 0xfffffffe);
  bVar1 = *(byte *)(iVar2 + 0xdc);
  if ((param_2 == 1) || (param_2 == 2)) {
    if ((DAT_e00fd0dc & 0x20) == 0) {
      DAT_e00fd0dc = DAT_e00fd0dc | 1;
      *(byte *)(iVar2 + 0xdc) = *(byte *)(iVar2 + 0xdc) & 0xf7 | 4;
      goto LAB_fff3d611;
    }
    uVar12 = CONCAT44(CONCAT22((short)((uint)in_EDX >> 0x10),sVar9),0x8000000f);
LAB_fff3d861:
    local_20 = (undefined4)uVar12;
    uVar11 = (undefined2)((ulonglong)uVar12 >> 0x30);
    if ((param_2 != 1) && (param_2 != 2)) goto LAB_fff3d88d;
  }
  else {
LAB_fff3d611:
    cVar3 = FUN_fff3d8a1();
    uVar10 = extraout_EDX;
    if (cVar3 == '\0') {
LAB_fff3d859:
      uVar12 = CONCAT44(uVar10,0x80000007);
      goto LAB_fff3d861;
    }
    uVar12 = FUN_fff3d48d();
    iVar6 = (int)uVar12;
    if (iVar6 < 0) goto LAB_fff3d861;
    local_18 = local_18 + param_3;
    if (local_14 < param_3 + param_4) {
LAB_fff3d663:
      uVar12 = CONCAT44(local_18,0x80000002);
      goto LAB_fff3d861;
    }
    local_24 = 0;
    if (param_2 == 0) {
      local_24 = 0;
LAB_fff3d6dd:
      do {
        uVar8 = param_4;
        if ((param_2 == 0) || ((param_2 == 1 || (param_2 == 3)))) {
          uVar7 = local_18 + 0x100 & 0xffffff00;
          if (uVar7 < local_18 + param_4) {
            uVar8 = uVar7 - local_18;
          }
          if (uVar8 < 0x40) {
            if ((uVar8 & 0xfffffff8) != 0) {
              uVar8 = uVar8 & 0xfffffff8;
            }
          }
          else {
            uVar8 = 0x40;
          }
        }
        if (param_2 == 2) {
          if ((((param_4 & 0xffff0000) != 0) && ((short)param_4 == 0)) && ((local_18 & 0xffff) == 0)
             ) {
            if (local_18 < *(uint *)(unaff_ESI + 0x4c)) {
              uVar8 = *(uint *)(unaff_ESI + 0x38);
            }
            else {
              uVar8 = *(uint *)(unaff_ESI + 0x3c);
            }
            if ((uVar8 & 0x20000000) != 0) {
              uVar8 = 0x10000;
              local_24 = 0x80000;
              goto LAB_fff3d754;
            }
          }
          uVar8 = 0x1000;
          local_24 = 0x60000;
        }
        else {
LAB_fff3d754:
          if ((param_2 == 1) || (param_2 == 5)) {
            uVar7 = 0;
            if ((uVar8 & 7) == 0) {
              if (uVar8 != 0) {
                do {
                  *(undefined4 *)(uVar4 + 0x10 + uVar7) = *(undefined4 *)(uVar7 + param_5);
                  uVar7 = uVar7 + 4;
                } while (uVar7 < uVar8);
              }
            }
            else if (uVar8 != 0) {
              do {
                *(undefined1 *)(uVar4 + 0x10 + uVar7) = *(undefined1 *)(uVar7 + param_5);
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar8);
            }
          }
        }
        *(uint *)(uVar4 + 8) = local_18 & 0x7ffffff;
        *(uint *)(uVar4 + 4) =
             (uVar8 - 1 & 0x3f) << 0x18 | *(uint *)(uVar4 + 4) & 0xc0e1ffff | local_24 | 0x10000;
        cVar3 = FUN_fff3d8a1();
        uVar10 = extraout_EDX_00;
        if (cVar3 == '\0') goto LAB_fff3d859;
        if (((param_2 == 0) || (param_2 == 3)) || ((param_2 == 4 || (param_2 == 6)))) {
          uVar7 = 0;
          if ((uVar8 & 7) == 0) {
            if (uVar8 != 0) {
              do {
                *(undefined4 *)(uVar7 + param_5) = *(undefined4 *)(uVar4 + 0x10 + uVar7);
                uVar7 = uVar7 + 4;
              } while (uVar7 < uVar8);
            }
          }
          else if (uVar8 != 0) {
            do {
              *(undefined1 *)(uVar7 + param_5) = *(undefined1 *)(uVar4 + 0x10 + uVar7);
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar8);
          }
        }
        param_5 = param_5 + uVar8;
        local_18 = local_18 + uVar8;
        uVar12 = CONCAT44(local_18,iVar6);
        param_4 = param_4 - uVar8;
      } while (param_4 != 0);
      goto LAB_fff3d861;
    }
    if (param_2 == 1) {
      local_24 = 0x40000;
      goto LAB_fff3d6dd;
    }
    if (param_2 != 2) {
      if (param_2 == 3) {
        local_24 = 0xa0000;
      }
      else if (param_2 == 4) {
        local_24 = 0xc0000;
      }
      else if (param_2 == 5) {
        local_24 = 0xe0000;
      }
      else {
        if (param_2 != 6) goto LAB_fff3d663;
        local_24 = 0x100000;
      }
      goto LAB_fff3d6dd;
    }
    if (((param_4 & 0xfff) == 0) && ((local_18 & 0xfff) == 0)) goto LAB_fff3d6dd;
    uVar12 = CONCAT44(local_18,0x80000002);
  }
  local_20 = (undefined4)uVar12;
  uVar11 = (undefined2)((ulonglong)uVar12 >> 0x30);
  DAT_e00fd0dc = DAT_e00fd0dc & 0xfe;
  *(byte *)(iVar2 + 0xdc) = *(byte *)(iVar2 + 0xdc) & 0xf3 | bVar1 & 0xc;
LAB_fff3d88d:
  out(sVar9,uVar5);
  return CONCAT44(CONCAT22(uVar11,sVar9),local_20);
}

