
void Bds_RunSysPrepApps(void)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulonglong *puVar9;
  byte *pbVar10;
  ulonglong local_res8;
  longlong local_res10;
  byte *local_res18;
  undefined8 local_res20;
  int local_48 [2];
  ushort local_40 [12];
  
  pbVar10 = (byte *)0x0;
  puVar9 = &local_res8;
  local_res10 = 0;
  local_res8 = 0;
  local_res18 = (byte *)0x0;
  lVar4 = FUN_000068d4(u_SysPrepOrder_000143f8,&DAT_000141e0,0,puVar9,&local_res10);
  lVar2 = local_res10;
  if (-1 < lVar4) {
    pbVar7 = pbVar10;
    pbVar8 = pbVar10;
    if ((local_res8 & 0xfffffffffffffffe) != 0) {
      do {
        FUN_00006d0c(local_40,(ushort *)u_SysPrep_04X_00014418,
                     (ulonglong)*(ushort *)(lVar2 + (longlong)pbVar8 * 2),puVar9);
        puVar9 = (ulonglong *)local_48;
        lVar4 = FUN_000068d4(local_40,&DAT_000141e0,0,puVar9,(longlong *)&local_res18);
        pbVar7 = local_res18;
        if ((-1 < lVar4) && ((*local_res18 & 1) != 0)) {
          pbVar6 = pbVar10;
          for (pbVar5 = local_res18 + 6; *(short *)pbVar5 != 0; pbVar5 = pbVar5 + 2) {
            pbVar6 = pbVar6 + 1;
          }
          pbVar5 = local_res18 + (longlong)pbVar6 * 2 + 8;
          puVar9 = (ulonglong *)0x0;
          lVar4 = (**(code **)(DAT_00015df0 + 200))(0,DAT_00015e10,pbVar5,0,0,&local_res20);
          if (-1 < lVar4) {
            lVar4 = (**(code **)(DAT_00015df0 + 0x98))(local_res20,&DAT_00012ae0,&local_res10);
            if ((-1 < lVar4) && (*(int *)(local_res10 + 0x50) == 1)) {
              uVar1 = *(ushort *)(pbVar7 + 4);
              iVar3 = ((int)pbVar7 - (int)(pbVar5 + uVar1)) + local_48[0];
              if (iVar3 != 0) {
                *(int *)(local_res10 + 0x30) = iVar3;
                *(byte **)(local_res10 + 0x38) = pbVar5 + uVar1;
              }
              (**(code **)(DAT_00015df0 + 0xd0))(local_res20,0,0);
            }
          }
        }
        pbVar8 = pbVar8 + 1;
      } while (pbVar8 < (byte *)(local_res8 >> 1));
    }
    (**(code **)(DAT_00015df0 + 0x48))(pbVar7);
    (**(code **)(DAT_00015df0 + 0x48))(lVar2);
  }
  return;
}

