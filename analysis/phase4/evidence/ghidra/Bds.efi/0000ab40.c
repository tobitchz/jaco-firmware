
void FUN_0000ab40(longlong param_1)

{
  char *pcVar1;
  longlong *plVar2;
  ushort uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  ushort uVar7;
  ushort uVar9;
  longlong *plVar10;
  bool bVar11;
  longlong local_res8;
  ushort local_res10 [4];
  ulonglong uVar8;
  
  local_res8 = 0;
  if (param_1 == 0) {
    return;
  }
  lVar4 = FUN_000068dc(u_BootOrder_00015ff8,&DAT_00015c40,0,(undefined8 *)local_res10,&local_res8);
  if (lVar4 < 0) {
    return;
  }
  uVar8 = 0;
  local_res10[0] = local_res10[0] >> 1;
  if (local_res10[0] != 0) {
    do {
      if (*(short *)(local_res8 + uVar8 * 2) == *(short *)(*(longlong *)(param_1 + 0x10) + 0x40))
      break;
      uVar7 = (short)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
    } while (uVar7 < local_res10[0]);
  }
  uVar7 = (ushort)uVar8;
  plVar6 = (longlong *)0x0;
  plVar10 = DAT_0001a668;
  if (uVar7 != local_res10[0]) {
LAB_0000ac75:
    if ((plVar10 != (longlong *)0x0) && (uVar7 != 0)) {
      uVar3 = 0;
      do {
        uVar9 = uVar3;
        if (*(short *)(local_res8 + (ulonglong)uVar9 * 2) == (short)plVar10[8]) {
          pcVar1 = (char *)plVar10[4];
          if (pcVar1 == (char *)0x0) {
            bVar11 = plVar10[0xc] != 0;
          }
          else {
            bVar11 = *pcVar1 == '\x05';
          }
          plVar6 = plVar10;
          if (bVar11) {
            if (pcVar1 == (char *)0x0) {
              bVar11 = plVar10[0xc] != 0;
            }
            else {
              bVar11 = *pcVar1 == '\x05';
            }
            plVar5 = plVar10;
            plVar6 = (longlong *)0x0;
            if (bVar11) goto LAB_0000ac51;
          }
          break;
        }
        uVar3 = uVar9 + 1;
      } while ((ushort)(uVar9 + 1) < uVar7);
      goto LAB_0000ac6f;
    }
    goto LAB_0000ac7e;
  }
LAB_0000ace0:
  (**(code **)(DAT_000178a8 + 0x48))(local_res8);
  return;
  while (plVar5 = plVar2, plVar6 = plVar10, plVar2 != (longlong *)0x0) {
LAB_0000ac51:
    plVar2 = (longlong *)*plVar5;
    plVar6 = plVar5;
    if ((short)plVar10[8] != (short)plVar2[8]) break;
  }
LAB_0000ac6f:
  plVar10 = (longlong *)*plVar10;
  if (uVar7 <= (ushort)(uVar9 + 1)) goto LAB_0000ac7e;
  goto LAB_0000ac75;
LAB_0000ac7e:
  plVar10 = *(longlong **)(param_1 + 0x10);
  plVar10[1] = (longlong)plVar6;
  if (plVar6 == (longlong *)0x0) {
    *plVar10 = (longlong)DAT_0001a668;
    plVar6 = plVar10;
    if (DAT_0001a668 != (longlong *)0x0) {
      DAT_0001a668[1] = (longlong)plVar10;
      plVar6 = DAT_0001a670;
    }
  }
  else {
    *plVar10 = *plVar6;
    plVar5 = plVar10;
    if (plVar6 != DAT_0001a670) {
      *(longlong **)(*plVar6 + 8) = plVar10;
      plVar5 = DAT_0001a670;
    }
    DAT_0001a670 = plVar5;
    *plVar6 = (longlong)plVar10;
    plVar10 = DAT_0001a668;
    plVar6 = DAT_0001a670;
  }
  DAT_0001a670 = plVar6;
  DAT_0001a668 = plVar10;
  DAT_0001a660 = DAT_0001a660 + 1;
  goto LAB_0000ace0;
}

