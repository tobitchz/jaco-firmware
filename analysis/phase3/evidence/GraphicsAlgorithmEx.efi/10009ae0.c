
undefined8 FUN_10009ae0(ulonglong param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4)

{
  ulonglong uVar1;
  ulonglong local_res18;
  undefined8 local_res20;
  longlong local_c8;
  char local_b8 [16];
  undefined8 local_a8;
  ulonglong *local_a0;
  ulonglong local_78;
  ulonglong local_68;
  ulonglong local_60;
  ulonglong local_58;
  code *local_50;
  code *local_48;
  longlong local_40;
  ulonglong local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  if ((DAT_1000fff0 & param_1) != 0) {
    uVar1 = 0x88;
    local_res18 = param_3;
    local_res20 = param_4;
    FUN_10005210(local_b8,0x88);
    local_50 = FUN_10009d00;
    local_b8[0] = '\x01';
    local_78 = 0x47;
    local_c8 = DAT_1000fff8;
    if (DAT_1000fff8 == 0) {
      local_c8 = *(longlong *)(DAT_1000f7c0 + 0x50);
    }
    if (local_c8 != 0) {
      local_78 = (ulonglong)*(int *)(*(longlong *)(local_c8 + 0x48) + 8);
      local_40 = local_c8;
      local_48 = *(code **)(local_c8 + 0x28);
    }
    local_18 = local_78;
    local_20 = local_78 >> 4 & 0xf;
    local_68 = local_20 << 4 | 7;
    local_60 = local_20 << 4 | 0xf;
    local_58 = local_20 << 4 | 0xe;
    local_28 = local_68;
    if ((param_1 & 2) != 0) {
      local_28 = local_60;
    }
    if ((param_1 & 0x80000000) != 0) {
      local_28 = local_58;
    }
    local_a8 = param_2;
    local_a0 = &local_res18;
    if (local_48 != (code *)0x0) {
      local_78 = local_28;
      uVar1 = local_28;
      (*local_48)(local_40);
    }
    FUN_1000a850(local_b8,uVar1,param_3,param_4);
    if (local_48 != (code *)0x0) {
      (*local_48)(local_40,local_18);
    }
  }
  return 0;
}

