
ulonglong FUN_000156d0(void)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  undefined2 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ushort uVar8;
  ushort uVar9;
  undefined8 *puVar10;
  short sVar11;
  uint uVar12;
  ushort auStackX_8 [4];
  longlong lStackX_10;
  longlong lStackX_18;
  void *pvStackX_20;
  longlong lStack_68;
  EFI_GUID_BYTES aEStack_60 [2];
  
  uVar2 = DAT_001395e4;
  uVar12 = (uint)DAT_001395e4;
  aEStack_60[0].bytes[4] = 199;
  aEStack_60[0].bytes[5] = 0x56;
  aEStack_60[0].bytes[6] = 0xdc;
  aEStack_60[0].bytes[7] = 0x4a;
  uVar9 = 0;
  auStackX_8[0] = 0;
  aEStack_60[0].bytes[0] = 0xe1;
  aEStack_60[0].bytes[1] = 0xb1;
  aEStack_60[0].bytes[2] = 0x91;
  aEStack_60[0].bytes[3] = 0x8a;
  aEStack_60[0].bytes[8] = 0xab;
  aEStack_60[0].bytes[9] = 0xeb;
  aEStack_60[0].bytes[10] = 0x1c;
  aEStack_60[0].bytes[0xb] = 0x2c;
  aEStack_60[0].bytes[0xc] = 0xa1;
  aEStack_60[0].bytes[0xd] = 0x72;
  aEStack_60[0].bytes[0xe] = 0x9e;
  aEStack_60[0].bytes[0xf] = 0xff;
  pvStackX_20 = (void *)0x0;
  uVar5 = (*gBS_inferred->LocateProtocol)(aEStack_60,(void *)0x0,&pvStackX_20);
  if (uVar5 == 0) {
    if (flag_13955e != '\0') {
      AcquireMsiGraphics_inferred();
    }
    if ((gGop_inferred != (void *)0x0) &&
       (uVar8 = uVar9, **(int **)((longlong)gGop_inferred + 0x18) != 0)) {
      do {
        lVar6 = (**(code **)gGop_inferred)(gGop_inferred,uVar8,&lStackX_18,&lStackX_10);
        if ((-1 < lVar6) &&
           (((lStackX_18 != 0 && (*(int *)(lStackX_10 + 4) == 0x400)) &&
            (*(int *)(lStackX_10 + 8) == 0x300)))) {
          (**(code **)((longlong)gGop_inferred + 8))(gGop_inferred,uVar8);
          FUN_00009624(&lStackX_10);
          break;
        }
        FUN_00009624(&lStackX_10);
        uVar8 = uVar8 + 1;
      } while ((uint)uVar8 < **(uint **)((longlong)gGop_inferred + 0x18));
    }
    if (flag_13955e != '\0') {
      DAT_001218a0 = 0x40;
    }
    FUN_00004b4c(7);
    FUN_0003e7d4();
    if (flag_13955e != '\0') {
      DAT_0013985a = 1;
      DAT_0044b278 = 1;
    }
    uVar1 = uVar12 + 1;
    sVar11 = (short)uVar1;
    lVar6 = FUN_000b66ac((uVar1 & 0xffff) * 0x28);
    lStack_68 = lVar6;
    if (uVar2 != 0) {
      puVar10 = (undefined8 *)(lVar6 + 0x18);
      uVar8 = uVar9;
      do {
        lVar7 = FUN_0000dd80(uVar8,1,1);
        cVar3 = FUN_000104b4(uVar8,1,1,0);
        if ((cVar3 == '\0') && (lVar7 != 0)) {
          uVar4 = FUN_0000d0b8(DAT_0074b680,lVar7);
          *(undefined2 *)(puVar10 + -3) = uVar4;
          puVar10[-1] = 0;
          *puVar10 = 0;
          *(undefined1 *)(puVar10 + 1) = 0;
          *(undefined2 *)((longlong)puVar10 + -0x14) = 0;
          *(undefined2 *)((longlong)puVar10 + -0x12) = 0;
          *(undefined4 *)(puVar10 + -2) = 0;
        }
        else {
          *(undefined2 *)(puVar10 + -3) = 1;
          puVar10[-1] = 0;
          *puVar10 = 0;
        }
        uVar8 = uVar8 + 1;
        puVar10 = puVar10 + 5;
      } while (uVar8 < uVar2);
    }
    uVar5 = (ulonglong)uVar12;
    DAT_0074b670 = 0;
    *(undefined2 *)(lVar6 + uVar5 * 0x28) = 0x52;
    *(undefined8 *)(lVar6 + 0x10 + uVar5 * 0x28) = 0;
    *(undefined8 *)(lVar6 + 0x18 + uVar5 * 0x28) = 0;
    *(undefined1 *)(lVar6 + 0x20 + uVar5 * 0x28) = 0;
    *(undefined2 *)(lVar6 + 4 + uVar5 * 0x28) = 0;
    *(undefined2 *)(lVar6 + 6 + uVar5 * 0x28) = 0;
    *(undefined4 *)(lVar6 + 8 + uVar5 * 0x28) = 0;
    if (sVar11 != 0) {
      lVar7 = (**(code **)((longlong)pvStackX_20 + 0x68))
                        (DAT_0074b680,0x4d,0x51,lVar6,sVar11,auStackX_8);
      if ((lVar7 == -0x7fffffffffffffeb) || (lVar7 != 0)) {
        if ((gGop_inferred != (void *)0x0) &&
           ((DAT_0074e15d != '\0' && (**(int **)((longlong)gGop_inferred + 0x18) != 0)))) {
          do {
            lVar7 = (**(code **)gGop_inferred)(gGop_inferred,uVar9,&lStackX_18,&lStackX_10);
            if ((-1 < lVar7) &&
               (((lStackX_18 != 0 && (0x3ff < *(uint *)(lStackX_10 + 4))) &&
                (0x2ff < *(uint *)(lStackX_10 + 8))))) {
              (**(code **)((longlong)gGop_inferred + 8))(gGop_inferred,uVar9);
              FUN_00009624(&lStackX_10);
              break;
            }
            FUN_00009624(&lStackX_10);
            uVar9 = uVar9 + 1;
          } while ((uint)uVar9 < **(uint **)((longlong)gGop_inferred + 0x18));
        }
        if ((DAT_0013959f != '\0') && (DAT_0074e15d != '\0')) {
          FUN_0000c004(0);
          if (DAT_00139568 != 0) {
            (**(code **)(DAT_00139568 + 8))(DAT_00139568,1);
          }
          FUN_000041a0(0xffff0001,&LAB_000710dc);
          lVar7 = DAT_0074b698;
          *(undefined1 *)(DAT_0074b698 + 0x48) = 1;
          if (*(char *)(lVar7 + 0x49) != '\0') {
            FUN_0000afdc();
          }
        }
        DAT_0074b670 = 0;
      }
      else if (*(short *)(lVar6 + (ulonglong)auStackX_8[0] * 0x28) == 0x52) {
        DAT_0013959f = '\0';
        flag_13955c = '\x01';
      }
      else {
        DAT_0074b670 = auStackX_8[0];
        if (flag_13955c != '\x01') {
          if (((gGop_inferred != (void *)0x0) && (DAT_0074e15d != '\0')) &&
             (**(int **)((longlong)gGop_inferred + 0x18) != 0)) {
            do {
              lVar7 = (**(code **)gGop_inferred)(gGop_inferred,uVar9,&lStackX_18,&lStackX_10);
              if ((((-1 < lVar7) && (lStackX_18 != 0)) && (0x3ff < *(uint *)(lStackX_10 + 4))) &&
                 (0x2ff < *(uint *)(lStackX_10 + 8))) {
                (**(code **)((longlong)gGop_inferred + 8))(gGop_inferred,uVar9);
                FUN_00009624(&lStackX_10);
                break;
              }
              FUN_00009624(&lStackX_10);
              uVar9 = uVar9 + 1;
            } while ((uint)uVar9 < **(uint **)((longlong)gGop_inferred + 0x18));
          }
          if ((DAT_0013959f != '\0') && (DAT_0074e15d != '\0')) {
            FUN_0000c004(0);
            if (DAT_00139568 != 0) {
              (**(code **)(DAT_00139568 + 8))(DAT_00139568,1);
            }
            FUN_000041a0(0xffff0001,&LAB_000710dc);
            lVar7 = DAT_0074b698;
            *(undefined1 *)(DAT_0074b698 + 0x48) = 1;
            if (*(char *)(lVar7 + 0x49) != '\0') {
              FUN_0000afdc();
            }
          }
        }
      }
    }
    if (flag_13955e != '\0') {
      DAT_0013985a = 0;
      DAT_0044b278 = 0;
    }
    DAT_001395f8 = 0;
    uVar5 = (**(code **)(DAT_00144e48 + 0x58))(u_BootFlow_00129b40,&DAT_00115eb0,2,4,&DAT_001395f8);
    if (lVar6 != 0) {
      FUN_00009624(&lStack_68);
    }
  }
  return uVar5;
}

