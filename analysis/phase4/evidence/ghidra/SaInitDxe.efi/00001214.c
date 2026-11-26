
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00001214(undefined8 *param_1)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong local_res8;
  undefined8 local_b8;
  char local_af;
  undefined8 local_88;
  longlong local_80;
  byte local_72;
  byte local_71;
  undefined8 local_70;
  undefined8 local_50;
  undefined8 local_28;
  
  FUN_000021d0(DAT_0000c3a8,(longlong *)&DAT_00007d40,&local_res8);
  uVar4 = 0;
  if (DAT_0000c390 != '\0') {
    *(byte *)((longlong)param_1 + 0x25) = *(byte *)((longlong)param_1 + 0x25) | 1;
  }
  if (*(char *)(DAT_0000c380 + 0x79) == '\x01') {
    *(byte *)((longlong)param_1 + 0x25) = *(byte *)((longlong)param_1 + 0x25) | 2;
  }
  else {
    *(byte *)((longlong)param_1 + 0x25) = *(byte *)((longlong)param_1 + 0x25) & 0xfd;
  }
  if ((char *)((longlong)param_1 + 10) != s_INTEL_00007eb0) {
    FUN_00007c30((undefined8 *)((longlong)param_1 + 10),(undefined8 *)s_INTEL_00007eb0,6);
  }
  param_1[2] = DAT_00007f20;
  uVar8 = (ulonglong)_DAT_e0000048 & 0xfffffffe;
  if (((byte)uVar8 & 6) == 4) {
    uVar8 = ((ulonglong)_DAT_e0000048 & 0xfffff000) + ((ulonglong)_DAT_e000004c << 0x20);
  }
  uVar2 = _DAT_e0000050 >> 8;
  if (uVar2 < 0xf0) {
    uVar7 = (uint)uVar2 << 0x19;
  }
  else {
    uVar7 = (uVar2 - 0xef) * 0x400000;
  }
  uVar2 = _DAT_e0000050 >> 6 & 3;
  uVar9 = uVar4;
  if (uVar2 < 4) {
    uVar9 = (ulonglong)(uint)((1 << (sbyte)uVar2) << 0x14);
  }
  uVar5 = (ulonglong)(((_DAT_e00000bc & 0xfffffffe) - (int)uVar9) - uVar7);
  param_1[0x13] = uVar5;
  param_1[0x14] = ((ulonglong)uVar7 - 1) + uVar9 + uVar5;
  param_1[0xe] = **(undefined8 **)(local_res8 + 0x20);
  uVar9 = *(ulonglong *)(*(longlong *)(local_res8 + 0x20) + 8);
  param_1[0xf] = uVar9;
  if (uVar9 != 0) {
    param_1[0xe] = param_1[0xe] & 0xfffffffffffff000;
    param_1[0xf] = (uVar9 & 0xfffffffffffff000) + 0xfff;
  }
  param_1[7] = (ulonglong)*(uint *)(uVar8 + 0x5400) & 0xfffffffe;
  param_1[10] = (ulonglong)*(uint *)(uVar8 + 0x5410) & 0xfffffffe;
  if (&local_b8 != param_1) {
    FUN_00007c30(&local_b8,param_1,0xb0);
  }
  do {
    sVar3 = 0xff;
    if ((&DAT_00007f10)[uVar4 * 2] == CONCAT11(local_72,local_71)) {
      sVar3 = (&DAT_00007f12)[uVar4 * 2];
      break;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 3);
  if (((sVar3 == 0xff) || (local_80 == 0)) ||
     ((uVar2 = local_88._2_2_, sVar3 == 0x80 &&
      (*(int *)((ulonglong)local_71 * 0x1000 + 0xe0000000 + (ulonglong)local_72 * 0x8000) == -1))))
  {
    uVar2 = local_88._2_2_ - 8;
  }
  if ((0x10 < uVar2) || (local_88._2_2_ = 0, local_88._4_1_ == '\x01')) {
    local_88._2_2_ = uVar2;
  }
  FUN_00000f20((longlong)&local_70);
  FUN_000010cc((longlong)&local_50);
  FUN_000010cc((longlong)&local_28);
  puVar6 = &local_88;
  if (local_88._2_2_ != 0) {
    puVar6 = (undefined8 *)((longlong)&local_88 + (ulonglong)local_88._2_2_);
  }
  if (local_70._2_2_ != 0) {
    uVar4 = (ulonglong)local_70._2_2_;
    if ((uVar4 != 0) && (puVar6 != &local_70)) {
      FUN_00007c30(puVar6,&local_70,uVar4);
    }
    puVar6 = (undefined8 *)((longlong)puVar6 + uVar4);
  }
  if (local_50._2_2_ != 0) {
    uVar4 = (ulonglong)local_50._2_2_;
    if ((uVar4 != 0) && (puVar6 != &local_50)) {
      FUN_00007c30(puVar6,&local_50,uVar4);
    }
    puVar6 = (undefined8 *)((longlong)puVar6 + uVar4);
  }
  if (local_28._2_2_ != 0) {
    uVar4 = (ulonglong)local_28._2_2_;
    if ((uVar4 != 0) && (puVar6 != &local_28)) {
      FUN_00007c30(puVar6,&local_28,uVar4);
    }
    puVar6 = (undefined8 *)((longlong)puVar6 + uVar4);
  }
  uVar4 = (longlong)puVar6 - (longlong)&local_b8;
  cVar1 = local_b8._4_1_ - (char)uVar4;
  local_b8._4_4_ = (undefined4)uVar4;
  local_af = local_af + cVar1;
  if (((uVar4 & 0xffffffff) != 0) && (param_1 != &local_b8)) {
    FUN_00007c30(param_1,&local_b8,uVar4 & 0xffffffff);
  }
  return;
}

