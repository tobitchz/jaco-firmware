
void Bds_ReadBootOptions(void)

{
  short *psVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 ****ppppuVar8;
  short *psVar9;
  ushort uVar10;
  int local_res8 [2];
  undefined4 *local_res10;
  undefined8 **local_res18;
  longlong local_res20;
  undefined8 ***local_68;
  ushort local_60 [16];
  
  puVar6 = (undefined4 *)0x0;
  ppppuVar8 = (undefined8 ****)&local_res18;
  local_res20 = 0;
  local_res18 = (undefined8 ***)0x0;
  local_res10 = (undefined4 *)0x0;
  local_res8[0] = 0x100;
  uVar10 = 0;
  lVar3 = FUN_000068d4(u_BootOrder_00014598,&DAT_000141e0,0,ppppuVar8,&local_res20);
  lVar2 = local_res20;
  if (-1 < lVar3) {
    puVar7 = puVar6;
    if (((ulonglong)local_res18 & 0xfffffffffffffffe) != 0) {
      do {
        FUN_00006d0c(local_60,(ushort *)u_Boot_04X_000145b0,
                     (ulonglong)*(ushort *)(lVar2 + (longlong)puVar6 * 2),ppppuVar8);
        ppppuVar8 = &local_68;
        lVar3 = FUN_000068d4(local_60,&DAT_000141e0,0,ppppuVar8,(longlong *)&local_res10);
        if (lVar3 < 0) {
          if (lVar3 == -0x7ffffffffffffff2) {
            FUN_00006d0c(local_60,(ushort *)u_Boot_04x_000145c8,
                         (ulonglong)*(ushort *)(lVar2 + (longlong)puVar6 * 2),ppppuVar8);
            ppppuVar8 = &local_68;
            lVar3 = FUN_000068d4(local_60,&DAT_000141e0,0,ppppuVar8,(longlong *)&local_res10);
          }
          puVar7 = local_res10;
          if (-1 < lVar3) goto LAB_00003b63;
        }
        else {
LAB_00003b63:
          ppppuVar8 = (undefined8 ****)local_68;
          puVar7 = local_res10;
          if ((3 < *(ushort *)(local_res10 + 1)) &&
             ((undefined8 ****)((longlong)&IMAGE_DOS_HEADER_00000000.e_crlc + 1) < local_68)) {
            uVar5 = (ulonglong)*(ushort *)(local_res10 + 1);
            if ((uVar5 < (longlong)local_68 - 6U) &&
               (uVar4 = ((longlong)local_68 - 6U) - uVar5, 1 < uVar4)) {
              psVar9 = (short *)((longlong)local_res10 + 6);
              psVar1 = (short *)((longlong)psVar9 + uVar4);
              for (; (*psVar9 != 0 && (psVar9 < psVar1)); psVar9 = psVar9 + 1) {
              }
              if (psVar9 != psVar1) {
                psVar9 = psVar9 + 1;
                do {
                  lVar3 = FUN_0000663c((char *)psVar9);
                  if ((lVar3 < 0) || (uVar4 = FUN_000066a4((char *)psVar9), uVar5 < uVar4))
                  goto LAB_00003bdc;
                  uVar5 = uVar5 - uVar4;
                  psVar9 = (short *)((longlong)psVar9 + uVar4);
                } while (3 < uVar5);
                if ((((uVar5 == 0) && ((char)psVar9[-2] == '\x7f')) &&
                    (*(char *)((longlong)psVar9 + -3) == -1)) &&
                   ((uint)*(byte *)((longlong)psVar9 + -1) * 0x100 + (uint)*(byte *)(psVar9 + -1) ==
                    4)) {
                  FUN_000038c8(&DAT_00018840,*(undefined2 *)(lVar2 + (longlong)puVar6 * 2),puVar7,
                               (longlong)ppppuVar8,local_res8);
                  if (uVar10 < *(ushort *)(lVar2 + (longlong)puVar6 * 2)) {
                    uVar10 = *(ushort *)(lVar2 + (longlong)puVar6 * 2);
                  }
                  goto LAB_00003bfd;
                }
              }
            }
          }
LAB_00003bdc:
          ppppuVar8 = (undefined8 ****)0x0;
          (**(code **)(DAT_00015df8 + 0x58))(local_60,&DAT_000141e0,0,0,0);
        }
LAB_00003bfd:
        puVar6 = (undefined4 *)((longlong)puVar6 + 1);
      } while (puVar6 < (undefined4 *)((ulonglong)local_res18 >> 1));
    }
    (**(code **)(DAT_00015df0 + 0x48))(puVar7);
    (**(code **)(DAT_00015df0 + 0x48))(lVar2);
  }
  return;
}

