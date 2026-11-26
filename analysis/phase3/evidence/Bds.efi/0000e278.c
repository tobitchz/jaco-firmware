
ulonglong FUN_0000e278(undefined8 param_1)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  ulonglong uVar3;
  longlong local_res10 [3];
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  
  local_14 = 0x6459;
  local_18 = 0x964e5b21;
  local_12 = 0x11d2;
  local_10 = 0x8e;
  local_f = 0x39;
  local_e = 0;
  local_d = 0xa0;
  local_c = 0xc9;
  local_b = 0x69;
  local_a = 0x72;
  local_9 = 0x3b;
  uVar2 = (**(code **)(DAT_00015df0 + 0x98))(param_1,&local_18,local_res10);
  if (-1 < (longlong)uVar2) {
    uVar3 = (*(longlong *)(*(longlong *)(local_res10[0] + 8) + 0x18) + 1) *
            (ulonglong)*(uint *)(*(longlong *)(local_res10[0] + 8) + 0xc);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar3;
    uVar2 = SUB168(ZEXT816(0x431bde82d7b634db) * auVar1,0);
    if (uVar3 / 1000000 < 0x7d01) {
      return CONCAT71(SUB167(ZEXT816(0x431bde82d7b634db) * auVar1,1),1);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}

