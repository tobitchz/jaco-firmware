
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00003328(void)

{
  ulonglong uVar1;
  undefined4 local_res8 [2];
  undefined4 local_res10 [6];
  
  uVar1 = (ulonglong)_DAT_e0000048 & 0xfffffffe;
  if (((byte)uVar1 & 6) == 4) {
    uVar1 = ((ulonglong)_DAT_e0000048 & 0xfffff000) + ((ulonglong)_DAT_e000004c << 0x20);
  }
  local_res10[0] = 0;
  if (DAT_0000c340 != 0) {
    DAT_0000c340 = DAT_0000c340 | 0x4000;
  }
  if (DAT_0000a160 != 0) {
    DAT_0000a160 = DAT_0000a160 | 0x4000;
  }
  local_res8[0] = CONCAT22(DAT_0000c340,DAT_0000a160);
  *(undefined4 *)(uVar1 + 0x5d30) = local_res8[0];
  (*(code *)*DAT_00008990)(DAT_00008990,3,2,(undefined4 *)(uVar1 + 0x5d30),local_res8,local_res10);
  return;
}

