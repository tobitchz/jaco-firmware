
undefined8 *
FUN_000038c8(longlong *param_1,undefined2 param_2,undefined4 *param_3,longlong param_4,int *param_5)

{
  short sVar1;
  ushort uVar2;
  undefined8 *puVar3;
  short *psVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  int *piVar8;
  ulonglong uVar9;
  
  puVar3 = FUN_00003718(param_1);
  lVar7 = 0;
  *(undefined4 *)(puVar3 + 2) = *param_3;
  psVar4 = (short *)((longlong)param_3 + 6);
  sVar1 = *(short *)((longlong)param_3 + 6);
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    lVar7 = lVar7 + 1;
    sVar1 = *psVar4;
  }
  uVar9 = lVar7 * 2 + 2;
  puVar5 = (undefined8 *)FUN_000065d0(uVar9);
  puVar3[3] = puVar5;
  FUN_00012700(puVar5,(undefined8 *)((longlong)param_3 + 6),uVar9);
  uVar2 = *(ushort *)(param_3 + 1);
  puVar5 = (undefined8 *)(lVar7 * 2 + 8 + (longlong)param_3);
  puVar3[5] = (ulonglong)uVar2;
  puVar6 = (undefined8 *)FUN_000065d0((ulonglong)uVar2);
  puVar3[4] = puVar6;
  FUN_00012700(puVar6,puVar5,puVar3[5]);
  piVar8 = (int *)((ulonglong)*(ushort *)(param_3 + 1) + (longlong)puVar5);
  *(undefined2 *)(puVar3 + 8) = param_2;
  uVar9 = (longlong)param_3 + (param_4 - (longlong)piVar8);
  *(int *)((longlong)puVar3 + 0x44) = *param_5;
  *param_5 = *param_5 + 0x100;
  if (3 < uVar9) {
    if (*piVar8 == 0x4f420000) {
      uVar9 = uVar9 - 4;
      *(undefined1 *)(puVar3 + 0xd) = 1;
      piVar8 = piVar8 + 1;
    }
    else if (*piVar8 == 0x4f470000) {
      uVar9 = uVar9 - 4;
      *(undefined1 *)(puVar3 + 0xd) = 1;
      *(undefined1 *)((longlong)puVar3 + 0x69) = 1;
      for (piVar8 = piVar8 + 1;
          ((8 < uVar9 && (*piVar8 == 0x4f4e0000)) && ((uint)piVar8[1] <= uVar9));
          piVar8 = (int *)((longlong)piVar8 + (ulonglong)(uint)piVar8[1])) {
        FUN_000038c8(param_1,param_2,piVar8 + 2,(ulonglong)(uint)piVar8[1] - 8,param_5);
        uVar9 = uVar9 - (uint)piVar8[1];
      }
    }
  }
  if (uVar9 == 0) {
    puVar3[6] = 0;
    puVar3[7] = 0;
  }
  else {
    puVar5 = (undefined8 *)FUN_000065d0(uVar9);
    puVar3[6] = puVar5;
    FUN_00012700(puVar5,(undefined8 *)piVar8,uVar9);
    puVar3[7] = uVar9;
  }
  return puVar3;
}

