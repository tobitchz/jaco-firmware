
undefined4 FUN_ffe3a1ac(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  out(0x80,0xc43);
  iVar2 = FUN_ffe3bf6b();
  iVar3 = DAT_ffe4c214;
  if (iVar2 == 0) {
    return 0x80000009;
  }
  puVar1 = (uint *)(DAT_ffe4c214 + 0x60);
  *(char *)(DAT_ffe4c214 + 100) = (char)(*(uint *)(DAT_ffe4c21c + 0x1c) >> 6);
  *puVar1 = *puVar1 ^ (*(uint *)(DAT_ffe4c218 + 0x1c) >> 10 ^ *puVar1) & 3;
  uVar4 = (*(uint *)(DAT_ffe4c218 + 0x1c) >> 6 ^ *puVar1) & 0xc ^ *puVar1;
  *puVar1 = uVar4;
  uVar4 = (*(uint *)(DAT_ffe4c21c + 0x1c) ^ uVar4) & 0x30 ^ uVar4;
  *puVar1 = uVar4;
  uVar4 = (*(int *)(DAT_ffe4c220 + 0x1c) * 2 ^ uVar4) & 0xc0 ^ uVar4;
  *puVar1 = uVar4;
  uVar4 = (*(int *)(DAT_ffe4c220 + 0x1c) << 5 ^ uVar4) & 0x300 ^ uVar4;
  *puVar1 = uVar4;
  *puVar1 = (*(int *)(DAT_ffe4c224 + 0x8c) << 9 ^ uVar4) & 0x400 ^ uVar4;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(uint **)(iVar2 + 8) = puVar1;
  *(int *)(iVar2 + 0x18) = iVar3 + 0x18;
  *(int *)(iVar2 + 0x20) = iVar3 + 0x68;
  *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) | *(byte *)(iVar3 + 8) & 1;
  iVar3 = FUN_ffe2b2e6();
  if (iVar3 != 0) {
    FUN_ffe2b39c(iVar2,0x30);
  }
  out(0x80,0xc44);
  return 0;
}

