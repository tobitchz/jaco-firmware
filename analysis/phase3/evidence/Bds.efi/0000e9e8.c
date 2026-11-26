
void FUN_0000e9e8(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ushort uVar6;
  ushort *puVar7;
  ushort *puVar8;
  ulonglong uVar9;
  ulonglong local_res8;
  longlong local_res10;
  
  if (DAT_00018840 == 0) {
    (**(code **)(DAT_00015df8 + 0x58))(u_FboLegacyDevOrder_00015910,&DAT_00012e00,3,0,0);
    (**(code **)(DAT_00015df8 + 0x58))(u_OriFboLegacyDevOrder_00015938,&DAT_00012e00,3,0,0);
  }
  else {
    FUN_000034fc((ulonglong *)&DAT_00018840,&LAB_000036e0);
    FUN_00003db0(&local_res8,&local_res10);
    uVar3 = FUN_000065fc(local_res10);
    if (uVar3 != 0) {
      (**(code **)(DAT_00015df0 + 0x160))(uVar3,local_res8,local_res10);
      uVar2 = local_res8;
      for (uVar1 = uVar3; uVar1 < uVar3 + local_res10;
          uVar1 = uVar1 + 4 + (ulonglong)*(ushort *)(uVar1 + 4)) {
        uVar6 = 0;
        uVar4 = (ulonglong)*(ushort *)(uVar1 + 4) - 2 >> 1;
        if ((short)uVar4 != 0) {
          uVar4 = uVar4 & 0xffff;
          puVar8 = (ushort *)(uVar2 + 6);
          puVar7 = puVar8;
          uVar9 = uVar4;
          do {
            if ((*puVar7 & 0xff00) == 0) {
              uVar5 = (ulonglong)uVar6;
              uVar6 = uVar6 + 1;
              *(ushort *)(uVar1 + 6 + uVar5 * 2) = *puVar7;
            }
            puVar7 = puVar7 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
          do {
            if ((*puVar8 & 0xff00) != 0) {
              uVar9 = (ulonglong)uVar6;
              uVar6 = uVar6 + 1;
              *(ushort *)(uVar1 + 6 + uVar9 * 2) = *puVar8;
            }
            puVar8 = puVar8 + 1;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
        uVar2 = uVar2 + 4 + (ulonglong)*(ushort *)(uVar2 + 4);
      }
      (**(code **)(DAT_00015df8 + 0x58))
                (u_FboLegacyDevOrder_00015910,&DAT_00012e00,3,local_res10,uVar3);
      (**(code **)(DAT_00015df8 + 0x58))
                (u_OriFboLegacyDevOrder_00015938,&DAT_00012e00,3,local_res10,uVar3);
      (**(code **)(DAT_00015df0 + 0x48))(local_res8);
      local_res8 = uVar3;
    }
    (**(code **)(DAT_00015df0 + 0x48))(local_res8);
  }
  return;
}

