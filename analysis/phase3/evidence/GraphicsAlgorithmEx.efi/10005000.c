
void FUN_10005000(ulonglong *param_1,ulonglong *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_1000f7c0 + 8);
  *param_2 = (ulonglong)(uVar1 & 0xffff);
  *param_1 = (ulonglong)(uVar1 >> 0x10);
  return;
}

