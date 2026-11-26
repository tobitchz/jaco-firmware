
undefined8 FUN_00063aec(void)

{
  longlong lVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  int *piVar7;
  longlong *plVar8;
  ushort uVar9;
  uint uVar10;
  longlong lStackX_8;
  longlong lStackX_10;
  
  cVar3 = FUN_00062650();
  if (cVar3 == '\x01') {
LAB_00063d0a:
    uVar6 = 0;
  }
  else {
    flag_13955e = 1;
    AcquireMsiGraphics_inferred();
    uVar4 = 0;
    uVar9 = 0;
    if ((gGop_inferred != (void *)0x0) &&
       (uVar10 = uVar4, **(int **)((longlong)gGop_inferred + 0x18) != 0)) {
      do {
        lVar5 = (**(code **)gGop_inferred)(gGop_inferred,uVar10,&lStackX_10,&lStackX_8);
        if ((-1 < lVar5) &&
           (((lStackX_10 != 0 && (*(int *)(lStackX_8 + 4) == 0x400)) &&
            (*(int *)(lStackX_8 + 8) == 0x300)))) {
          (**(code **)((longlong)gGop_inferred + 8))(gGop_inferred,uVar9);
          FUN_00009624(&lStackX_8);
          break;
        }
        FUN_00009624(&lStackX_8);
        uVar9 = uVar9 + 1;
        uVar10 = (uint)uVar9;
      } while ((uint)uVar9 < **(uint **)((longlong)gGop_inferred + 0x18));
    }
    if (DAT_00139570 == 0) {
      FUN_00017b88(&DAT_00139570,0);
    }
    FUN_00003fbc();
    lVar5 = FUN_00014f4c();
    if (-1 < lVar5) {
      FUN_000041a0(0xffff0022,FUN_00072250);
      lVar5 = (*(code *)PTR_FUN_00124430)(&DAT_001396c8);
      if (-1 < lVar5) {
        FUN_0003e7d4();
        lVar5 = (*(code *)PTR_FUN_00124440)(DAT_001396c8,DAT_0074b688);
        if (-1 < lVar5) {
          DAT_0044b3c0 = *(undefined8 *)(DAT_001396c8 + 0x20);
          FUN_00074dbc();
          piVar7 = (int *)PTR_DAT_00123c18;
          uVar10 = uVar4;
          do {
            if (*piVar7 == 0) break;
            uVar10 = uVar10 + 1;
            piVar7 = piVar7 + 6;
          } while (uVar10 < 6);
          (*DAT_0074e240)((char)uVar10);
          iVar2 = DAT_001396c0;
          *(int *)(DAT_001396c8 + 0x28) = DAT_001396c0;
          if (iVar2 == 0) {
            *(undefined4 *)(DAT_001396c8 + 0x28) = 1;
          }
          plVar8 = *(longlong **)(DAT_001396c8 + 0x30);
          if (((*(byte *)(plVar8[*(uint *)(DAT_001396c8 + 0x28)] + 0x34) & 1) != 0) &&
             (uVar10 = uVar4, *(int *)(DAT_001396c8 + 0x2c) != 0)) {
            do {
              lVar1 = *plVar8;
              if (((lVar1 != 0) &&
                  ((*(short *)(lVar1 + 0x30) != 0 && (*(short *)(lVar1 + 0x32) == 0)))) &&
                 ((*(byte *)(lVar1 + 0x34) & 1) == 0)) {
                *(uint *)(DAT_001396c8 + 0x28) = uVar10;
                break;
              }
              uVar10 = uVar10 + 1;
              plVar8 = plVar8 + 1;
            } while (uVar10 < *(uint *)(DAT_001396c8 + 0x2c));
          }
          if (((*(longlong *)(DAT_001396c8 + 0x30) != 0) &&
              (plVar8 = *(longlong **)(DAT_001396c8 + 0x30),
              plVar8[*(uint *)(DAT_001396c8 + 0x28)] == 0)) && (*(int *)(DAT_001396c8 + 0x2c) != 0))
          {
            do {
              if (*plVar8 != 0) {
                *(uint *)(DAT_001396c8 + 0x28) = uVar4;
                break;
              }
              uVar4 = uVar4 + 1;
              plVar8 = plVar8 + 1;
            } while (uVar4 < *(uint *)(DAT_001396c8 + 0x2c));
          }
          FUN_0005ebfc();
          (*DAT_0074e260)();
          FUN_00003cfc(lVar5);
          goto LAB_00063d0a;
        }
      }
    }
    uVar6 = FUN_00003cfc(lVar5);
  }
  return uVar6;
}

