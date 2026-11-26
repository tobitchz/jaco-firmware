
void FUN_0000a9a0(longlong param_1)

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
  lVar4 = FUN_000068d4(u_BootOrder_00014598,&DAT_000141e0,0,(undefined8 *)local_res10,&local_res8);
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
  plVar10 = DAT_00018848;
  if (uVar7 != local_res10[0]) {
LAB_0000aad5:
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
            if (bVar11) goto LAB_0000aab1;
          }
          break;
        }
        uVar3 = uVar9 + 1;
      } while ((ushort)(uVar9 + 1) < uVar7);
      goto LAB_0000aacf;
    }
    goto LAB_0000aade;
  }
LAB_0000ab40:
  (**(code **)(DAT_00015df0 + 0x48))(local_res8);
  return;
  while (plVar5 = plVar2, plVar6 = plVar10, plVar2 != (longlong *)0x0) {
LAB_0000aab1:
    plVar2 = (longlong *)*plVar5;
    plVar6 = plVar5;
    if ((short)plVar10[8] != (short)plVar2[8]) break;
  }
LAB_0000aacf:
  plVar10 = (longlong *)*plVar10;
  if (uVar7 <= (ushort)(uVar9 + 1)) goto LAB_0000aade;
  goto LAB_0000aad5;
LAB_0000aade:
  plVar10 = *(longlong **)(param_1 + 0x10);
  plVar10[1] = (longlong)plVar6;
  if (plVar6 == (longlong *)0x0) {
    *plVar10 = (longlong)DAT_00018848;
    plVar6 = plVar10;
    if (DAT_00018848 != (longlong *)0x0) {
      DAT_00018848[1] = (longlong)plVar10;
      plVar6 = DAT_00018850;
    }
  }
  else {
    *plVar10 = *plVar6;
    plVar5 = plVar10;
    if (plVar6 != DAT_00018850) {
      *(longlong **)(*plVar6 + 8) = plVar10;
      plVar5 = DAT_00018850;
    }
    DAT_00018850 = plVar5;
    *plVar6 = (longlong)plVar10;
    plVar10 = DAT_00018848;
    plVar6 = DAT_00018850;
  }
  DAT_00018850 = plVar6;
  DAT_00018848 = plVar10;
  DAT_00018840 = DAT_00018840 + 1;
  goto LAB_0000ab40;
}

