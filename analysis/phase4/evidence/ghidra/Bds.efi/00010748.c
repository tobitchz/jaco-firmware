
void FUN_00010748(ushort param_1,int *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ushort uVar4;
  ulonglong uVar5;
  uint *puVar6;
  bool bVar7;
  longlong local_res18;
  uint *local_res20;
  
  local_res20 = (uint *)0x0;
  local_res18 = 0;
  FUN_000068dc(u_UefiDevOrder_00016ee8,&DAT_00014810,0,&local_res18,(longlong *)&local_res20);
  puVar6 = local_res20;
  if (local_res20 < (uint *)(local_res18 + (longlong)local_res20)) {
    do {
      if (((uint)param_1 == *puVar6) &&
         (uVar4 = 0, puVar2 = DAT_0001a668, uVar5 = 0,
         ((ulonglong)(ushort)puVar6[1] - 2 & 0xfffffffffffffffc) != 0)) {
LAB_000107cc:
        do {
          puVar3 = puVar2;
          if (puVar3 != (undefined8 *)0x0) {
            if ((char *)puVar3[4] == (char *)0x0) {
              bVar7 = puVar3[0xc] != 0;
            }
            else {
              bVar7 = *(char *)puVar3[4] == '\x05';
            }
            puVar2 = (undefined8 *)*puVar3;
            if ((bVar7) || (*(short *)(puVar3 + 8) != *(short *)((longlong)puVar6 + uVar5 * 4 + 6)))
            goto LAB_000107cc;
            if ((*(byte *)(puVar3 + 2) & 1) != 0) {
              iVar1 = *param_2;
              *(int *)((longlong)puVar3 + 0x44) = iVar1;
              *param_2 = iVar1 + 0x100;
            }
          }
          uVar4 = uVar4 + 1;
          puVar2 = DAT_0001a668;
          uVar5 = (ulonglong)uVar4;
        } while ((ulonglong)uVar4 < (ulonglong)(ushort)puVar6[1] - 2 >> 2);
      }
      puVar6 = (uint *)((longlong)puVar6 + (ulonglong)(ushort)puVar6[1] + 4);
    } while (puVar6 < (uint *)(local_res18 + (longlong)local_res20));
  }
  if (local_res20 != (uint *)0x0) {
    (**(code **)(DAT_000178a8 + 0x48))(local_res20);
  }
  return;
}

