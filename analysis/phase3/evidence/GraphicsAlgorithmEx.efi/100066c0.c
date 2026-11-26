
longlong FUN_100066c0(longlong param_1,longlong param_2,uint param_3,longlong *param_4,
                     longlong *param_5)

{
  longlong local_38;
  longlong local_30;
  ulonglong local_28;
  ulonglong local_20;
  longlong local_18 [3];
  
  *param_4 = 0;
  if (param_5 != (longlong *)0x0) {
    *param_5 = 0;
  }
  local_18[0] = 0;
  local_38 = 0;
  local_30 = FUN_10005e10(param_1,(uint *)0x0,param_2,(uint *)0x0,&local_28,local_18,&local_38);
  if (-1 < local_30) {
    for (local_20 = 0; local_20 < local_28; local_20 = local_20 + 1) {
      if ((*(uint *)(local_38 + local_20 * 4) & param_3) == param_3) {
        *param_4 = *param_4 + 1;
      }
    }
    if (*param_4 == 0) {
      local_30 = -0x7ffffffffffffff2;
    }
    else if (param_5 == (longlong *)0x0) {
      local_30 = 0;
    }
    else {
      local_30 = (**(code **)(DAT_1000f7b8 + 0x40))(4,*param_4 << 3,param_5);
      if (-1 < local_30) {
        *param_4 = 0;
        for (local_20 = 0; local_20 < local_28; local_20 = local_20 + 1) {
          if ((*(uint *)(local_38 + local_20 * 4) & param_3) == param_3) {
            *(undefined8 *)(*param_5 + *param_4 * 8) = *(undefined8 *)(local_18[0] + local_20 * 8);
            *param_4 = *param_4 + 1;
          }
        }
        local_30 = 0;
      }
    }
  }
  if (local_18[0] != 0) {
    (**(code **)(DAT_1000f7b8 + 0x48))(local_18[0]);
  }
  if (local_38 != 0) {
    (**(code **)(DAT_1000f7b8 + 0x48))(local_38);
  }
  return local_30;
}

