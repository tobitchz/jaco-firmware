
void FUN_0001096c(undefined8 *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  short sVar7;
  ushort uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  char *pcVar11;
  int iVar12;
  bool bVar13;
  char *local_res10;
  
  local_res10 = (char *)0x0;
  puVar5 = (undefined8 *)0x0;
  puVar2 = DAT_00018848;
joined_r0x00010997:
  do {
    puVar6 = puVar2;
    if (puVar6 == (undefined8 *)0x0) {
      return;
    }
    puVar2 = (undefined8 *)*puVar6;
    bVar4 = false;
  } while (*(char *)((longlong)puVar6 + 0x69) != '\0');
  puVar9 = (undefined8 *)FUN_000065fc(0x20);
  if (puVar5 == (undefined8 *)0x0) {
    *param_1 = puVar9;
  }
  else {
    puVar5[3] = puVar9;
  }
  uVar3 = puVar6[3];
  *(undefined4 *)((longlong)puVar9 + 0xc) = 0xffffffff;
  *puVar9 = uVar3;
  *(undefined2 *)((longlong)puVar9 + 10) = 0xff;
  pcVar11 = (char *)puVar6[4];
  if (pcVar11 == (char *)0x0) {
    bVar13 = puVar6[0xc] != 0;
  }
  else {
    bVar13 = *pcVar11 == '\x05';
  }
  puVar5 = puVar9;
  if (bVar13) goto code_r0x000109fe;
  puVar9[2] = pcVar11;
  iVar12 = 0;
  sVar7 = FUN_00010e3c((longlong)puVar6);
  pcVar11 = (char *)puVar9[2];
  *(short *)(puVar9 + 1) = sVar7;
  for (; cVar1 = *pcVar11, cVar1 != '\x7f';
      pcVar11 = pcVar11 + (int)((uint)(byte)pcVar11[2] + (uint)(byte)pcVar11[3] * 0x100)) {
    if (cVar1 == '\x02') {
      if (pcVar11[1] == '\x01') {
        iVar12 = *(int *)(pcVar11 + 8);
      }
    }
    else if ((cVar1 == '\x01') && (pcVar11[1] == '\x01')) {
      *(uint *)((longlong)puVar9 + 0xc) =
           ((uint)(byte)pcVar11[5] << 3 | (uint)(byte)pcVar11[4]) << 8 | iVar12 << 0x10;
      break;
    }
  }
  goto LAB_00010ac0;
code_r0x000109fe:
  lVar10 = (**(code **)(DAT_00015df0 + 0x98))
                     (*(undefined4 *)(puVar6[0xc] + 0x3d),&DAT_000129e0,&local_res10);
  if (-1 < lVar10) {
    puVar9[2] = local_res10;
    *(ushort *)(puVar9 + 1) = *(ushort *)(puVar6 + 9) & 0xff;
    lVar10 = puVar6[0xc];
    *(uint *)((longlong)puVar9 + 0xc) =
         ((*(int *)(lVar10 + 2) << 5 | *(uint *)(lVar10 + 6)) << 3 | *(uint *)(lVar10 + 10)) << 8;
LAB_00010ac0:
    for (local_res10 = (char *)puVar9[2]; *local_res10 != '\x7f';
        local_res10 = local_res10 +
                      (int)((uint)(byte)local_res10[2] + (uint)(byte)local_res10[3] * 0x100)) {
      if (*local_res10 == '\x03') {
        if (local_res10[1] == '\x12') {
          uVar8 = *(ushort *)(local_res10 + 4);
LAB_00010b04:
          *(ushort *)((longlong)puVar9 + 10) = uVar8;
          break;
        }
        if (local_res10[1] == '\x05') {
          if (bVar4) {
            uVar8 = (ushort)(byte)local_res10[4];
            goto LAB_00010b04;
          }
          bVar4 = true;
        }
      }
    }
  }
  goto joined_r0x00010997;
}

