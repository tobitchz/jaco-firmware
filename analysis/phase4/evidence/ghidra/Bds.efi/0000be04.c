
void FUN_0000be04(void)

{
  undefined8 uVar1;
  uint *puVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  int iVar9;
  undefined8 *puVar10;
  uint local_res8 [2];
  undefined1 *local_res10;
  ulonglong local_res18;
  undefined8 *local_res20;
  longlong local_58;
  longlong local_50;
  char *local_48 [3];
  
  local_res18 = 0;
  local_58 = 0;
  iVar6 = 0;
  local_res20 = (undefined8 *)0x0;
  local_res10 = (undefined1 *)0x0;
  iVar9 = 0;
  lVar4 = (**(code **)(DAT_000176f8 + 0x140))(&DAT_000144f0,0,&local_res20);
  if ((((-1 < lVar4) && (DAT_000177e8 = (uint *)*local_res20, DAT_000177e8 != (uint *)0x0)) &&
      (DAT_000177f0 = *(longlong *)((longlong)DAT_000177e8 + 0x642), DAT_000177f0 != 0)) &&
     ((lVar4 = (**(code **)(DAT_000176f8 + 0x138))(2,&DAT_00014380,0,&local_res18,&local_58),
      -1 < lVar4 && (uVar8 = 0, local_res18 != 0)))) {
    puVar7 = &DAT_0001a4a0;
    puVar10 = &DAT_0001a300;
    do {
      uVar1 = *(undefined8 *)(local_58 + uVar8 * 8);
      lVar4 = (**(code **)(DAT_000176f8 + 0x98))(uVar1,&DAT_00014380,&local_50);
      if ((((-1 < lVar4) &&
           (lVar4 = (**(code **)(local_50 + 0x30))(local_50,2,8,1,local_res8), -1 < lVar4)) &&
          ((local_res8[0] = local_res8[0] >> 8, local_res8[0] == 0xc0330 ||
           (local_res8[0] == 0xc0320)))) &&
         ((lVar4 = (**(code **)(DAT_000176f8 + 0x98))(uVar1,&DAT_000143c0,local_48), -1 < lVar4 &&
          (((*(uint *)((longlong)DAT_000177e8 + 0x66e) >> 10 & 1) != 0 ||
           (uVar5 = FUN_000139c4(local_48[0]), (char)uVar5 == '\0')))))) {
        puVar2 = DAT_000177e8;
        if (local_res8[0] == 0xc0330) {
          *puVar10 = uVar1;
          iVar6 = iVar6 + 1;
          puVar10 = puVar10 + 1;
        }
        if (((local_res8[0] == 0xc0320) && ((*(byte *)((longlong)puVar2 + 0x66e) & 4) != 0)) &&
           ((*puVar2 >> 0x15 & 1) != 0)) {
          *puVar7 = uVar1;
          iVar9 = iVar9 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      lVar4 = DAT_000177f0;
      uVar8 = uVar8 + 1;
    } while (uVar8 < local_res18);
    if ((iVar6 != 0) || (iVar9 != 0)) {
      *(int *)(DAT_000177f0 + 0x40e) = iVar6;
      *(int *)(lVar4 + 0x41a) = iVar9;
      uVar3 = iVar9 * 0x1c + iVar6 * 0x300;
      lVar4 = (**(code **)(DAT_000176f8 + 0x40))(6,uVar3);
      if (-1 < lVar4) {
        if ((ulonglong)uVar3 != 0) {
          FUN_00014200(local_res10,(ulonglong)uVar3,0);
        }
        lVar4 = DAT_000177f0;
        if (iVar6 != 0) {
          *(undefined1 **)(DAT_000177f0 + 0x406) = local_res10;
        }
        if (iVar9 != 0) {
          *(undefined1 **)(lVar4 + 0x412) = local_res10 + (uint)(iVar6 * 0x300);
        }
      }
    }
  }
  return;
}

