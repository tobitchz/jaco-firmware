
undefined4 FUN_fff3e9f3(undefined4 param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  local_8 = 0;
  local_14 = 0;
  out(0x80,0xc0a);
  iVar2 = FUN_fff31bc7(&local_10);
  if ((iVar2 == 0) && (local_10 == 0x11)) {
    FUN_fff42d6a();
  }
  else {
    FUN_fff35c06(param_1,&DAT_fff7fd7c,&local_18);
    iVar3 = FUN_fff42d6a();
    iVar2 = local_18;
    local_c = CONCAT22(local_c._2_2_,(undefined2)local_14);
    if (iVar3 == 0) {
      local_8 = FUN_fff3e999();
      uVar4 = *(uint *)(local_18 + 0x1c);
      uVar6 = 0;
      FUN_fff3720d();
      rdmsr(0x35);
      uVar4 = (uint)((byte)(uVar4 >> 4) & 7);
      if ((local_c >> 1 & 7) != uVar4) {
        local_c = local_c ^ (uVar4 * 2 ^ local_c) & 0xe;
        uVar6 = 3;
      }
      uVar4 = (uint)((byte)(*(uint *)(local_18 + 0x1c) >> 10) & 1);
      bVar7 = (local_c >> 5 & 1) != uVar4;
      if (bVar7) {
        local_c = local_c ^ (uVar4 << 5 ^ local_c) & 0x20;
      }
      uVar1 = rdmsr(0x194);
      iVar3 = (int)((ulonglong)uVar1 >> 0x20);
      uVar5 = local_c & 0xffffefff;
      uVar4 = (uint)((byte)(*(uint *)(local_18 + 0x1c) >> 9) & 1);
      bVar8 = (local_c >> 0xd & 1) != uVar4;
      local_c = uVar5;
      if (bVar8) {
        local_c = uVar5 ^ (uVar4 << 0xd ^ uVar5) & 0x2000;
      }
      local_8 = local_8 | uVar6 | (uint)bVar7 | (uint)bVar8;
      local_18 = iVar3;
      if (local_8 != 0) {
        local_14 = local_c & 0xffff;
        iVar3 = FUN_fff42d6a();
        if (iVar3 < 0) {
          local_8 = 0;
        }
      }
    }
    FUN_fff3725f();
    FUN_fff42e16(0);
    uVar4 = FUN_fff3e959((byte)(*(uint *)(iVar2 + 0x1c) >> 0xb) & 1);
    local_8 = local_8 | uVar4;
    if (local_8 != 0) {
      out(0x80,0xc13);
      FUN_fff34621();
    }
    FUN_fff42d6a();
    out(0x80,0xc14);
  }
  return 0;
}

