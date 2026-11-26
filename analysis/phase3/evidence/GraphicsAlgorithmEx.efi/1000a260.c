
void FUN_1000a260(longlong param_1,ulonglong param_2,ulonglong param_3,longlong param_4,
                 longlong param_5,undefined8 param_6)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  char local_a8 [16];
  longlong local_98;
  undefined8 local_90;
  ulonglong local_68;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  undefined8 local_40;
  undefined8 local_38;
  ulonglong local_30;
  ulonglong local_18;
  
  lVar1 = 0x88;
  uVar2 = param_3;
  lVar3 = param_4;
  FUN_10005210(local_a8,0x88);
  local_40 = *(undefined8 *)(param_3 + 8);
  local_38 = *(undefined8 *)(param_3 + 0x28);
  local_68 = (ulonglong)*(int *)(*(longlong *)(param_3 + 0x48) + 8);
  local_18 = local_68 >> 4 & 0xf;
  local_58 = local_18 << 4 | 7;
  local_50 = local_18 << 4 | 0xf;
  local_48 = local_18 << 4 | 0xe;
  local_98 = param_4;
  if (param_4 == 0) {
    local_a8[0] = '\x01';
    local_98 = param_5;
  }
  local_90 = param_6;
  local_30 = param_3;
  if (param_1 != -1) {
    (**(code **)(param_3 + 0x38))(param_3);
    lVar1 = param_1;
    uVar2 = param_2;
  }
  FUN_1000a850(local_a8,lVar1,uVar2,lVar3);
  return;
}

