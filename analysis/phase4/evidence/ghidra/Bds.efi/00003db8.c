
void FUN_00003db8(undefined8 *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  ushort uVar2;
  uint *puVar3;
  longlong lVar4;
  uint *puVar5;
  uint *puVar6;
  short sVar7;
  undefined8 *puVar8;
  uint *puVar9;
  bool bVar10;
  
  if (param_2 != (longlong *)0x0) {
    sVar7 = -1;
    if (DAT_0001a660 == 0) {
      lVar4 = 8;
    }
    else {
      lVar4 = DAT_0001a660 << 3;
    }
    puVar3 = (uint *)FUN_000065d8(lVar4);
    puVar6 = puVar3;
    puVar1 = DAT_0001a668;
    puVar9 = puVar3;
    while( true ) {
      puVar8 = puVar1;
      if (puVar8 == (undefined8 *)0x0) break;
      puVar1 = (undefined8 *)*puVar8;
      if ((char *)puVar8[4] == (char *)0x0) {
        bVar10 = puVar8[0xc] != 0;
      }
      else {
        bVar10 = *(char *)puVar8[4] == '\x05';
      }
      if ((bVar10) && (*(char *)((longlong)puVar8 + 0x69) == '\0')) {
        puVar5 = puVar6;
        if (*(short *)(puVar8 + 8) != sVar7) {
          *(ushort *)(puVar9 + 1) = ((short)puVar6 - (short)puVar9) - 4;
          sVar7 = *(short *)(puVar8 + 8);
          *puVar6 = (uint)*(ushort *)(puVar8[4] + 4);
          puVar5 = (uint *)((longlong)puVar6 + 6);
          puVar9 = puVar6;
        }
        uVar2 = *(ushort *)(puVar8 + 0xb);
        if ((*(byte *)(puVar8 + 2) & 1) == 0) {
          uVar2 = uVar2 | 0xff00;
        }
        *(ushort *)puVar5 = uVar2;
        puVar6 = (uint *)((longlong)puVar5 + 2);
      }
    }
    *param_1 = puVar3;
    *param_2 = (longlong)puVar6 - (longlong)puVar3;
    *(ushort *)(puVar9 + 1) = ((short)puVar6 - (short)puVar9) - 4;
  }
  return;
}

