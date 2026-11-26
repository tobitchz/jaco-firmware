
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Bds_FboSetLegacyDeviceType(void)

{
  undefined2 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  char cVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  bool bVar11;
  undefined8 local_res8;
  longlong local_res10;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  
  FUN_000034fc(&DAT_00018840,&LAB_000036e0);
  FUN_00003db0(&local_res8,&local_res10);
  uVar3 = local_res8;
  (**(code **)(DAT_00015df8 + 0x58))
            (u_OldLegacyDevOrder_00014e18,&DAT_00013a08,7,local_res10,local_res8);
  (**(code **)(DAT_00015df0 + 0x48))(uVar3);
  puVar2 = DAT_00018848;
LAB_000106ed:
  do {
    do {
      puVar10 = puVar2;
      if (puVar10 == (undefined8 *)0x0) {
        FUN_000034fc(&DAT_00018840,&LAB_000036e0);
        FUN_00003db0(&local_res8,&local_res10);
        (**(code **)(DAT_00015df8 + 0x58))
                  (u_LegacyDevOrder_00014df8,&DAT_00013a08,7,local_res10,local_res8);
                    /* WARNING: Could not recover jumptable at 0x00010759. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(DAT_00015df0 + 0x48))(local_res8);
        return;
      }
      puVar2 = (undefined8 *)*puVar10;
      pcVar8 = (char *)puVar10[4];
      if (pcVar8 == (char *)0x0) {
        bVar11 = puVar10[0xc] != 0;
      }
      else {
        bVar11 = *pcVar8 == '\x05';
      }
    } while (!bVar11);
    uVar1 = *(undefined2 *)(pcVar8 + 4);
    local_28 = 0x5ce8128b;
    local_24 = 0x2cec;
    local_20 = 0x83;
    local_22 = 0x40f0;
    cVar4 = *pcVar8;
    local_1f = 0x72;
    local_1e = 0x80;
    local_1d = 100;
    local_1c = 0xe;
    local_1b = 0x3d;
    local_1a = 200;
    local_19 = 0x58;
    do {
      if (((cVar4 == '\x01') && (pcVar8[1] == '\x04')) &&
         (lVar5 = FUN_00006a40((longlong *)(pcVar8 + 4),(longlong *)&local_28,0x10), lVar5 == 0))
      goto LAB_000106a2;
      pcVar8 = pcVar8 + (int)((uint)(byte)pcVar8[2] + (uint)(byte)pcVar8[3] * 0x100);
      cVar4 = *pcVar8;
    } while (cVar4 != '\x7f');
    _DAT_00012e2c = uVar1;
    puVar6 = (undefined8 *)FUN_000065d0(puVar10[5] + 0x16);
    puVar9 = (undefined8 *)puVar10[4];
    FUN_00012700(puVar6,puVar9,
                 (longlong)
                 (int)((uint)*(byte *)((longlong)puVar9 + 3) * 0x100 +
                      (uint)*(byte *)((longlong)puVar9 + 2)));
    puVar9 = (undefined8 *)
             ((longlong)puVar6 +
             (longlong)
             (int)((uint)*(byte *)(puVar10[4] + 2) + (uint)*(byte *)(puVar10[4] + 3) * 0x100));
    FUN_00012700(puVar9,(undefined8 *)&DAT_00012e18,0x16);
    lVar5 = puVar10[4];
    lVar7 = (longlong)(int)((uint)*(byte *)(lVar5 + 2) + (uint)*(byte *)(lVar5 + 3) * 0x100);
    FUN_00012700((undefined8 *)((longlong)puVar9 + 0x16),(undefined8 *)(lVar7 + lVar5),
                 puVar10[5] - lVar7);
    (**(code **)(DAT_00015df0 + 0x48))(puVar10[4]);
    puVar10[5] = puVar10[5] + 0x16;
    puVar10[4] = puVar6;
LAB_000106a2:
    puVar9 = DAT_00018848;
    if (*(char *)((longlong)puVar10 + 0x69) == '\0') {
      *(undefined2 *)(puVar10[4] + 4) = *(undefined2 *)(puVar10[0xc] + 0x14);
      goto LAB_000106ed;
    }
    do {
      puVar6 = puVar9;
      if (puVar6 == (undefined8 *)0x0) goto LAB_000106ed;
      puVar9 = (undefined8 *)*puVar6;
    } while ((*(char *)((longlong)puVar6 + 0x69) != '\0') ||
            (*(short *)(puVar6 + 8) != *(short *)(puVar10 + 8)));
    *(undefined2 *)(puVar10[4] + 4) = *(undefined2 *)(puVar6[0xc] + 0x14);
  } while( true );
}

