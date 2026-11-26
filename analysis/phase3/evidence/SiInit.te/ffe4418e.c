
byte * FUN_ffe4418e(void)

{
  ulonglong uVar1;
  undefined8 uVar2;
  short sVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  undefined4 extraout_EDX;
  byte bVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  uint local_38;
  int local_28 [3];
  int local_1c;
  code *local_18;
  int local_14;
  undefined1 local_10 [4];
  uint local_c;
  char local_6;
  char local_5;
  
  out(0x80,0xc28);
  local_28[1] = 0;
  FUN_ffe2b4fc(&DAT_ffe45c58,0,local_10);
  FUN_ffe2b5a8(&DAT_ffe45aa8,local_28);
  FUN_ffe2b5a8(&DAT_ffe45b68,local_28 + 2);
  local_6 = '\0';
  uVar1 = rdmsr(0xce);
  if ((uVar1 & 0x800000000) == 0) {
    return (byte *)((uint)(uVar1 >> 0x20) & 8);
  }
  cVar4 = FUN_ffe3e5be();
  if (cVar4 != '\0') {
    uVar2 = rdmsr(0x302);
    local_38 = (uint)((ulonglong)uVar2 >> 0x20) & 0xffff00ff;
    cVar4 = FUN_ffe3e0ab();
    if (cVar4 == '\0') {
      local_38 = local_38 | 0x200;
    }
    else {
      local_38 = local_38 | 0x8000;
    }
    wrmsr(0x302,CONCAT44(local_38,extraout_EDX));
  }
  iVar13 = local_28[2];
  pbVar7 = (byte *)(local_28[0] + 0x24);
  if ((*pbVar7 & 1) == 0) {
    uVar1 = rdmsr(0x110);
    if ((uVar1 & 1) != 0) {
      pbVar9 = (byte *)((uint)uVar1 & 2);
      bVar14 = (uVar1 & 2) == 0;
      goto LAB_ffe4441d;
    }
    pbVar9 = (byte *)((uint)uVar1 & 0xfffffffd | 1);
    wrmsr(0x110,uVar1 & 0xfffffffffffffffd | 1);
  }
  else {
    local_18 = *(code **)(local_28[2] + 0x48);
    uVar1 = rdmsr(0x110);
    if ((uVar1 & 1) == 0) {
      if (((((*(uint *)(local_28[2] + 0x1c) & 2) != 0) && ((*(uint *)(local_28[2] + 0x1c) & 4) != 0)
           ) && (local_18 != (code *)0x0)) &&
         (iVar8 = (*local_18)(1,*(undefined1 *)(local_28[2] + 0x50),0,0), iVar8 == 0)) {
        uVar12 = 0;
        do {
          cVar4 = FUN_ffe4561d(&local_c);
          if (cVar4 != '\0') break;
          uVar12 = uVar12 + 1;
        } while (uVar12 < 10);
        bVar11 = 0;
        local_1c = 4;
        do {
          (*local_18)(2,0,local_c >> (bVar11 & 0x1f),0);
          bVar11 = bVar11 + 8;
          local_1c = local_1c + -1;
        } while (local_1c != 0);
        (*local_18)(3,0,0,&local_5);
        if (local_5 != '\0') {
          local_6 = '\x01';
        }
        FUN_ffe44479();
        local_c = 0;
        (*local_18)(1,*(undefined1 *)(local_28[2] + 0x51),0,0);
        (*local_18)(3,0,0,&local_5);
        iVar13 = local_28[2];
        if (local_5 != '\0') {
          local_6 = '\x01';
        }
      }
      wrmsr(0x111,*(undefined8 *)(iVar13 + 0x20));
      wrmsr(0x112,*(undefined8 *)(iVar13 + 0x28));
      wrmsr(0x113,*(undefined8 *)(iVar13 + 0x30));
      local_28[0] = *(int *)(iVar13 + 0x3c);
      wrmsr(0x114,*(undefined8 *)(iVar13 + 0x38));
      wrmsr(0x110,uVar1 | 3);
    }
    else if ((uVar1 & 2) == 0) {
      local_6 = '\x01';
    }
    pbVar9 = (byte *)FUN_ffe2b52b(&local_14);
    if (((pbVar9 == (byte *)0x0) && (local_14 == 0x11)) && (pbVar9 = pbVar7, (*pbVar7 & 8) != 0)) {
      uVar1 = rdmsr(0x11f);
      pbVar9 = (byte *)((uint)uVar1 | 1);
      wrmsr(0x11f,uVar1 | 1);
    }
  }
  bVar14 = local_6 == '\0';
LAB_ffe4441d:
  if (!bVar14) {
    FUN_ffe3cbef();
    sVar3 = (short)local_28[1];
    uVar5 = in(sVar3);
    uVar6 = in(sVar3 + 4);
    out(sVar3,uVar5 | 0x8000);
    out(sVar3 + 4,uVar6 & 0xc3ff);
    out(0x80,0xc29);
    piVar10 = (int *)FUN_ffe3be43();
    pbVar9 = (byte *)(**(code **)(*piVar10 + 0x80))(0,0,0,0);
  }
  return pbVar9;
}

