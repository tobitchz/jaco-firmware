
longlong FUN_00000b04(undefined8 param_1,longlong *param_2,longlong param_3,ulonglong param_4,
                     longlong param_5,longlong param_6)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong local_28 [2];
  
  uVar2 = 0;
  local_28[0] = 0;
  lVar1 = (**(code **)(DAT_00002e78 + 0x40))(4,param_3 * param_4 * 4,local_28);
  if (-1 < lVar1) {
    if (param_4 != 0) {
      do {
        (**(code **)(DAT_00002e78 + 0x160))
                  (local_28[0] + uVar2 * param_3 * 4,param_6 + uVar2 * param_5 * 4,param_3 << 2);
        uVar2 = (ulonglong)((int)uVar2 + 1);
      } while (uVar2 < param_4);
    }
    *param_2 = local_28[0];
  }
  return lVar1;
}

