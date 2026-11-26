
void Bds_FBO_AdjustWtgPriority(void)

{
  undefined2 uVar1;
  bool bVar2;
  short *psVar3;
  undefined8 *puVar4;
  short sVar5;
  ushort uVar6;
  longlong lVar7;
  wchar_t *pwVar8;
  undefined8 uVar9;
  ushort uVar10;
  ushort uVar11;
  short *psVar12;
  short *psVar13;
  undefined8 *puVar14;
  undefined2 *puVar15;
  wchar_t *pwVar16;
  bool bVar17;
  undefined4 local_res8 [2];
  short *local_res10;
  undefined8 local_res18;
  short *local_res20;
  longlong local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined2 local_54;
  undefined2 local_52;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  
  local_58 = 0xec87d643;
  local_54 = 0xeba4;
  local_50 = 0xa1;
  local_res20 = (short *)0x0;
  local_60 = 0;
  local_res18 = 0;
  local_52 = 0x4bb5;
  local_res10 = (short *)0x0;
  local_4f = 0xe5;
  local_4e = 0x3f;
  local_4d = 0x3e;
  local_4c = 0x36;
  local_4b = 0xb2;
  local_4a = 0xd;
  local_49 = 0xa9;
  bVar2 = false;
  if ((DAT_00015db9 == '\0') &&
     (lVar7 = FUN_000068d4(u_Setup_00014dc8,&local_58,local_res8,&local_res18,
                           (longlong *)&local_res10), puVar4 = DAT_00018848, -1 < lVar7)) {
    do {
      do {
        puVar14 = puVar4;
        if (puVar14 == (undefined8 *)0x0) {
          local_res20 = (short *)0x0;
          local_78 = 0;
          local_70 = 0;
          local_68 = 0;
          lVar7 = FUN_000068d4(u_WtgUefiPriority_000159e8,&DAT_00012e00,0,&local_70,
                               (longlong *)&local_res20);
          psVar12 = local_res10;
          if (-1 < lVar7) {
            (**(code **)(DAT_00015df0 + 0x160))((longlong)local_res10 + 0x126d,local_res20,local_70)
            ;
            (**(code **)(DAT_00015df8 + 0x58))
                      (u_Setup_00014dc8,&local_58,local_res8[0],local_res18,psVar12);
            (**(code **)(DAT_00015df8 + 0x58))
                      (u_WtgUefiPriority_000159e8,&DAT_00012e00,local_res8[0],0,0);
            (**(code **)(DAT_00015df0 + 0x48))(local_res20);
          }
          lVar7 = FUN_000068d4(u_WtgDualPriority_00015a08,&DAT_00012e00,0,&local_68,&local_78);
          if (-1 < lVar7) {
            (**(code **)(DAT_00015df0 + 0x160))((longlong)psVar12 + 0x128d,local_78,local_68);
            (**(code **)(DAT_00015df8 + 0x58))
                      (u_Setup_00014dc8,&local_58,local_res8[0],local_res18,psVar12);
            (**(code **)(DAT_00015df8 + 0x58))
                      (u_WtgDualPriority_00015a08,&DAT_00012e00,local_res8[0],0,0);
            (**(code **)(DAT_00015df0 + 0x48))(local_78);
          }
          goto LAB_0000fed8;
        }
        if ((char *)puVar14[4] == (char *)0x0) {
          bVar17 = puVar14[0xc] != 0;
        }
        else {
          bVar17 = *(char *)puVar14[4] == '\x05';
        }
        puVar4 = (undefined8 *)*puVar14;
      } while (bVar17);
      pwVar8 = (wchar_t *)puVar14[3];
      pwVar16 = u_USB_Entry_for_Windows_To_Go_00015580;
      while( true ) {
        uVar11 = 0;
        if ((*pwVar8 == L'\0') || (*pwVar8 != *pwVar16)) break;
        pwVar8 = pwVar8 + 1;
        pwVar16 = pwVar16 + 1;
      }
    } while (*pwVar8 != *pwVar16);
    lVar7 = FUN_000068d4(u_BootOrder_00014598,&DAT_000141e0,0,&local_60,(longlong *)&local_res20);
    psVar3 = local_res20;
    psVar12 = local_res10;
    if (-1 < lVar7) {
      if (*local_res20 == *(short *)(puVar14 + 8)) {
        sVar5 = FUN_00010e3c((longlong)puVar14);
        psVar12 = DAT_00015dc0;
        uVar9 = FUN_0000e1cc(DAT_00015dc0,sVar5);
        uVar6 = FUN_0000e1a0(psVar12);
        local_res20 = (short *)0x0;
        local_68 = 0;
        lVar7 = FUN_000068d4(u_WtgDualPriority_00015a08,&DAT_00012e00,0,&local_68,
                             (longlong *)&local_res20);
        psVar12 = local_res10;
        if (lVar7 < 0) {
          (**(code **)(DAT_00015df8 + 0x58))
                    (u_WtgDualPriority_00015a08,&DAT_00012e00,local_res8[0],(ulonglong)uVar6 * 2,
                     (longlong)local_res10 + 0x128d);
        }
        (**(code **)(DAT_00015df0 + 0x48))(local_res20);
        uVar10 = uVar11;
        if (uVar6 != 0) {
LAB_0000fbe0:
          if ((short)uVar9 != *(short *)((longlong)psVar12 + (ulonglong)uVar10 * 2 + 0x128d))
          goto code_r0x0000fbee;
          puVar15 = (undefined2 *)((longlong)psVar12 + (ulonglong)uVar10 * 2 + 0x128d);
          uVar1 = *puVar15;
          for (; uVar10 != 0; uVar10 = uVar10 - 1) {
            *puVar15 = puVar15[-1];
            puVar15 = puVar15 + -1;
          }
          *(undefined2 *)((longlong)psVar12 + 0x128d) = uVar1;
          bVar2 = true;
        }
LAB_0000fc2a:
        sVar5 = FUN_00010e3c((longlong)puVar14);
        psVar13 = DAT_00015dd0;
        uVar9 = FUN_0000e1cc(DAT_00015dd0,sVar5);
        uVar6 = FUN_0000e1a0(psVar13);
        local_res10 = (short *)0x0;
        local_res20 = (short *)0x0;
        lVar7 = FUN_000068d4(u_WtgUefiPriority_000159e8,&DAT_00012e00,0,&local_res20,
                             (longlong *)&local_res10);
        if (lVar7 < 0) {
          (**(code **)(DAT_00015df8 + 0x58))
                    (u_WtgUefiPriority_000159e8,&DAT_00012e00,local_res8[0],(ulonglong)uVar6 * 2,
                     (longlong)psVar12 + 0x126d);
        }
        (**(code **)(DAT_00015df0 + 0x48))(local_res10);
        if (uVar6 != 0) {
LAB_0000fcd3:
          if ((short)uVar9 != *(short *)((longlong)psVar12 + (ulonglong)uVar11 * 2 + 0x126d))
          goto code_r0x0000fce1;
          puVar15 = (undefined2 *)((longlong)psVar12 + (ulonglong)uVar11 * 2 + 0x126d);
          uVar1 = *puVar15;
          for (; uVar11 != 0; uVar11 = uVar11 - 1) {
            *puVar15 = puVar15[-1];
            puVar15 = puVar15 + -1;
          }
          *(undefined2 *)((longlong)psVar12 + 0x126d) = uVar1;
          bVar2 = true;
        }
LAB_0000fd26:
        if (bVar2) {
          (**(code **)(DAT_00015df8 + 0x58))
                    (u_Setup_00014dc8,&local_58,local_res8[0],local_res18,psVar12);
        }
      }
      (**(code **)(DAT_00015df0 + 0x48))(psVar12);
      psVar12 = psVar3;
    }
LAB_0000fed8:
    (**(code **)(DAT_00015df0 + 0x48))(psVar12);
  }
  return;
code_r0x0000fbee:
  uVar10 = uVar10 + 1;
  if (uVar6 <= uVar10) goto LAB_0000fc2a;
  goto LAB_0000fbe0;
code_r0x0000fce1:
  uVar11 = uVar11 + 1;
  if (uVar6 <= uVar11) goto LAB_0000fd26;
  goto LAB_0000fcd3;
}

