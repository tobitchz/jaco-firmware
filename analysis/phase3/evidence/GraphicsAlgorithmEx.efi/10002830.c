
undefined8
FUN_10002830(char *param_1,undefined8 param_2,longlong *param_3,uint *param_4,uint *param_5,
            uint *param_6,uint *param_7)

{
  bool bVar1;
  undefined7 extraout_var;
  ulonglong uVar2;
  undefined1 *puVar3;
  longlong lVar4;
  uint local_40;
  longlong local_38;
  uint local_30 [2];
  undefined8 local_28;
  int local_20;
  uint local_1c;
  int local_18;
  
  local_28 = 0x8000000000000003;
  local_18 = 0;
  local_20 = 0;
  local_30[0] = 0;
  local_1c = 0;
  bVar1 = FUN_10002c40(param_1,local_30,&local_1c);
  local_38 = CONCAT71(extraout_var,bVar1);
  *param_5 = local_1c;
  if (local_38 != 0) {
    local_18 = 0x10 - local_30[0] % 0x10;
    if (local_18 == 0x10) {
      local_18 = 0;
    }
    local_20 = 0x10 - local_1c % 0x10;
    if (local_20 == 0x10) {
      local_20 = 0;
    }
    *param_6 = local_30[0];
    *param_7 = local_30[0] + local_18;
    uVar2 = FUN_1000be00((ulonglong)*param_7,(ulonglong)(local_1c + local_20));
    if (uVar2 < 0x40000000) {
      uVar2 = FUN_1000be00(uVar2,4);
      local_40 = (uint)uVar2;
      if (*param_3 == 0) {
        *param_4 = local_40;
        puVar3 = FUN_10005100(uVar2 & 0xffffffff);
        *param_3 = (longlong)puVar3;
        if (*param_3 == 0) {
          local_28 = 0x8000000000000009;
          local_38 = 0;
        }
      }
      else if (*param_4 < local_40) {
        *param_4 = local_40;
        local_38 = 0;
        local_28 = 0x8000000000000005;
      }
      if (local_38 == 1) {
        (**(code **)(DAT_1000f7b8 + 0x168))(*param_3,uVar2,0);
        lVar4 = FUN_10002af0(0,0,param_1,*param_3,*param_7,local_1c + local_20);
        if (lVar4 != 0) {
          local_28 = 0;
        }
      }
    }
    else {
      local_28 = 0x8000000000000003;
    }
  }
  return local_28;
}

