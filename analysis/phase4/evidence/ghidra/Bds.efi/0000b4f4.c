
void FUN_0000b4f4(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong local_res8;
  longlong local_res10;
  
  lVar4 = 0;
  if (DAT_000177f0 == 0) {
    return;
  }
  if (*(longlong *)(DAT_000177f0 + 0x412) == 0) {
    return;
  }
  if ((*(byte *)((longlong)DAT_000177e8 + 0x66e) & 4) == 0) {
    return;
  }
  if ((*DAT_000177e8 >> 0x15 & 1) != 0) {
    if (((char)DAT_000177e8[0x19d] == '\0') || ((*DAT_000177e8 >> 0x16 & 1) == 0)) {
      local_res10 = local_res8;
    }
    else {
      lVar4 = (**(code **)(DAT_000176f8 + 0x98))(DAT_0001a4a0,&DAT_00014380,&local_res8);
      if (lVar4 < 0) {
        return;
      }
      local_res10 = 0x21;
      lVar4 = FUN_0000c2d0(local_res8,(ulonglong)*(uint *)(DAT_000177f0 + 0x41a) * 0x21);
      if (lVar4 == 0) {
        return;
      }
    }
    puVar1 = *(undefined8 **)(DAT_000177f0 + 0x412);
    uVar9 = 0;
    if (*(int *)(DAT_000177f0 + 0x41a) != 0) {
      lVar10 = 0;
      puVar8 = puVar1;
      do {
        uVar2 = *(undefined8 *)(((longlong)&DAT_0001a4a0 - (longlong)puVar1) + (longlong)puVar8);
        lVar5 = (**(code **)(DAT_000176f8 + 0x98))(uVar2,&DAT_00014380,&local_res8);
        if (-1 < lVar5) {
          puVar7 = (undefined8 *)
                   (lVar10 + (ulonglong)*(uint *)(DAT_000177f0 + 0x41a) * 8 + (longlong)puVar1);
          lVar5 = (**(code **)(local_res8 + 0x30))(local_res8,1,0,1,puVar7 + 1);
          if ((-1 < lVar5) &&
             (lVar5 = (**(code **)(local_res8 + 0x30))(local_res8,1,2,1,(longlong)puVar7 + 10),
             puVar3 = DAT_000177e8, -1 < lVar5)) {
            *puVar7 = uVar2;
            if (((char)puVar3[0x19d] == '\0') || ((*puVar3 >> 0x16 & 1) == 0)) {
              puVar6 = (undefined1 *)FUN_0000c2d0(local_res8,0x20);
            }
            else {
              puVar6 = (undefined1 *)(local_res10 * 0x1000 * uVar9 + 0x1000 + lVar4);
            }
            *(undefined1 **)((longlong)puVar7 + 0xc) = puVar6;
            if (puVar6 != (undefined1 *)0x0) {
              FUN_00014200(puVar6,0x20000,0);
              *puVar8 = puVar7;
            }
          }
        }
        uVar9 = uVar9 + 1;
        lVar10 = lVar10 + 0x14;
        puVar8 = puVar8 + 1;
      } while (uVar9 < *(uint *)(DAT_000177f0 + 0x41a));
    }
    return;
  }
  return;
}

