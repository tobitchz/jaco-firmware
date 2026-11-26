
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000335c(void)

{
  undefined4 *puVar1;
  undefined4 local_res8 [2];
  undefined4 local_res10 [6];
  
  local_res10[0] = 0;
  if (DAT_0000c2e0 != 0) {
    DAT_0000c2e0 = DAT_0000c2e0 | 0x4000;
  }
  if (DAT_0000a100 != 0) {
    DAT_0000a100 = DAT_0000a100 | 0x4000;
  }
  local_res8[0] = CONCAT22(DAT_0000c2e0,DAT_0000a100);
  puVar1 = (undefined4 *)(ulonglong)(((uint)_DAT_e0000048 & 0xfffffffe) + 0x5d30);
  *puVar1 = local_res8[0];
  (*(code *)*DAT_00008930)(DAT_00008930,3,2,puVar1,local_res8,local_res10);
  return;
}

