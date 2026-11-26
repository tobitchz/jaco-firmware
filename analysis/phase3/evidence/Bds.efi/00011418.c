
void Bds_FboSceBuildDefault(void)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  longlong lStackX_8;
  undefined4 *puStackX_10;
  undefined4 *apuStackX_18 [2];
  
  apuStackX_18[0] = (undefined4 *)0x0;
  puStackX_10 = (undefined4 *)0x0;
  lVar2 = FUN_000068d4(u_OriFboLegacyDevOrder_00015938,&DAT_00012e00,0,&lStackX_8,
                       (longlong *)&puStackX_10);
  if (-1 < lVar2) {
    puVar3 = (undefined4 *)FUN_000065fc(lStackX_8);
    puVar1 = puStackX_10;
    if (puVar3 != (undefined4 *)0x0) {
      puVar5 = puStackX_10;
      puVar6 = puVar3;
      if (puStackX_10 < (undefined4 *)(lStackX_8 + (longlong)puStackX_10)) {
        do {
          uVar4 = 0;
          if (((ulonglong)*(ushort *)(puVar5 + 1) - 2 & 0xfffffffffffffffe) != 0) {
            do {
              if ((*(ushort *)((longlong)puVar5 + uVar4 * 2 + 6) & 0xff00) == 0) {
                *(short *)((longlong)puVar6 + uVar4 * 2 + 6) = (short)uVar4;
              }
              else {
                *(undefined2 *)((longlong)puVar6 + uVar4 * 2 + 6) = 0x12;
              }
              uVar4 = (ulonglong)(ushort)((short)uVar4 + 1);
            } while (uVar4 < (ulonglong)*(ushort *)(puVar5 + 1) - 2 >> 1);
          }
          *puVar6 = *puVar5;
          *(short *)(puVar6 + 1) = ((short)uVar4 + 3) * 2;
          puVar6 = (undefined4 *)((longlong)puVar6 + uVar4 * 2 + 6);
          puVar5 = (undefined4 *)((longlong)puVar5 + (ulonglong)*(ushort *)(puVar5 + 1) + 4);
        } while (puVar5 < (undefined4 *)(lStackX_8 + (longlong)puStackX_10));
      }
      (**(code **)(DAT_00015df8 + 0x58))
                (u_FboLegacySceOrder_00015b18,&DAT_00012e00,3,(longlong)puVar6 - (longlong)puVar3,
                 puVar3);
      (**(code **)(DAT_00015df0 + 0x48))(puVar3);
    }
    (**(code **)(DAT_00015df0 + 0x48))(puVar1);
  }
  lVar2 = FUN_000068d4(u_OriUefiDevOrder_000158f0,&DAT_00012e00,0,&lStackX_8,
                       (longlong *)apuStackX_18);
  if (-1 < lVar2) {
    puVar3 = (undefined4 *)FUN_000065fc(lStackX_8);
    puVar1 = apuStackX_18[0];
    if (puVar3 != (undefined4 *)0x0) {
      puVar5 = apuStackX_18[0];
      puVar6 = puVar3;
      if (apuStackX_18[0] < (undefined4 *)(lStackX_8 + (longlong)apuStackX_18[0])) {
        do {
          uVar4 = 0;
          if (((ulonglong)*(ushort *)(puVar5 + 1) - 2 & 0xfffffffffffffffc) != 0) {
            do {
              if ((*(uint *)((longlong)puVar5 + uVar4 * 4 + 6) & 0xff000000) == 0) {
                *(short *)((longlong)puVar6 + uVar4 * 2 + 6) = (short)uVar4;
              }
              else {
                *(undefined2 *)((longlong)puVar6 + uVar4 * 2 + 6) = 0x12;
              }
              uVar4 = (ulonglong)(ushort)((short)uVar4 + 1);
            } while (uVar4 < (ulonglong)*(ushort *)(puVar5 + 1) - 2 >> 2);
          }
          *puVar6 = *puVar5;
          *(short *)(puVar6 + 1) = ((short)uVar4 + 3) * 2;
          puVar6 = (undefined4 *)((longlong)puVar6 + uVar4 * 2 + 6);
          puVar5 = (undefined4 *)((longlong)puVar5 + (ulonglong)*(ushort *)(puVar5 + 1) + 4);
        } while (puVar5 < (undefined4 *)(lStackX_8 + (longlong)apuStackX_18[0]));
      }
      (**(code **)(DAT_00015df8 + 0x58))
                (u_FboUefiSceOrder_00015b40,&DAT_00012e00,3,(longlong)puVar6 - (longlong)puVar3,
                 puVar3);
      (**(code **)(DAT_00015df0 + 0x48))(puVar3);
    }
    (**(code **)(DAT_00015df0 + 0x48))(puVar1);
  }
  return;
}

