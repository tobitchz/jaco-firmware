
void FUN_10004320(short *param_1,ushort param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int aiStack_78 [8];
  int local_58;
  
  for (local_58 = 0; local_58 < 8; local_58 = local_58 + 1) {
    aiStack_78[local_58] = local_58 * (uint)param_2;
  }
  iVar1 = *param_1 * 0x2d41 >> 0xe;
  iVar2 = param_1[aiStack_78[4]] * 0x2d41 >> 0xe;
  iVar3 = (int)param_1[aiStack_78[2]];
  iVar4 = (iVar3 + param_1[aiStack_78[6]]) * 0x2d41 >> 0xe;
  iVar5 = (int)param_1[aiStack_78[1]];
  iVar8 = iVar5 + param_1[aiStack_78[3]];
  iVar6 = (iVar8 + param_1[aiStack_78[5]] + (int)param_1[aiStack_78[7]]) * 0x2d41 >> 0xe;
  iVar7 = ((int)param_1[aiStack_78[3]] + (int)param_1[aiStack_78[5]]) * 0x2d41 >> 0xe;
  iVar9 = iVar1 + iVar2;
  iVar1 = iVar1 - iVar2;
  iVar2 = (iVar3 + iVar4) * 0x22a3 >> 0xe;
  iVar3 = (iVar3 - iVar4) * 0x539f >> 0xe;
  iVar10 = iVar5 + iVar7;
  iVar5 = iVar5 - iVar7;
  iVar4 = (iVar8 + iVar6) * 0x22a3 >> 0xe;
  iVar6 = (iVar8 - iVar6) * 0x539f >> 0xe;
  iVar7 = iVar9 + iVar2;
  iVar9 = iVar9 - iVar2;
  iVar8 = iVar1 + iVar3;
  iVar1 = iVar1 - iVar3;
  iVar2 = (iVar10 + iVar4) * 0x20a0 >> 0xe;
  iVar3 = (iVar10 - iVar4) * 0xa406 >> 0xe;
  iVar4 = (iVar5 + iVar6) * 0x267c >> 0xe;
  iVar5 = (iVar5 - iVar6) * 0x3999 >> 0xe;
  *param_1 = (short)(iVar7 + iVar2 >> 1);
  param_1[aiStack_78[7]] = (short)(iVar7 - iVar2 >> 1);
  param_1[aiStack_78[1]] = (short)(iVar8 + iVar4 >> 1);
  param_1[aiStack_78[6]] = (short)(iVar8 - iVar4 >> 1);
  param_1[aiStack_78[2]] = (short)(iVar1 + iVar5 >> 1);
  param_1[aiStack_78[5]] = (short)(iVar1 - iVar5 >> 1);
  param_1[aiStack_78[3]] = (short)(iVar9 + iVar3 >> 1);
  param_1[aiStack_78[4]] = (short)(iVar9 - iVar3 >> 1);
  return;
}

