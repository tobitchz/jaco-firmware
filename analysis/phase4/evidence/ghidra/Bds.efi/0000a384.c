
void FUN_0000a384(char *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  undefined4 uVar5;
  longlong *plVar6;
  bool bVar7;
  char *pcVar8;
  longlong lVar9;
  short *psVar10;
  undefined4 *puVar11;
  char *pcVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined **ppuVar16;
  undefined **ppuVar17;
  ulonglong uVar18;
  longlong lVar19;
  longlong local_res8;
  longlong local_res18;
  ulonglong local_res20;
  longlong local_60;
  ushort local_58 [16];
  
  uVar15 = 0;
  if ((((param_1 != (char *)0x0) && (1 < param_2)) && (param_1[0x2a] == '\0')) && (*param_1 == '\0')
     ) {
    plVar6 = *(longlong **)(param_1 + 0x20);
    pcVar8 = FUN_000068a8((char *)plVar6);
    if ((*pcVar8 == '\x04') && (pcVar8[1] == '\x04')) {
      ppuVar16 = &PTR_u__EFI_sles12_shim_efi_00014b40;
      ppuVar17 = &PTR_u__EFI_sles12_shim_efi_00014b40;
      uVar18 = uVar15;
      do {
        bVar7 = FUN_00008a18((short *)(pcVar8 + 4),(short *)*ppuVar17);
        if (bVar7) {
          uVar15 = 1;
          if (param_2 < 2) {
            return;
          }
          pcVar8 = param_1 + 0x50;
          do {
            if (((pcVar8[10] == '\0') && (pcVar8[-0x20] == '\0')) &&
               (lVar14 = FUN_00006a44(plVar6,*(longlong **)pcVar8,0x2a), lVar14 == 0)) {
              pcVar12 = FUN_000068a8(*(char **)pcVar8);
              bVar7 = FUN_00008a18((short *)(pcVar12 + 4),(short *)ppuVar17[2]);
              if (bVar7) {
                FUN_00006d10(local_58,(ushort *)u_Boot_04X_00016010,
                             (ulonglong)*(ushort *)(pcVar8 + 8),param_4);
                (**(code **)(DAT_000178b0 + 0x58))(local_58,&DAT_00015c40,7,0,0);
                pcVar8[-0x20] = '\x01';
                return;
              }
            }
            uVar15 = uVar15 + 1;
            pcVar8 = pcVar8 + 0x30;
          } while (uVar15 < param_2);
          return;
        }
        uVar18 = uVar18 + 0x20;
        ppuVar17 = ppuVar17 + 4;
      } while (uVar18 < 0x20);
      lVar14 = 0;
      do {
        bVar7 = FUN_00008a18((short *)(pcVar8 + 4),(short *)ppuVar16[2]);
        if ((((bVar7) && (uVar18 = FUN_00008ba0(*(longlong *)(param_1 + 0x20)), uVar18 != 0)) &&
            (lVar9 = (**(code **)(DAT_000178a8 + 0x98))(uVar18,&DAT_000143b0,&local_res8),
            -1 < lVar9)) &&
           ((lVar9 = (**(code **)(local_res8 + 8))(local_res8,&local_res18), -1 < lVar9 &&
            (lVar9 = (**(code **)(local_res18 + 8))(local_res18,&local_60,*ppuVar16,1,0), -1 < lVar9
            )))) {
          lVar9 = *(longlong *)(param_1 + 8);
          lVar19 = lVar14;
          for (psVar10 = (short *)(lVar9 + 6); *psVar10 != 0; psVar10 = psVar10 + 1) {
            lVar19 = lVar19 + 1;
          }
          lVar13 = lVar14;
          for (psVar10 = (short *)ppuVar16[1]; *psVar10 != 0; psVar10 = psVar10 + 1) {
            lVar13 = lVar13 + 1;
          }
          uVar15 = lVar13 * 2 + 2;
          for (psVar10 = (short *)*ppuVar16; *psVar10 != 0; psVar10 = psVar10 + 1) {
            lVar14 = lVar14 + 1;
          }
          bVar2 = pcVar8[3];
          bVar3 = pcVar8[2];
          local_res20 = lVar14 * 2 + 2;
          sVar4 = *(short *)(lVar9 + 4);
          lVar14 = lVar14 * 2 + 6;
          lVar19 = ((lVar14 - (int)((uint)bVar3 + (uint)bVar2 * 0x100)) - (lVar19 * 2 + 2)) + uVar15
                   + *(longlong *)(param_1 + 0x10);
          puVar11 = (undefined4 *)FUN_00006604(lVar19);
          if (puVar11 != (undefined4 *)0x0) {
            puVar1 = (undefined8 *)((longlong)puVar11 + 6);
            uVar5 = **(undefined4 **)(param_1 + 8);
            *(ushort *)(puVar11 + 1) =
                 ((sVar4 + (ushort)bVar2 * -0x100) - (ushort)bVar3) + (short)lVar14;
            *puVar11 = uVar5;
            FUN_00014110(puVar1,(undefined8 *)ppuVar16[1],uVar15);
            uVar18 = FUN_000066ac(*(char **)(param_1 + 0x20));
            FUN_00014110((undefined8 *)(uVar15 + (longlong)puVar1),*(undefined8 **)(param_1 + 0x20),
                         uVar18);
            pcVar12 = FUN_000068a8((char *)(uVar15 + (longlong)puVar1));
            *(short *)(pcVar12 + 2) = (short)lVar14;
            FUN_00014110((undefined8 *)(pcVar12 + 4),(undefined8 *)*ppuVar16,local_res20);
            FUN_00014110((undefined8 *)(pcVar12 + lVar14),
                         (undefined8 *)
                         (pcVar8 + (int)((uint)(byte)pcVar8[3] * 0x100 + (uint)(byte)pcVar8[2])),
                         (*(longlong *)(param_1 + 0x10) -
                         (longlong)
                         (pcVar8 + (int)((uint)(byte)pcVar8[3] * 0x100 + (uint)(byte)pcVar8[2]))) +
                         *(longlong *)(param_1 + 8));
            (**(code **)(DAT_000178a8 + 0x48))(*(undefined8 *)(param_1 + 8));
            *(undefined4 **)(param_1 + 8) = puVar11;
            *(undefined8 **)(param_1 + 0x18) = puVar1;
            *(ulonglong *)(param_1 + 0x20) = (longlong)puVar1 + uVar15;
            FUN_00006d10(local_58,(ushort *)u_Boot_04X_00016010,
                         (ulonglong)*(ushort *)(param_1 + 0x28),lVar9);
            (**(code **)(DAT_000178b0 + 0x58))(local_58,&DAT_00015c40,7,lVar19,puVar11);
          }
          (**(code **)(local_60 + 0x10))(local_60);
          return;
        }
        uVar15 = uVar15 + 0x20;
        ppuVar16 = ppuVar16 + 4;
      } while (uVar15 < 0x20);
    }
  }
  return;
}

