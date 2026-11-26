
void Bds_SaveBootOptions(void)

{
  ushort uVar1;
  longlong *plVar2;
  longlong *plVar3;
  bool bVar4;
  longlong lVar5;
  short *psVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  ushort local_48 [16];
  
  lVar15 = 0;
  FUN_000034fc((ulonglong *)&DAT_00018840,&LAB_000036e0);
  if (DAT_00018840 * 2 != 0) {
    lVar5 = FUN_000065d0(DAT_00018840 * 2);
    plVar2 = DAT_00018848;
    while (plVar12 = plVar2, plVar12 != (longlong *)0x0) {
      plVar2 = (longlong *)*plVar12;
      bVar4 = false;
      if ((plVar12[5] != 0) && (plVar12[4] != 0)) {
        uVar1 = *(ushort *)(plVar12 + 8);
        uVar13 = (ulonglong)uVar1;
        if (uVar1 != 0xffff) {
          lVar14 = 0;
          for (psVar6 = (short *)plVar12[3]; *psVar6 != 0; psVar6 = psVar6 + 1) {
            lVar14 = lVar14 + 1;
          }
          lVar14 = plVar12[5] + 8 + lVar14 * 2 + plVar12[7];
          if ((char)plVar12[0xd] != '\0') {
            lVar14 = lVar14 + 4;
            puVar8 = (undefined8 *)*plVar12;
            bVar4 = false;
            while ((puVar8 != (undefined8 *)0x0 && (uVar1 == *(ushort *)(puVar8 + 8)))) {
              lVar10 = 0;
              for (psVar6 = (short *)puVar8[3]; *psVar6 != 0; psVar6 = psVar6 + 1) {
                lVar10 = lVar10 + 1;
              }
              bVar4 = true;
              lVar14 = lVar14 + puVar8[7] + 0x14 + lVar10 * 2 + puVar8[5];
              puVar8 = (undefined8 *)*puVar8;
            }
          }
          puVar7 = (undefined4 *)FUN_000065d0(lVar14);
          puVar8 = (undefined8 *)FUN_00005cf4((longlong)plVar12,puVar7);
          if ((char)plVar12[0xd] != '\0') {
            if ((bVar4) || (*(char *)((longlong)plVar12 + 0x69) != '\0')) {
              *(undefined4 *)puVar8 = 0x4f470000;
            }
            else {
              *(undefined4 *)puVar8 = 0x4f420000;
            }
            puVar8 = (undefined8 *)((longlong)puVar8 + 4);
            if (bVar4) {
              plVar2 = (longlong *)*plVar12;
              while ((plVar2 != (longlong *)0x0 &&
                     (plVar3 = (longlong *)*plVar2, (short)plVar12[8] == (short)plVar2[8]))) {
                *(undefined4 *)puVar8 = 0x4f4e0000;
                puVar9 = (undefined4 *)FUN_00005cf4((longlong)plVar2,(undefined4 *)(puVar8 + 1));
                *puVar9 = 0x4f420000;
                puVar11 = (undefined8 *)(puVar9 + 1);
                if (plVar2[7] != 0) {
                  FUN_00012700(puVar11,(undefined8 *)plVar2[6],plVar2[7]);
                  puVar11 = (undefined8 *)((longlong)puVar11 + plVar2[7]);
                }
                *(int *)((longlong)puVar8 + 4) = (int)puVar11 - (int)puVar8;
                FUN_0000377c(&DAT_00018840,plVar2);
                puVar8 = puVar11;
                plVar2 = plVar3;
              }
            }
          }
          if (plVar12[7] != 0) {
            FUN_00012700(puVar8,(undefined8 *)plVar12[6],plVar12[7]);
          }
          FUN_00006d0c(local_48,(ushort *)u_Boot_04X_000145b0,(ulonglong)*(ushort *)(plVar12 + 8),
                       uVar13);
          lVar14 = (**(code **)(DAT_00015df8 + 0x58))(local_48,&DAT_000141e0,7,lVar14,puVar7);
          *(short *)(lVar5 + lVar15 * 2) = (short)plVar12[8];
          plVar2 = (longlong *)*plVar12;
          FUN_0000377c(&DAT_00018840,plVar12);
          (**(code **)(DAT_00015df0 + 0x48))(puVar7);
          if (-1 < lVar14) {
            lVar15 = lVar15 + 1;
          }
        }
      }
    }
    (**(code **)(DAT_00015df8 + 0x58))(u_BootOrder_00014598,&DAT_000141e0,7,lVar15 * 2,lVar5);
    (**(code **)(DAT_00015df0 + 0x48))(lVar5);
  }
  return;
}

