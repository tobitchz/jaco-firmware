
void Bds_RunDrivers(void)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  ulonglong *puVar11;
  byte *pbVar12;
  longlong local_res8;
  ulonglong local_res10;
  byte *local_res18;
  undefined8 local_res20;
  int local_58 [2];
  ushort local_50 [12];
  
  pbVar8 = (byte *)0x0;
  puVar11 = &local_res10;
  local_res18 = (byte *)0x0;
  local_res8 = 0;
  local_res10 = 0;
  bVar2 = false;
  lVar5 = FUN_000068d4(u_DriverOrder_000143c8,&DAT_000141e0,0,puVar11,&local_res8);
  lVar4 = local_res8;
  if (-1 < lVar5) {
    pbVar10 = pbVar8;
    pbVar12 = pbVar8;
    bVar3 = false;
    if ((local_res10 & 0xfffffffffffffffe) != 0) {
      do {
        FUN_00006d0c(local_50,(ushort *)u_Driver_04X_000143e0,
                     (ulonglong)*(ushort *)(lVar4 + (longlong)pbVar12 * 2),puVar11);
        puVar11 = (ulonglong *)local_58;
        lVar5 = FUN_000068d4(local_50,&DAT_000141e0,0,puVar11,(longlong *)&local_res18);
        pbVar10 = local_res18;
        bVar2 = bVar3;
        if ((-1 < lVar5) && ((*local_res18 & 1) != 0)) {
          pbVar7 = pbVar8;
          for (pbVar6 = local_res18 + 6; *(short *)pbVar6 != 0; pbVar6 = pbVar6 + 2) {
            pbVar7 = pbVar7 + 1;
          }
          pbVar6 = local_res18 + (longlong)pbVar7 * 2 + 8;
          puVar11 = (ulonglong *)0x0;
          lVar5 = (**(code **)(DAT_00015df0 + 200))(0,DAT_00015e10,pbVar6,0,0,&local_res20);
          if (-1 < lVar5) {
            lVar5 = (**(code **)(DAT_00015df0 + 0x98))(local_res20,&DAT_00012ae0,&local_res8);
            if ((-1 < lVar5) &&
               ((*(int *)(local_res8 + 0x50) == 3 || (*(int *)(local_res8 + 0x50) == 5)))) {
              uVar1 = *(ushort *)(pbVar10 + 4);
              iVar9 = ((int)pbVar10 - (int)(pbVar6 + uVar1)) + local_58[0];
              if (iVar9 != 0) {
                *(int *)(local_res8 + 0x30) = iVar9;
                *(byte **)(local_res8 + 0x38) = pbVar6 + uVar1;
              }
              lVar5 = (**(code **)(DAT_00015df0 + 0xd0))(local_res20,0,0);
              if (iVar9 != 0) {
                *(undefined4 *)(local_res8 + 0x30) = 0;
                *(undefined8 *)(local_res8 + 0x38) = 0;
              }
              if ((-1 < lVar5) && ((*pbVar10 & 2) != 0)) {
                bVar2 = true;
              }
            }
          }
        }
        pbVar12 = pbVar12 + 1;
        bVar3 = bVar2;
      } while (pbVar12 < (byte *)(local_res10 >> 1));
    }
    (**(code **)(DAT_00015df0 + 0x48))(pbVar10);
    (**(code **)(DAT_00015df0 + 0x48))(lVar4);
    if (bVar2) {
      if (DAT_00015c00 != (byte *)0x0) {
        do {
          (**(code **)(DAT_00015df0 + 0x110))
                    (*(undefined8 *)(DAT_00015c08 + (longlong)pbVar8 * 8),0,0);
          pbVar8 = pbVar8 + 1;
        } while (pbVar8 < DAT_00015c00);
      }
      Bds_ConnectEverything();
    }
  }
  return;
}

