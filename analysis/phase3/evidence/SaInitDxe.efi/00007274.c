
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00007274(byte *param_1,undefined1 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  short sVar12;
  short sVar13;
  undefined8 uVar14;
  byte local_res18 [8];
  undefined1 local_res20 [8];
  uint in_stack_fffffffffffffee4;
  ushort local_d8 [2];
  undefined1 local_d4 [4];
  undefined1 local_d0 [4];
  undefined1 local_cc [4];
  undefined1 local_c8 [4];
  uint local_c4 [5];
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  code *local_88;
  code *local_80;
  code *local_78;
  code *local_70;
  undefined1 *local_68;
  code *local_60;
  undefined1 *local_58;
  undefined1 *local_50;
  undefined1 *local_48;
  undefined1 *local_40;
  
  sVar12 = 0xcf8;
  local_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_c4[1] = 0;
  local_c4[2] = 0;
  local_c4[3] = 0;
  local_c4[4] = 0;
  local_88 = FUN_00002070;
  local_80 = FUN_00002078;
  local_78 = FUN_00002068;
  local_70 = FUN_0000206c;
  uVar14 = 0x8000000000000003;
  local_68 = &LAB_00002030;
  local_60 = FUN_00002050;
  local_48 = &LAB_00007ab4;
  local_40 = &LAB_00007abc;
  local_58 = &LAB_00002018;
  local_50 = &LAB_00002024;
  FUN_00002078(0xcf8,0x80000048);
  sVar13 = sVar12 + 4;
  uVar1 = FUN_00002070(sVar13);
  if ((uVar1 & 1) != 0) {
    uVar1 = uVar1 & 0xfffffffe;
    FUN_00002078(sVar12,0x80000060);
    uVar2 = FUN_00002070(sVar13);
    if ((uVar2 & 1) != 0) {
      uVar2 = uVar2 & 0xfffffff8;
      uVar3 = FUN_00002068((undefined4 *)(ulonglong)(uVar2 + 0xbc));
      uVar9 = FUN_0000206c((undefined8 *)(ulonglong)(uVar2 + 0x90));
      uVar10 = FUN_0000206c((undefined8 *)(ulonglong)(uVar2 + 0x98));
      uVar11 = FUN_0000206c((undefined8 *)(ulonglong)(uVar2 + 0xa0));
      uVar2 = FUN_00002068((undefined4 *)(ulonglong)(uVar1 + 0x5024));
      uVar4 = FUN_00002068((undefined4 *)(ulonglong)(uVar1 + 0x5000));
      uVar5 = FUN_00002068((undefined4 *)(ulonglong)(uVar1 + 0x5004));
      uVar6 = FUN_00002068((undefined4 *)(ulonglong)(uVar1 + 0x5008));
      uVar7 = FUN_00002068((undefined4 *)(ulonglong)(uVar1 + 0x500c));
      uVar8 = FUN_00002068((undefined4 *)(ulonglong)(uVar1 + 0x5010));
      local_res18[0] = 0;
      uVar9 = FUN_00004378((longlong)&local_88,param_1,local_res18,uVar3,uVar9,uVar10,uVar11,uVar2,
                           uVar4,uVar5,uVar6,uVar7,uVar8,&local_b0,(longlong)(local_c4 + 1),
                           (ulonglong)in_stack_fffffffffffffee4 << 0x20,(ushort *)local_res20,
                           (ushort *)local_d4,(ushort *)local_c8,(ushort *)local_cc,
                           (ushort *)local_d0,local_c4,local_d8);
      *param_2 = 0;
      param_2[1] = local_res20[0];
      if ((char)uVar9 != '\0') {
        uVar14 = 0;
      }
      param_2[2] = local_d4[0];
      param_2[3] = local_c8[0];
      param_2[4] = local_cc[0];
      param_2[5] = local_d0[0];
      *(uint *)(param_2 + 8) = local_c4[0];
      *(ushort *)(param_2 + 6) = local_d8[0];
    }
  }
  return uVar14;
}

