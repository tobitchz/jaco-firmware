
undefined8 FUN_000075c8(longlong param_1,ulonglong *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  byte bVar15;
  undefined8 uVar16;
  short sVar17;
  short sVar18;
  byte local_res18 [8];
  uint local_res20;
  uint in_stack_ffffffffffffff1c;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  code *local_98;
  code *local_90;
  code *local_88;
  undefined1 *local_80;
  undefined8 local_78;
  code *local_70;
  code *local_68;
  undefined8 local_60;
  undefined1 *local_58;
  undefined1 *local_50;
  
  sVar17 = 0xcf8;
  local_98 = FUN_0000203c;
  local_90 = FUN_00002044;
  local_88 = FUN_00002034;
  local_b8 = 0;
  local_80 = &LAB_00002038;
  local_b0 = 0;
  local_78 = 0x1ffc;
  local_a8 = 0;
  local_70 = FUN_0000201c;
  local_a0 = 0;
  local_58 = &LAB_00007b40;
  local_c8 = 0;
  local_50 = &LAB_00007b48;
  local_c4 = 0;
  local_68 = FUN_00001fe4;
  local_c0 = 0;
  local_bc = 0;
  uVar16 = 0x8000000000000003;
  local_60 = 0x1ff0;
  FUN_00002044(0xcf8,0x80000048);
  sVar18 = sVar17 + 4;
  uVar1 = FUN_0000203c(sVar18);
  if ((uVar1 & 1) != 0) {
    uVar1 = uVar1 & 0xfffffffe;
    FUN_00002044(sVar17,0x80000060);
    uVar2 = FUN_0000203c(sVar18);
    if ((uVar2 & 1) != 0) {
      uVar2 = uVar2 & 0xfffffff8;
      local_res20 = FUN_00002034((undefined4 *)(ulonglong)(uVar2 + 0xbc));
      uVar3 = FUN_00002034((undefined4 *)(ulonglong)(uVar2 + 0x94));
      bVar15 = 0x20;
      lVar11 = FUN_00001fe4((ulonglong)uVar3,0x20);
      uVar3 = FUN_00002034((undefined4 *)(ulonglong)(uVar2 + 0x90));
      uVar4 = FUN_00002034((undefined4 *)(ulonglong)(uVar2 + 0x9c));
      lVar12 = FUN_00001fe4((ulonglong)uVar4,bVar15);
      uVar4 = FUN_00002034((undefined4 *)(ulonglong)(uVar2 + 0x98));
      uVar5 = FUN_00002034((undefined4 *)(ulonglong)(uVar2 + 0xa4));
      lVar13 = FUN_00001fe4((ulonglong)uVar5,bVar15);
      uVar2 = FUN_00002034((undefined4 *)(ulonglong)(uVar2 + 0xa0));
      uVar5 = FUN_00002034((undefined4 *)(ulonglong)(uVar1 + 0x5024));
      uVar6 = FUN_00002034((undefined4 *)(ulonglong)(uVar1 + 0x5000));
      uVar7 = FUN_00002034((undefined4 *)(ulonglong)(uVar1 + 0x5004));
      uVar8 = FUN_00002034((undefined4 *)(ulonglong)(uVar1 + 0x5008));
      uVar9 = FUN_00002034((undefined4 *)(ulonglong)(uVar1 + 0x500c));
      uVar10 = FUN_00002034((undefined4 *)(ulonglong)(uVar1 + 0x5010));
      local_res18[0] = 0;
      uVar14 = FUN_00005d00((longlong)&local_98,(ushort)*(byte *)(param_1 + 1),
                            (ushort)*(byte *)(param_1 + 2),(ushort)*(byte *)(param_1 + 3),
                            (ushort)*(byte *)(param_1 + 4),(ushort)*(byte *)(param_1 + 5),
                            *(uint *)(param_1 + 8),*(ushort *)(param_1 + 6),local_res20,
                            lVar11 + (ulonglong)uVar3,lVar12 + (ulonglong)uVar4,
                            lVar13 + (ulonglong)uVar2,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,&local_b8
                            ,(longlong)&local_c8,(ulonglong)in_stack_ffffffffffffff1c << 0x20,
                            param_2,local_res18);
      uVar16 = 0x8000000000000003;
      if ((char)uVar14 != '\0') {
        uVar16 = 0;
      }
    }
  }
  return uVar16;
}

