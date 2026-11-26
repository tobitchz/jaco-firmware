
ulonglong FUN_0000fb98(longlong param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  ulonglong uVar6;
  ushort uVar7;
  ushort uVar8;
  short *psVar9;
  char cVar10;
  undefined8 uVar11;
  longlong lVar12;
  char cVar13;
  ushort local_res8;
  
  uVar2 = *(ushort *)(param_1 + 0x14);
  cVar10 = '\0';
  local_res8 = 0;
  uVar3 = 0xff;
  if (DAT_00017871 == '\0') {
    if ((*(char *)(param_1 + 0xe) == '\f') && (*(char *)(param_1 + 0xf) == '\x03')) {
      cVar13 = '\x01';
      if (uVar2 == 2) {
        uVar6 = FUN_0000faf8(*(undefined8 *)(param_1 + 0x3d));
        cVar10 = (char)uVar6;
      }
    }
    else {
      cVar13 = '\0';
    }
    uVar6 = 0;
    uVar11 = 0;
    psVar9 = DAT_00017880;
    uVar4 = FUN_0000fa20(DAT_00017880);
    uVar7 = (ushort)uVar11;
    if (uVar7 < uVar4) {
      do {
        uVar8 = 1;
        lVar12 = (ulonglong)uVar7 * 7;
        if (*(ushort *)(lVar12 + 2 + (longlong)psVar9) == uVar2) {
          bVar1 = *(byte *)(lVar12 + 6 + (longlong)psVar9);
          if (cVar13 == (char)uVar11) {
            if ((bVar1 & 2) == 0) {
              uVar8 = 2;
            }
          }
          else {
            uVar8 = 1;
            if ((bVar1 & 2) != 0) {
              uVar8 = 2;
            }
          }
          if (cVar10 == (char)uVar11) {
            if ((bVar1 & 4) == 0) goto LAB_0000fc8a;
          }
          else if ((bVar1 & 4) != 0) {
LAB_0000fc8a:
            uVar8 = uVar8 + 1;
          }
          if (*(short *)(lVar12 + 4 + (longlong)psVar9) != 0xff) {
            if (*(short *)(param_1 + 0x14) == 2) {
              sVar5 = FUN_00008a74(*(undefined8 *)(param_1 + 0x3d));
              psVar9 = DAT_00017880;
            }
            else {
              sVar5 = 0xff;
            }
            if (*(short *)(lVar12 + 4 + (longlong)psVar9) == sVar5) goto LAB_0000fd05;
            uVar6 = (ulonglong)local_res8;
            uVar11 = 0;
          }
          if ((ushort)uVar6 < uVar8) {
            uVar6 = (ulonglong)uVar8;
            uVar3 = uVar7;
            local_res8 = uVar8;
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar4);
      uVar6 = 0xff;
      uVar7 = uVar3;
      if (uVar3 != 0xff) {
LAB_0000fd05:
        uVar6 = CONCAT62((int6)((ulonglong)uVar7 * 7 >> 0x10),
                         *(undefined2 *)((ulonglong)uVar7 * 7 + (longlong)psVar9));
      }
    }
    else {
      uVar6 = 0xff;
    }
  }
  else {
    uVar6 = (ulonglong)uVar2;
  }
  return uVar6;
}

