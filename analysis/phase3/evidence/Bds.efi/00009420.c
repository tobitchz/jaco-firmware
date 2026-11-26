
ushort FUN_00009420(longlong *param_1)

{
  int *piVar1;
  ushort *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  short *psVar6;
  ushort uVar7;
  ulonglong uVar8;
  ushort uVar9;
  ushort *puVar10;
  ushort *puVar11;
  ulonglong uVar12;
  ushort uVar13;
  ushort *local_res10;
  longlong local_res18;
  ushort local_res20 [4];
  longlong local_68;
  ushort local_60 [16];
  
  puVar11 = local_res20;
  local_res10 = (ushort *)0x0;
  lVar4 = FUN_000068d4(u_BootOrder_00014598,&DAT_000141e0,0,(undefined8 *)puVar11,
                       (longlong *)&local_res10);
  uVar13 = 0;
  if (-1 < lVar4) {
    uVar7 = local_res20[0] >> 1;
    lVar4 = FUN_000065fc((ulonglong)uVar7 * 0x30);
    if (lVar4 != 0) {
      uVar9 = uVar13;
      if (uVar7 != 0) {
        uVar8 = (ulonglong)uVar7;
        puVar10 = local_res10;
        do {
          local_res18 = 0;
          FUN_00006d0c(local_60,(ushort *)u_Boot_04X_000145b0,(ulonglong)*puVar10,puVar11);
          puVar11 = (ushort *)&local_68;
          lVar5 = FUN_000068d4(local_60,&DAT_000141e0,0,(undefined8 *)puVar11,&local_res18);
          lVar3 = local_res18;
          if (-1 < lVar5) {
            lVar5 = 0;
            for (psVar6 = (short *)(local_res18 + 6); *psVar6 != 0; psVar6 = psVar6 + 1) {
              lVar5 = lVar5 + 1;
            }
            lVar5 = local_res18 + 8 + lVar5 * 2;
            puVar2 = (ushort *)(local_res18 + 4);
            piVar1 = (int *)(lVar5 + (ulonglong)*puVar2);
            local_res18 = lVar5;
            FUN_0000935c(&local_res18,*puVar2);
            uVar12 = (ulonglong)uVar9;
            uVar9 = uVar9 + 1;
            lVar5 = uVar12 * 0x30 + lVar4;
            *(longlong *)(lVar5 + 0x10) = local_68;
            *(longlong *)(lVar5 + 8) = lVar3;
            *(longlong *)(lVar5 + 0x20) = local_res18;
            *(ushort *)(lVar5 + 0x28) = *puVar10;
            if ((3 < (ulonglong)((local_68 - (longlong)piVar1) + lVar3)) &&
               ((*piVar1 == 0x4f420000 || (*piVar1 == 0x4f470000)))) {
              *(undefined1 *)(lVar5 + 0x2a) = 1;
            }
          }
          puVar10 = puVar10 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      (**(code **)(DAT_00015df0 + 0x48))(local_res10);
      if (uVar9 != 0) {
        *param_1 = lVar4;
        uVar13 = uVar9;
      }
    }
  }
  return uVar13;
}

