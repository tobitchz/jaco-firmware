
undefined8 FUN_10005c30(int *param_1,undefined8 *param_2)

{
  longlong lVar1;
  ulonglong local_18;
  
  local_18 = 0;
  while( true ) {
    if (*(ulonglong *)(DAT_1000f7c0 + 0x68) <= local_18) {
      return 0x800000000000000e;
    }
    lVar1 = FUN_100074b0(param_1,(int *)(local_18 * 0x18 + *(longlong *)(DAT_1000f7c0 + 0x70)));
    if (lVar1 == 0) break;
    local_18 = local_18 + 1;
  }
  *param_2 = *(undefined8 *)(*(longlong *)(DAT_1000f7c0 + 0x70) + 0x10 + local_18 * 0x18);
  return 0;
}

