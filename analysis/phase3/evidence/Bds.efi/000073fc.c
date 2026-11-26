
ulonglong FUN_000073fc(longlong *param_1,undefined8 param_2)

{
  short *psVar1;
  byte bVar2;
  short sVar3;
  longlong lVar4;
  ulonglong uVar5;
  short *psVar6;
  ulonglong uVar7;
  byte *pbVar8;
  longlong *plVar9;
  ulonglong uVar10;
  byte *local_res8;
  byte *local_res18;
  
  uVar10 = 0;
  local_res8 = (byte *)0x0;
  uVar7 = uVar10;
  plVar9 = param_1;
  while( true ) {
    sVar3 = (short)*plVar9;
    while ((sVar3 != 0x26 && (sVar3 != 0))) {
      uVar7 = uVar7 + 1;
      sVar3 = *(short *)((longlong)param_1 + uVar7 * 2);
    }
    if (*(short *)((longlong)param_1 + uVar7 * 2) == 0) break;
    uVar7 = uVar7 + 1;
    plVar9 = (longlong *)((longlong)param_1 + uVar7 * 2);
    lVar4 = FUN_00006a40(plVar9,(longlong *)PTR_u_PATH__00014348,10);
    if (lVar4 == 0) {
      psVar1 = (short *)((longlong)param_1 + uVar7 * 2 + 10);
      uVar7 = uVar10;
      for (psVar6 = psVar1;
          ((sVar3 = *psVar6, (ushort)(sVar3 - 0x30U) < 0x37 && (6 < (ushort)(sVar3 - 0x3aU))) &&
          (0x19 < (ushort)(sVar3 - 0x47U))); psVar6 = psVar6 + 1) {
        uVar7 = uVar7 + 1;
      }
      uVar5 = (**(code **)(DAT_00015df0 + 0x40))(4,(byte *)(uVar7 >> 1),&local_res8);
      pbVar8 = local_res8;
      if (-1 < (longlong)uVar5) {
        FUN_0000737c((longlong)psVar1,uVar7,local_res8);
        uVar5 = uVar10;
        pbVar8 = (byte *)(uVar7 >> 1);
      }
      if (-1 < (longlong)uVar5) {
        if ((((local_res8 == (byte *)0x0) || (pbVar8 < &IMAGE_DOS_HEADER_00000000.e_cp)) ||
            (pbVar8 < (byte *)(ulonglong)*(ushort *)(local_res8 + 2))) ||
           (((bVar2 = *local_res8, bVar2 != 1 && (bVar2 != 2)) &&
            ((bVar2 != 3 && (((bVar2 != 4 && (bVar2 != 5)) && (bVar2 != 0x7f)))))))) {
          uVar5 = 0x800000000000000e;
        }
        else {
          local_res18 = local_res8;
          uVar5 = (**(code **)(DAT_00015df0 + 0xb8))(&DAT_00013348,&local_res18,param_2);
        }
        (**(code **)(DAT_00015df0 + 0x48))(local_res8);
      }
      return uVar5;
    }
  }
  return 0x800000000000000e;
}

