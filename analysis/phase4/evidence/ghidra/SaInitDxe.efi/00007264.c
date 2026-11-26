
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00007264(byte *param_1,undefined1 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  byte bVar16;
  short sVar17;
  short sVar18;
  undefined8 uVar19;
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
  undefined1 *local_70;
  undefined8 local_68;
  code *local_60;
  code *local_58;
  undefined8 local_50;
  undefined1 *local_48;
  undefined1 *local_40;
  
  sVar17 = 0xcf8;
  local_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_c4[1] = 0;
  local_c4[2] = 0;
  local_c4[3] = 0;
  local_c4[4] = 0;
  local_88 = FUN_0000203c;
  local_80 = FUN_00002044;
  local_78 = FUN_00002034;
  local_70 = &LAB_00002038;
  uVar19 = 0x8000000000000003;
  local_68 = 0x1ffc;
  local_60 = FUN_0000201c;
  local_48 = &LAB_00007b40;
  local_40 = &LAB_00007b48;
  local_58 = FUN_00001fe4;
  local_50 = 0x1ff0;
  FUN_00002044(0xcf8,0x80000048);
  sVar18 = sVar17 + 4;
  uVar1 = FUN_0000203c(sVar18);
  if ((uVar1 & 1) != 0) {
    uVar1 = uVar1 & 0xfffffffe;
    FUN_00002044(sVar17,0x80000060);
    uVar2 = FUN_0000203c(sVar18);
    if ((uVar2 & 1) != 0) {
      uVar2 = uVar2 & 0xfffffff8;
      uVar3 = FUN_00002034((undefined4 *)(ulonglong)(uVar2 + 0xbc));
      uVar4 = FUN_00002034((undefined4 *)(ulonglong)(uVar2 + 0x94));
      bVar16 = 0x20;
      lVar12 = FUN_00001fe4((ulonglong)uVar4,0x20);
      uVar4 = FUN_00002034((undefined4 *)(ulonglong)(uVar2 + 0x90));
      uVar5 = FUN_00002034((undefined4 *)(ulonglong)(uVar2 + 0x9c));
      lVar13 = FUN_00001fe4((ulonglong)uVar5,bVar16);
      uVar5 = FUN_00002034((undefined4 *)(ulonglong)(uVar2 + 0x98));
      uVar6 = FUN_00002034((undefined4 *)(ulonglong)(uVar2 + 0xa4));
      lVar14 = FUN_00001fe4((ulonglong)uVar6,bVar16);
      uVar2 = FUN_00002034((undefined4 *)(ulonglong)(uVar2 + 0xa0));
      uVar6 = FUN_00002034((undefined4 *)(ulonglong)(uVar1 + 0x5024));
      uVar7 = FUN_00002034((undefined4 *)(ulonglong)(uVar1 + 0x5000));
      uVar8 = FUN_00002034((undefined4 *)(ulonglong)(uVar1 + 0x5004));
      uVar9 = FUN_00002034((undefined4 *)(ulonglong)(uVar1 + 0x5008));
      uVar10 = FUN_00002034((undefined4 *)(ulonglong)(uVar1 + 0x500c));
      uVar11 = FUN_00002034((undefined4 *)(ulonglong)(uVar1 + 0x5010));
      local_res18[0] = 0;
      uVar15 = FUN_00004368((longlong)&local_88,param_1,local_res18,uVar3,lVar12 + (ulonglong)uVar4,
                            lVar13 + (ulonglong)uVar5,lVar14 + (ulonglong)uVar2,uVar6,uVar7,uVar8,
                            uVar9,uVar10,uVar11,&local_b0,(longlong)(local_c4 + 1),
                            (ulonglong)in_stack_fffffffffffffee4 << 0x20,(ushort *)local_res20,
                            (ushort *)local_d4,(ushort *)local_c8,(ushort *)local_cc,
                            (ushort *)local_d0,local_c4,local_d8);
      *param_2 = 0;
      param_2[1] = local_res20[0];
      param_2[2] = local_d4[0];
      if ((char)uVar15 != '\0') {
        uVar19 = 0;
      }
      param_2[3] = local_c8[0];
      param_2[4] = local_cc[0];
      param_2[5] = local_d0[0];
      *(uint *)(param_2 + 8) = local_c4[0];
      *(ushort *)(param_2 + 6) = local_d8[0];
    }
  }
  return uVar19;
}

