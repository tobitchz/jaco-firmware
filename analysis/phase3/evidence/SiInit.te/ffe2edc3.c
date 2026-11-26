
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffe2edc3(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  int local_20;
  undefined1 local_1c [4];
  int local_18 [2];
  int local_10;
  int local_c;
  char local_6;
  byte local_5;
  
  out(0x80,0xa50);
  local_5 = 0;
  local_6 = '\x01';
  iVar2 = FUN_ffe2b4fc(&DAT_ffe45c38,0,&local_c);
  if ((iVar2 == 0) && (local_c != 0)) {
    iVar2 = FUN_ffe2b5a8(&DAT_ffe45828,local_18);
    if (iVar2 == 0) {
      local_5 = *(byte *)(local_18[0] + 0x1c) & 1;
    }
  }
  iVar2 = FUN_ffe2b4fc(&DAT_ffe45c58,0,local_1c);
  if ((iVar2 == 0) && (local_c != 0)) {
    iVar2 = FUN_ffe2b5a8(&DAT_ffe45808,&local_20);
    if (iVar2 == 0) {
      local_6 = *(char *)(local_20 + 0x50);
    }
  }
  piVar4 = &DAT_ffe4aaac;
  local_10 = 0x16;
  do {
    iVar2 = piVar4[-1];
    iVar1 = *piVar4;
    uVar5 = piVar4[2];
    if (iVar2 != -0x12f0000) {
      iVar2 = -0x20000000;
    }
    if ((local_5 == 1) && (iVar1 == 0x50fc)) {
      uVar5 = 0x87;
    }
    if ((local_6 != '\0') || (iVar1 != 0x5880)) {
      *(uint *)(iVar1 + iVar2) = *(uint *)(iVar1 + iVar2) & piVar4[1] | uVar5;
    }
    piVar4 = piVar4 + 4;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  puVar3 = (uint *)((_DAT_e0000068 & 0xfffffffe) + 0x328);
  *puVar3 = *puVar3 | 1;
  out(0x80,0xa5f);
  return 0x8000000a5f;
}

