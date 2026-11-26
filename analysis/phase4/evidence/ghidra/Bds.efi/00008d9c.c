
ulonglong FUN_00008d9c(longlong param_1,undefined8 *param_2)

{
  char cVar1;
  short sVar2;
  undefined1 *puVar3;
  longlong lVar4;
  longlong lVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  short *psVar11;
  short *psVar12;
  undefined8 uVar13;
  longlong lVar14;
  char *pcVar15;
  longlong lVar16;
  longlong lVar17;
  char *local_res8;
  short *local_res18;
  longlong local_res20;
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
  
  lVar17 = 0;
  local_res8 = (char *)0x0;
  puVar3 = (undefined1 *)register0x00000020;
  if ((param_1 != 0) && (param_2 != (undefined8 *)0x0)) {
    lVar14 = lVar17;
    for (psVar11 = (short *)*param_2; *psVar11 != 0; psVar11 = psVar11 + 1) {
      lVar14 = lVar14 + 1;
    }
    lVar14 = lVar14 * 2 + 0x34;
    puVar3 = (undefined1 *)(**(code **)(DAT_000178a8 + 0x40))(4,lVar14,&local_res8);
    if (-1 < (longlong)puVar3) {
      lVar4 = (**(code **)(DAT_000178a8 + 0x98))(param_1,&DAT_000143c0,&local_res18);
      pcVar15 = local_res8;
      if (-1 < lVar4) {
        while( true ) {
          psVar11 = local_res18;
          if ((char)*local_res18 == '\x7f') goto LAB_00008eca;
          if (((char)*local_res18 == '\x04') && (*(char *)((longlong)local_res18 + 1) == '\x01'))
          break;
          local_res18 = (short *)((longlong)local_res18 +
                                 (longlong)
                                 (int)((uint)*(byte *)(local_res18 + 1) +
                                      (uint)*(byte *)((longlong)local_res18 + 3) * 0x100));
        }
        FUN_00014110((undefined8 *)local_res8,(undefined8 *)local_res18,
                     (longlong)
                     (int)((uint)*(byte *)((longlong)local_res18 + 3) * 0x100 +
                          (uint)*(byte *)(local_res18 + 1)));
        pcVar15 = pcVar15 + (int)((uint)*(byte *)(psVar11 + 1) +
                                 (uint)*(byte *)((longlong)psVar11 + 3) * 0x100);
        *pcVar15 = '\x04';
        pcVar15[1] = '\x04';
        lVar4 = lVar17;
        for (psVar11 = (short *)*param_2; *psVar11 != 0; psVar11 = psVar11 + 1) {
          lVar4 = lVar4 + 1;
        }
        pcVar15[2] = ((char)lVar4 + '\x03') * '\x02';
        lVar4 = lVar17;
        for (psVar11 = (short *)*param_2; *psVar11 != 0; psVar11 = psVar11 + 1) {
          lVar4 = lVar4 + 1;
        }
        pcVar15[3] = (char)((ushort)(((short)lVar4 + 1) * 2) + 4 >> 8);
        lVar4 = lVar17;
        for (psVar11 = (short *)*param_2; *psVar11 != 0; psVar11 = psVar11 + 1) {
          lVar4 = lVar4 + 1;
        }
        FUN_00014110((undefined8 *)(pcVar15 + 4),(undefined8 *)*param_2,lVar4 * 2 + 2);
        local_res20 = 0;
        local_48 = 0xc923ca9;
        local_40 = 0xb6;
        pcVar15 = pcVar15 + (int)((uint)(byte)pcVar15[2] + (uint)(byte)pcVar15[3] * 0x100);
        local_3f = 0xd2;
        pcVar15[1] = -1;
        local_3e = 0x98;
        local_44 = 0xdf73;
        *pcVar15 = '\x7f';
        lVar4 = DAT_000178a8;
        local_42 = 0x4ac8;
        pcVar15[2] = '\x04';
        pcVar15[3] = '\0';
        local_3d = 0xdd;
        local_3c = 0xc3;
        local_3b = 0xd;
        local_3a = 0x99;
        local_39 = 0xfc;
        DAT_000178a8 = lVar4;
        lVar4 = (**(code **)(lVar4 + 0x140))(&local_48,0,&local_res20);
        lVar5 = FUN_00004b18(param_1);
        cVar1 = FUN_000064c8(lVar5,&local_res18);
        puVar8 = DAT_0001a668;
        pcVar15 = local_res8;
        if ((cVar1 != '\0') && (psVar11 = local_res18, lVar16 = lVar17, -1 < lVar4)) {
          for (; *psVar11 != 0; psVar11 = psVar11 + 1) {
            lVar16 = lVar16 + 1;
          }
          lVar4 = lVar16 * 2 + 2;
          puVar6 = (ushort *)FUN_00006604(lVar4);
          sVar2 = FUN_00008a74(lVar5);
          lVar4 = FUN_00007140(puVar6,lVar4,(ushort *)&DAT_00016064,local_res18);
          if (lVar4 != 0) {
            puVar7 = puVar6 + lVar4 + -1;
            do {
              if (*puVar7 != 0x20) break;
              lVar4 = lVar4 + -1;
              puVar7 = puVar7 + -1;
            } while (lVar4 != 0);
          }
          puVar6[lVar4] = 0;
          if (lVar4 != 0) {
            lVar5 = lVar17;
            for (psVar11 = (short *)param_2[1]; *psVar11 != 0; psVar11 = psVar11 + 1) {
              lVar5 = lVar5 + 1;
            }
            lVar4 = (lVar4 + lVar5) * 2 + 0xf;
            puVar7 = (ushort *)FUN_00006604(lVar4);
            if (sVar2 == 0xff) {
              FUN_00007140(puVar7,lVar4,(ushort *)u__s___s__00016ed8,param_2[1]);
            }
            else {
              FUN_00007140(puVar7,lVar4,(ushort *)u__s__P_d___s__00016eb8,param_2[1]);
            }
            puVar8 = (undefined8 *)FUN_00006604(0x20);
            *puVar8 = puVar7;
            lVar4 = FUN_000066ac(local_res8);
            puVar9 = (undefined8 *)FUN_00006604(lVar4);
            puVar8[2] = puVar9;
            uVar10 = FUN_000066ac(local_res8);
            FUN_00014110(puVar9,(undefined8 *)local_res8,uVar10);
            (**(code **)(local_res20 + 0x28))(puVar8);
          }
          (**(code **)(DAT_000178a8 + 0x48))(puVar6);
          puVar8 = DAT_0001a668;
          pcVar15 = local_res8;
        }
        do {
          if (puVar8 == (undefined8 *)0x0) {
            puVar8 = FUN_00003720(&DAT_0001a660);
            *(undefined4 *)(puVar8 + 2) = 1;
            *(undefined1 *)(puVar8 + 0xd) = 1;
            lVar4 = lVar17;
            for (psVar11 = (short *)param_2[1]; *psVar11 != 0; psVar11 = psVar11 + 1) {
              lVar4 = lVar4 + 1;
            }
            (**(code **)(DAT_000178a8 + 0x40))(4,lVar4 * 2 + 2,puVar8 + 3);
            psVar11 = (short *)param_2[1];
            sVar2 = *psVar11;
            psVar12 = psVar11;
            while (sVar2 != 0) {
              psVar12 = psVar12 + 1;
              lVar17 = lVar17 + 1;
              sVar2 = *psVar12;
            }
            FUN_00014110((undefined8 *)puVar8[3],(undefined8 *)psVar11,lVar17 * 2 + 2);
            lVar17 = DAT_000177c8 * 8;
            puVar8[4] = local_res8;
            puVar8[5] = lVar14;
            puVar9 = (undefined8 *)FUN_00006604(lVar17 + 8);
            uVar13 = 0;
            if (puVar9 != (undefined8 *)0x0) {
              FUN_00014110(puVar9,DAT_000177c0,DAT_000177c8 << 3);
              lVar17 = DAT_000178a8;
              puVar9[DAT_000177c8] = puVar8[4];
              DAT_000177c8 = DAT_000177c8 + 1;
              uVar13 = (**(code **)(lVar17 + 0x48))(DAT_000177c0);
              DAT_000177c0 = puVar9;
            }
            goto LAB_000091c3;
          }
          puVar9 = (undefined8 *)*puVar8;
          lVar4 = FUN_00008ce8((char *)puVar8[4],(longlong)pcVar15);
          puVar8 = puVar9;
        } while (lVar4 != 0);
        uVar13 = (**(code **)(DAT_000178a8 + 0x48))(local_res8);
LAB_000091c3:
        return CONCAT71((int7)((ulonglong)uVar13 >> 8),1);
      }
LAB_00008eca:
      puVar3 = (undefined1 *)(**(code **)(DAT_000178a8 + 0x48))(local_res8);
    }
  }
  return (ulonglong)puVar3 & 0xffffffffffffff00;
}

