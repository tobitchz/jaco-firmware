
void Bds_FBO_SetDefaultUEFIDevOrder(void)

{
  ushort uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ushort uVar4;
  short sVar5;
  uint *puVar6;
  undefined6 extraout_var;
  longlong lVar7;
  ushort uVar8;
  undefined8 uVar9;
  short *psVar10;
  ushort uVar11;
  uint uVar12;
  bool bVar13;
  uint *puVar14;
  
  if (DAT_00015db9 == '\0') {
    if (DAT_00018840 == 0) {
      (**(code **)(DAT_00015df8 + 0x58))(u_DefaultUefiDevOrder_00015968,&DAT_00012e00,0,0,0);
    }
    else {
      puVar6 = (uint *)FUN_000065fc((DAT_00018840 * 5 + 5) * 2);
      if (puVar6 != (uint *)0x0) {
        FUN_000034fc((ulonglong *)&DAT_00018840,&LAB_0000ebd4);
        psVar10 = DAT_00015dd0;
        uVar4 = FUN_0000e1a0(DAT_00015dd0);
        uVar8 = 0;
        puVar14 = puVar6;
        if (uVar4 != 0) {
          do {
            uVar11 = 0;
            if (*(short *)((ulonglong)uVar8 * 7 + (longlong)psVar10) == 0) break;
            uVar1 = *(ushort *)((ulonglong)uVar8 * 7 + (longlong)psVar10);
            *(undefined2 *)(puVar14 + 1) = 2;
            uVar12 = (uint)uVar1;
            *puVar14 = uVar12;
            puVar2 = DAT_00018848;
            while (puVar3 = puVar2, puVar3 != (undefined8 *)0x0) {
              puVar2 = (undefined8 *)*puVar3;
              if ((char *)puVar3[4] == (char *)0x0) {
                bVar13 = puVar3[0xc] != 0;
              }
              else {
                bVar13 = *(char *)puVar3[4] == '\x05';
              }
              psVar10 = DAT_00015dd0;
              if (((!bVar13) && (*(char *)((longlong)puVar3 + 0x69) == '\0')) &&
                 (sVar5 = FUN_00010e3c((longlong)puVar3), psVar10 = DAT_00015dd0,
                 (uint)CONCAT62(extraout_var,sVar5) == uVar12)) {
                *(short *)(puVar14 + 1) = (short)puVar14[1] + 4;
                *(uint *)((longlong)puVar14 + (ulonglong)uVar11 * 4 + 6) =
                     (uint)*(ushort *)(puVar3 + 8);
                uVar11 = uVar11 + 1;
                psVar10 = DAT_00015dd0;
              }
            }
            if (2 < (ushort)puVar14[1]) {
              puVar14 = (uint *)((longlong)puVar14 + (ulonglong)(ushort)puVar14[1] + 4);
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar4);
        }
        lVar7 = (longlong)puVar14 - (longlong)puVar6;
        if (lVar7 == 0) {
          lVar7 = 0;
          puVar14 = (uint *)0x0;
          uVar9 = 0;
        }
        else {
          uVar9 = 3;
          puVar14 = puVar6;
        }
        (**(code **)(DAT_00015df8 + 0x58))
                  (u_DefaultUefiDevOrder_00015968,&DAT_00012e00,uVar9,lVar7,puVar14);
        (**(code **)(DAT_00015df0 + 0x48))(puVar6);
      }
    }
  }
  return;
}

