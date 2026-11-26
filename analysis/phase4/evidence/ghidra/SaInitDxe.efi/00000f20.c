
void FUN_00000f20(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  byte bVar3;
  longlong lVar4;
  char cVar5;
  undefined8 *puVar6;
  ushort uVar7;
  ushort uVar8;
  byte bVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  byte bVar13;
  undefined2 local_res8 [4];
  undefined2 local_res10 [4];
  uint local_res18;
  uint local_res20;
  
  uVar7 = *(ushort *)(param_1 + 2);
  uVar10 = 0;
  uVar8 = 0;
  local_res8[0] = 0;
  uVar12 = (ulonglong)(longlong)(int)(uVar7 - 0x10) >> 3;
  if (uVar12 != 0) {
    puVar6 = (undefined8 *)(param_1 + 0x10);
    uVar11 = 2;
    do {
      bVar13 = 0;
      if (DAT_0000c390 == '\0') {
        if ((uVar8 == 0) || (uVar8 == 1)) {
          bVar13 = 1;
        }
      }
      else {
        if (uVar8 == 0) {
          FUN_000020fc(0x6c,uVar11,local_res8);
          cVar5 = (char)((ushort)local_res8[0] >> 8);
          if (cVar5 == '\0') {
            cVar5 = -0x10;
            bVar3 = 0x1f;
            bVar9 = bVar13;
          }
          else {
            bVar3 = (byte)local_res8[0] >> 3;
            bVar9 = (byte)local_res8[0] & 7;
          }
          *(byte *)(param_1 + 0x17) = bVar9;
          *(char *)(param_1 + 0x15) = cVar5;
          *(byte *)(param_1 + 0x16) = bVar3;
          lVar4 = FUN_000020fc(100,uVar11,local_res10);
          if (-1 < lVar4) {
            iVar2 = (uint)(byte)local_res10[0] * 0x1000;
            local_res20 = iVar2 + 0xfec00000;
            local_res18 = iVar2 + 0xfec00010;
          }
          *(undefined1 *)(ulonglong)local_res20 = 0;
          *(byte *)(param_1 + 0x14) =
               (byte)((uint)*(undefined4 *)(ulonglong)local_res18 >> 0x18) & 0xf;
        }
        if (uVar8 == 1) {
          FUN_000020fc(0x70,uVar11,local_res8);
          *(byte *)(param_1 + 0x1f) = (byte)local_res8[0] & 7;
          *(char *)(param_1 + 0x1d) = (char)((ushort)local_res8[0] >> 8);
          *(byte *)(param_1 + 0x1e) = (byte)local_res8[0] >> 3;
        }
      }
      puVar1 = (undefined8 *)(param_1 + 0x10 + uVar10 * 8);
      if (puVar6 != puVar1) {
        FUN_00007c30(puVar6,puVar1,8);
        uVar11 = 2;
      }
      if (bVar13 == 0) {
        puVar6 = puVar6 + 1;
      }
      else {
        uVar7 = uVar7 - 8;
      }
      uVar8 = uVar8 + 1;
      uVar10 = (ulonglong)uVar8;
    } while (uVar10 < uVar12);
  }
  if ((uVar7 < 0x11) && (*(char *)(param_1 + 4) != '\x01')) {
    *(undefined2 *)(param_1 + 2) = 0;
  }
  else {
    *(ushort *)(param_1 + 2) = uVar7;
  }
  return;
}

