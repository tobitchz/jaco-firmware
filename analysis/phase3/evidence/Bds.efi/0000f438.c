
void Bds_FBO_UpdateBootListPriority(void)

{
  char cVar1;
  short sVar2;
  longlong lVar3;
  ushort uVar4;
  wchar_t *pwVar5;
  longlong lVar6;
  undefined8 *puVar7;
  short *psVar8;
  ushort *puVar9;
  int iVar10;
  ulonglong uVar11;
  wchar_t *pwVar12;
  undefined8 *puVar13;
  bool bVar14;
  int local_res8 [2];
  undefined4 local_res10 [2];
  longlong local_res18;
  undefined8 local_res20;
  undefined4 local_48;
  undefined2 local_44;
  undefined2 local_42;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  
  local_44 = 0xeba4;
  local_48 = 0xec87d643;
  local_40 = 0xa1;
  local_3f = 0xe5;
  local_3e = 0x3f;
  local_42 = 0x4bb5;
  local_3d = 0x3e;
  local_3c = 0x36;
  local_3b = 0xb2;
  local_3a = 0xd;
  local_39 = 0xa9;
  local_res18 = 0;
  local_res20 = 0;
  local_res8[0] = 0x100;
  puVar13 = DAT_00018848;
  if (DAT_00015db9 == '\0') {
    do {
      do {
        puVar7 = puVar13;
        if (puVar7 == (undefined8 *)0x0) {
          FUN_0000e4ac();
          lVar6 = FUN_000068d4(u_Setup_00014dc8,&local_48,local_res10,&local_res20,&local_res18);
          lVar3 = local_res18;
          if (lVar6 < 0) {
            return;
          }
          FUN_0000efe8(local_res18);
          (**(code **)(DAT_00015df8 + 0x58))
                    (u_Setup_00014dc8,&local_48,local_res10[0],local_res20,lVar3);
          cVar1 = *(char *)(lVar3 + 0x124c);
          puVar13 = DAT_00018848;
          if (cVar1 == '\x02') {
            while (puVar7 = puVar13, psVar8 = DAT_00015dc0, puVar7 != (undefined8 *)0x0) {
              puVar13 = (undefined8 *)*puVar7;
              *(uint *)(puVar7 + 2) = *(uint *)(puVar7 + 2) & 0xfffffff7;
              *(undefined4 *)((longlong)puVar7 + 0x44) = 0xffffffff;
              if ((char *)puVar7[4] == (char *)0x0) {
                bVar14 = puVar7[0xc] != 0;
              }
              else {
                bVar14 = *(char *)puVar7[4] == '\x05';
              }
              if ((bVar14) && (*(char *)((longlong)puVar7 + 0x69) != '\0')) {
                *(uint *)(puVar7 + 2) = *(uint *)(puVar7 + 2) & 0xfffffffe;
              }
            }
            uVar4 = FUN_0000e1a0(DAT_00015dc0);
            puVar13 = DAT_00018848;
            if (uVar4 != 0) {
              puVar9 = (ushort *)(lVar3 + 0x128d);
              uVar11 = (ulonglong)uVar4;
              do {
                uVar4 = *(ushort *)((ulonglong)*puVar9 * 7 + (longlong)psVar8);
                if (*(short *)((ulonglong)*puVar9 * 7 + 2 + (longlong)psVar8) == 0) {
                  FUN_0000eec8(uVar4,local_res8);
                  psVar8 = DAT_00015dc0;
                }
                else if (uVar4 != 0) {
                  FUN_0000edd4(uVar4,local_res8);
                }
                puVar9 = puVar9 + 1;
                uVar11 = uVar11 - 1;
                puVar13 = DAT_00018848;
              } while (uVar11 != 0);
            }
            while (puVar7 = puVar13, puVar7 != (undefined8 *)0x0) {
              puVar13 = (undefined8 *)*puVar7;
              if ((char *)puVar7[4] == (char *)0x0) {
                bVar14 = puVar7[0xc] != 0;
              }
              else {
                bVar14 = *(char *)puVar7[4] == '\x05';
              }
              if ((!bVar14) && (*(int *)((longlong)puVar7 + 0x44) == -1)) {
                *(uint *)(puVar7 + 2) = *(uint *)(puVar7 + 2) & 0xfffffffe;
              }
              lVar6 = FUN_00006a40((longlong *)puVar7[3],
                                   (longlong *)u_UEFI__Built_in_EFI_Shell_00015990,0x30);
              if (lVar6 == 0) {
                *(uint *)(puVar7 + 2) = *(uint *)(puVar7 + 2) & 0xfffffffe;
              }
            }
          }
          else if (cVar1 == '\x01') {
            while (puVar7 = puVar13, puVar7 != (undefined8 *)0x0) {
              *(undefined4 *)((longlong)puVar7 + 0x44) = 0xffffffff;
              if ((char *)puVar7[4] == (char *)0x0) {
                bVar14 = puVar7[0xc] != 0;
              }
              else {
                bVar14 = *(char *)puVar7[4] == '\x05';
              }
              puVar13 = (undefined8 *)*puVar7;
              if (!bVar14) {
                *(uint *)(puVar7 + 2) = *(uint *)(puVar7 + 2) & 0xfffffff7;
              }
            }
            psVar8 = DAT_00015dd0;
            uVar4 = FUN_0000e1a0(DAT_00015dd0);
            puVar13 = DAT_00018848;
            iVar10 = 0x100;
            if (uVar4 != 0) {
              puVar9 = (ushort *)(lVar3 + 0x126d);
              uVar11 = (ulonglong)uVar4;
              do {
                FUN_0000eec8(*(ushort *)((ulonglong)*puVar9 * 7 + (longlong)psVar8),local_res8);
                puVar9 = puVar9 + 1;
                uVar11 = uVar11 - 1;
                puVar13 = DAT_00018848;
                psVar8 = DAT_00015dd0;
                iVar10 = local_res8[0];
              } while (uVar11 != 0);
            }
            while (puVar7 = puVar13, puVar13 = DAT_00018848, puVar7 != (undefined8 *)0x0) {
              puVar13 = (undefined8 *)*puVar7;
              if ((char *)puVar7[4] == (char *)0x0) {
                bVar14 = puVar7[0xc] != 0;
              }
              else {
                bVar14 = *(char *)puVar7[4] == '\x05';
              }
              if ((!bVar14) && (*(int *)((longlong)puVar7 + 0x44) == -1)) {
                *(uint *)(puVar7 + 2) = *(uint *)(puVar7 + 2) & 0xfffffffe;
              }
              lVar6 = FUN_00006a40((longlong *)puVar7[3],
                                   (longlong *)u_UEFI__Built_in_EFI_Shell_00015990,0x30);
              if (lVar6 == 0) {
                *(uint *)(puVar7 + 2) = *(uint *)(puVar7 + 2) & 0xfffffffe;
              }
            }
            while (puVar7 = puVar13, puVar7 != (undefined8 *)0x0) {
              if ((char *)puVar7[4] == (char *)0x0) {
                bVar14 = puVar7[0xc] != 0;
              }
              else {
                bVar14 = *(char *)puVar7[4] == '\x05';
              }
              puVar13 = (undefined8 *)*puVar7;
              if (bVar14) {
                *(int *)((longlong)puVar7 + 0x44) = iVar10;
                iVar10 = iVar10 + 0x100;
              }
            }
          }
          else if (cVar1 == '\0') {
            while (puVar7 = puVar13, psVar8 = DAT_00015dc8, puVar7 != (undefined8 *)0x0) {
              puVar13 = (undefined8 *)*puVar7;
              *(undefined4 *)((longlong)puVar7 + 0x44) = 0xffffffff;
              if ((char *)puVar7[4] == (char *)0x0) {
                bVar14 = puVar7[0xc] != 0;
              }
              else {
                bVar14 = *(char *)puVar7[4] == '\x05';
              }
              if (bVar14) {
                *(uint *)(puVar7 + 2) = *(uint *)(puVar7 + 2) & 0xfffffff7;
                if (*(char *)((longlong)puVar7 + 0x69) != '\0') {
                  *(uint *)(puVar7 + 2) = *(uint *)(puVar7 + 2) & 0xfffffffe;
                }
              }
            }
            uVar4 = FUN_0000e1a0(DAT_00015dc8);
            if (uVar4 != 0) {
              puVar9 = (ushort *)(lVar3 + 0x124d);
              uVar11 = (ulonglong)uVar4;
              do {
                sVar2 = *(short *)((ulonglong)*puVar9 * 7 + (longlong)psVar8);
                if (sVar2 != 0) {
                  FUN_0000edd4(sVar2,local_res8);
                }
                puVar9 = puVar9 + 1;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
          }
          FUN_0000e9e8();
          puVar13 = DAT_00018848;
          while (puVar13 != (undefined8 *)0x0) {
            if ((char *)puVar13[4] == (char *)0x0) {
              bVar14 = puVar13[0xc] != 0;
            }
            else {
              bVar14 = *(char *)puVar13[4] == '\x05';
            }
            cVar1 = *(char *)(lVar3 + 0x124c);
            if (((cVar1 == '\x02') || ((cVar1 == '\0' && (bVar14)))) ||
               ((cVar1 == '\x01' && (!bVar14)))) {
              *(uint *)(puVar13 + 2) = *(uint *)(puVar13 + 2) & 0xfffffff7;
              puVar13 = (undefined8 *)*puVar13;
            }
            else {
              *(uint *)(puVar13 + 2) = *(uint *)(puVar13 + 2) & 0xfffffffe | 8;
              puVar13 = (undefined8 *)*puVar13;
            }
          }
          (**(code **)(DAT_00015df0 + 0x48))(lVar3);
          return;
        }
        if ((char *)puVar7[4] == (char *)0x0) {
          bVar14 = puVar7[0xc] != 0;
        }
        else {
          bVar14 = *(char *)puVar7[4] == '\x05';
        }
        puVar13 = (undefined8 *)*puVar7;
      } while (bVar14);
      pwVar12 = u_USB_Entry_for_Windows_To_Go_Logo_00015530;
      for (pwVar5 = (wchar_t *)puVar7[3]; (*pwVar5 != L'\0' && (*pwVar5 == *pwVar12));
          pwVar5 = pwVar5 + 1) {
        pwVar12 = pwVar12 + 1;
      }
    } while (*pwVar5 != *pwVar12);
  }
  return;
}

