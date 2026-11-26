
void FUN_00015064(void)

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
  DAT_001395a0 = 4;
  (**(code **)&gBS_inferred->field_0x148)(&DAT_0074b4d8,&DAT_00125880,&PTR_FUN_00125890,0);
  flag_13955c = 0;
  FUN_00003fbc();
  if (DAT_0013962a == '\0') {
    FUN_00017540();
    DAT_0013962a = '\x01';
  }
  DAT_00125c28 = 0x28;
  DAT_00125c30 = 0x80;
  FUN_00004e88(7);
  if ((DAT_0044b2e0 == 0) && (uVar4 = uVar8, DAT_001396c8 != 0)) {
LAB_0001513d:
    FUN_0000c388();
  }
  else {
    uVar4 = FUN_00014f4c();
    if ((longlong)uVar4 < 0) goto LAB_000156ba;
    if (DAT_0044b2e0 == 0) goto LAB_0001513d;
  }
  if ((DAT_00139568 != (undefined8 *)0x0) &&
     ((*(code *)*DAT_00139568)(DAT_00139568,local_res18,0,0), local_res18[0] == 1)) {
    (*(code *)DAT_00139568[1])(DAT_00139568,0);
  }
  FUN_0003e7d4();
  FUN_000041a0(0xffff0022,FUN_00072250);
  if (DAT_0074b690 != 0) {
    FUN_000e749e(DAT_0074b690,0x3c04,0);
  }
  if (((DAT_0044b2e0 != 0) || (DAT_001396c8 == 0)) &&
     ((uVar4 = (*(code *)PTR_FUN_00124430)(&DAT_001396c8), (longlong)uVar4 < 0 ||
      (uVar4 = (*(code *)PTR_FUN_00124440)(DAT_001396c8,DAT_0074b688), (longlong)uVar4 < 0))))
  goto LAB_000156ba;
  DAT_0044b3c0 = *(undefined8 *)(DAT_001396c8 + 0x20);
  lVar6 = DAT_001396c8;
  lVar5 = FUN_000189b8(0xf017,local_res20);
  if (lVar5 != 0) {
    FUN_000182e8(local_res20[0],0,2,local_res10);
    lVar6 = DAT_001396c8;
  }
  iVar3 = DAT_001396c0;
  lVar5 = *(longlong *)(lVar6 + 0x20);
  if (*(longlong *)(lVar6 + 0x30) == 0) {
    *(undefined1 *)(lVar6 + 0x5a) = 1;
  }
  else {
    *(int *)(lVar6 + 0x28) = DAT_001396c0;
    if (iVar3 == 0) {
      if (((DAT_0044b2e0 == 0) || (lVar6 = FUN_00034cb4(local_res8), lVar6 != 0)) ||
         (local_res8[0] == 0xffff)) {
        *(undefined4 *)(DAT_001396c8 + 0x28) = 1;
      }
      else {
        *(uint *)(DAT_001396c8 + 0x28) = (uint)local_res8[0];
      }
    }
    plVar15 = *(longlong **)(DAT_001396c8 + 0x30);
    if ((plVar15[*(uint *)(DAT_001396c8 + 0x28)] != 0) &&
       ((*(byte *)(plVar15[*(uint *)(DAT_001396c8 + 0x28)] + 0x34) & 1) == 0)) {
LAB_0001539c:
      uVar12 = *(uint *)(DAT_001396c8 + 0x28);
      FUN_00004b4c(CONCAT71((int7)((ulonglong)DAT_001396c8 >> 8),0x1f));
      FUN_000b6298(1,0x3050006,0,0,0);
      DAT_001395a0 = 5;
      FUN_0006f6f0();
      if (*(short *)(DAT_001396c8 + 0x28) != 0) {
        FUN_000172c8();
      }
LAB_0001561c:
      do {
        if (*(char *)(DAT_001396c8 + 0x5a) != '\0') goto code_r0x00015626;
        FUN_0006f66c();
        uVar14 = *(uint *)(DAT_001396c8 + 0x28);
        if (uVar12 != uVar14) {
          if ((*(longlong *)(*(longlong *)(DAT_001396c8 + 0x30) + (ulonglong)uVar14 * 8) == 0) ||
             (*(longlong *)
               (*(longlong *)(*(longlong *)(DAT_001396c8 + 0x30) + (ulonglong)uVar14 * 8) + 0x20) ==
              0)) {
            *(uint *)(DAT_001396c8 + 0x28) = uVar12;
            uVar14 = uVar12;
          }
          else if (*(longlong *)
                    ((ulonglong)*(uint *)(DAT_0074b488 + 4 + (ulonglong)uVar12 * 4) + DAT_0074b688)
                   != 0) {
            cVar2 = FUN_00035504();
            if (cVar2 == '\0') {
              uVar14 = *(uint *)(DAT_001396c8 + 0x28);
            }
            else {
              *(uint *)(DAT_001396c8 + 0x28) = uVar12;
              uVar14 = uVar12;
            }
          }
          uVar12 = uVar14;
          if ((uVar13 != 1) && (uVar12 != uVar13)) {
            FUN_000c5614(uVar13);
            *(undefined1 *)(DAT_001396c8 + 0x58) = 1;
          }
        }
        lVar6 = *(longlong *)(*(longlong *)(DAT_001396c8 + 0x30) + (ulonglong)uVar12 * 8);
        if (*(short *)(lVar5 + 8) != 0) {
          (*(code *)PTR_FUN_001243a8)(lVar5);
        }
        if (*(char *)(DAT_001396c8 + 0x58) != '\0') {
          bVar1 = true;
        }
        if (bVar1) {
          if (uVar8 != 0) {
            FUN_00009624(&local_70);
          }
          local_78 = 0;
          uVar8 = FUN_0000840c(u_PlatformLang_00129fc0,&DAT_000ea0b8,0,&local_78);
          local_70 = uVar8;
          if ((uVar8 != 0) && (local_78 < 0x28)) {
            (**(code **)&gBS_inferred->field_0x168)(&DAT_00448960,0x28);
            (**(code **)&gBS_inferred->field_0x160)(&DAT_00448960,uVar8,local_78);
          }
          if (*(char *)(DAT_001396c8 + 0x59) != '\0') {
            *(undefined1 *)(DAT_001396c8 + 0x58) = 1;
            if (DAT_0074b690 != 0) {
              FUN_000e749e(DAT_0074b690,0x3c04,0);
            }
            FUN_00004b4c(0x1f);
            *(undefined1 *)(DAT_001396c8 + 0x59) = 0;
          }
          if (*(char *)(DAT_001396c8 + 0x58) == '\0') {
            (*(code *)PTR_FUN_00124368)(lVar6);
          }
          else {
            FUN_0003e960(uVar12);
            FUN_000c57dc(uVar12);
            (*(code *)PTR_FUN_00124368)(lVar6);
            *(undefined1 *)(DAT_001396c8 + 0x58) = 0;
          }
          FUN_000056c8();
          uVar13 = uVar12;
          bVar1 = false;
        }
        lVar9 = (*(code *)PTR_FUN_001243a0)(lVar5);
        if (lVar9 == 0) {
          lVar9 = (*(code *)PTR_FUN_00124370)(lVar6,lVar5);
          if (lVar9 != 0) {
            if (*(short *)(lVar5 + 8) == 1) {
              FUN_000e7500(local_68,lVar5 + 0xc,0x14);
              iVar3 = FUN_000043b4(local_68);
              if ((iVar3 != 0xe) && ((*(byte *)(lVar6 + 0x34) & 4) != 0)) {
                (*(code *)PTR_FUN_001243a8)(lVar5);
                goto LAB_0001561c;
              }
            }
            lVar6 = (*(code *)PTR_FUN_00124450)(DAT_001396c8,lVar5);
            if (lVar6 != 0) {
              if (*(short *)(lVar5 + 8) == 1) {
                FUN_000041a0(0xffff0016,FUN_000aef44);
              }
              goto LAB_0001561c;
            }
          }
          bVar1 = true;
        }
      } while( true );
    }
    uVar12 = *(uint *)(DAT_001396c8 + 0x2c);
    plVar7 = plVar15;
    uVar11 = uVar8;
    if (uVar12 != 0) {
      do {
        if (((*plVar7 != 0) && (lVar6 = *plVar7, *(short *)(lVar6 + 0x30) != 0)) &&
           ((*(short *)(lVar6 + 0x32) == 0 && ((*(byte *)(lVar6 + 0x34) & 1) == 0)))) {
          *(int *)(DAT_001396c8 + 0x28) = (int)uVar11;
          goto LAB_0001539c;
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
          *(int *)(DAT_001396c8 + 0x28) = (int)uVar11;
          goto LAB_0001539c;
        }
        uVar14 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar14;
        plVar15 = plVar15 + 1;
      } while (uVar14 < uVar12);
    }
    uVar4 = 0x800000000000000e;
  }
LAB_0001532e:
  FUN_00009624(&local_70);
  (**(code **)&gBS_inferred->field_0x150)(DAT_0074b4d8,&DAT_00125880,&PTR_FUN_00125890,0);
  DAT_0074b4d8 = 0;
  if (DAT_00139686 == '\0') {
    if ((DAT_00139682 != '\0') && (DAT_0044b2e0 == 0)) {
      FUN_00003cfc(uVar4);
      FUN_000041a0(0xffff001e,FUN_000aef44);
      uVar10 = 0;
      goto LAB_000156a0;
    }
  }
  else {
    FUN_000041a0(0xffff001e,FUN_000aef44);
    uVar10 = 4;
LAB_000156a0:
    (**(code **)(DAT_001394f8 + 0x68))(uVar10,0,0,0);
  }
  FUN_000174d8();
LAB_000156ba:
  FUN_00003cfc(uVar4);
  return;
code_r0x00015626:
  FUN_000c5614(*(undefined4 *)(DAT_001396c8 + 0x28));
  goto LAB_0001532e;
}

