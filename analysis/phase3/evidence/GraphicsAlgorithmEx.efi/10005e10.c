
longlong FUN_10005e10(longlong param_1,uint *param_2,longlong param_3,uint *param_4,
                     ulonglong *param_5,longlong *param_6,longlong *param_7)

{
  longlong lVar1;
  ulonglong local_60;
  char local_58;
  longlong local_50;
  ulonglong local_48;
  ulonglong local_40;
  longlong local_38;
  longlong local_30;
  ulonglong local_28;
  ulonglong local_20;
  ulonglong local_18 [3];
  
  local_58 = '\0';
  if (param_2 != (uint *)0x0) {
    *param_2 = 0xffffffff;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = 0xffffffff;
  }
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  local_30 = (**(code **)(DAT_1000f7b8 + 0x138))(0,0,0,param_5,param_6);
  if ((local_30 < 0) ||
     (local_30 = (**(code **)(DAT_1000f7b8 + 0x40))(4,*param_5 << 2,param_7), local_30 < 0)) {
    if (*param_7 != 0) {
      (**(code **)(DAT_1000f7b8 + 0x48))(*param_7);
    }
    if (*param_6 != 0) {
      (**(code **)(DAT_1000f7b8 + 0x48))(*param_6);
    }
    *param_5 = 0;
    *param_6 = 0;
    *param_7 = 0;
  }
  else {
    for (local_20 = 0; local_20 < *param_5; local_20 = local_20 + 1) {
      *(undefined4 *)(*param_7 + local_20 * 4) = 0;
      if (((param_1 != 0) && (param_2 != (uint *)0x0)) &&
         (*(longlong *)(*param_6 + local_20 * 8) == param_1)) {
        *param_2 = (uint)local_20;
        local_58 = '\x01';
      }
      if (((param_3 != 0) && (param_4 != (uint *)0x0)) &&
         (*(longlong *)(*param_6 + local_20 * 8) == param_3)) {
        *param_4 = (uint)local_20;
      }
    }
    for (local_20 = 0; local_20 < *param_5; local_20 = local_20 + 1) {
      local_30 = (**(code **)(DAT_1000f7b8 + 0x130))
                           (*(undefined8 *)(*param_6 + local_20 * 8),&local_50,local_18);
      if (-1 < local_30) {
        for (local_48 = 0; local_48 < local_18[0]; local_48 = local_48 + 1) {
          lVar1 = FUN_100074b0(*(int **)(local_50 + local_48 * 8),(int *)&DAT_1000c998);
          if (lVar1 == 0) {
            *(uint *)(*param_7 + local_20 * 4) = *(uint *)(*param_7 + local_20 * 4) | 1;
          }
          lVar1 = FUN_100074b0(*(int **)(local_50 + local_48 * 8),(int *)&DAT_1000cab8);
          if (lVar1 == 0) {
            *(uint *)(*param_7 + local_20 * 4) = *(uint *)(*param_7 + local_20 * 4) | 2;
          }
          lVar1 = FUN_100074b0(*(int **)(local_50 + local_48 * 8),(int *)&DAT_1000cb58);
          if (lVar1 == 0) {
            *(uint *)(*param_7 + local_20 * 4) = *(uint *)(*param_7 + local_20 * 4) | 0x10;
          }
          lVar1 = FUN_100074b0(*(int **)(local_50 + local_48 * 8),(int *)&DAT_1000cb68);
          if (lVar1 == 0) {
            *(uint *)(*param_7 + local_20 * 4) = *(uint *)(*param_7 + local_20 * 4) | 0x20;
          }
          lVar1 = FUN_100074b0(*(int **)(local_50 + local_48 * 8),(int *)&DAT_1000cb08);
          if (lVar1 == 0) {
            *(uint *)(*param_7 + local_20 * 4) = *(uint *)(*param_7 + local_20 * 4) | 0x40;
          }
          lVar1 = FUN_100074b0(*(int **)(local_50 + local_48 * 8),(int *)&DAT_1000c988);
          if (lVar1 == 0) {
            *(uint *)(*param_7 + local_20 * 4) = *(uint *)(*param_7 + local_20 * 4) | 0x80;
          }
          local_30 = (**(code **)(DAT_1000f7b8 + 0x128))
                               (*(undefined8 *)(*param_6 + local_20 * 8),
                                *(undefined8 *)(local_50 + local_48 * 8),&local_38,&local_60);
          if (-1 < local_30) {
            for (local_28 = 0; local_28 < local_60; local_28 = local_28 + 1) {
              if ((param_1 != 0) && (*(longlong *)(local_38 + local_28 * 0x18) == param_1)) {
                if (((*(uint *)(local_38 + 0x10 + local_28 * 0x18) & 0x10) == 0x10) &&
                   (*(uint *)(*param_7 + local_20 * 4) = *(uint *)(*param_7 + local_20 * 4) | 0x280,
                   local_58 != '\0')) {
                  *(uint *)(*param_7 + (ulonglong)*param_2 * 4) =
                       *(uint *)(*param_7 + (ulonglong)*param_2 * 4) | 4;
                }
                if (((*(uint *)(local_38 + 0x10 + local_28 * 0x18) & 8) == 8) && (local_58 != '\0'))
                {
                  *(uint *)(*param_7 + (ulonglong)*param_2 * 4) =
                       *(uint *)(*param_7 + (ulonglong)*param_2 * 4) | 8;
                }
                if (((param_3 != 0) && (*(longlong *)(*param_6 + local_20 * 8) == param_3)) &&
                   ((*(uint *)(local_38 + 0x10 + local_28 * 0x18) & 8) == 8)) {
                  for (local_40 = 0; local_40 < *param_5; local_40 = local_40 + 1) {
                    if (*(longlong *)(*param_6 + local_40 * 8) ==
                        *(longlong *)(local_38 + 8 + local_28 * 0x18)) {
                      *(uint *)(*param_7 + local_40 * 4) =
                           *(uint *)(*param_7 + local_40 * 4) | 0x480;
                    }
                  }
                }
              }
              if ((param_1 == 0) && (*(longlong *)(local_38 + 8 + local_28 * 0x18) == param_3)) {
                if ((*(uint *)(local_38 + 0x10 + local_28 * 0x18) & 0x10) == 0x10) {
                  for (local_40 = 0; local_40 < *param_5; local_40 = local_40 + 1) {
                    if (*(longlong *)(*param_6 + local_40 * 8) ==
                        *(longlong *)(local_38 + local_28 * 0x18)) {
                      *(uint *)(*param_7 + local_40 * 4) = *(uint *)(*param_7 + local_40 * 4) | 4;
                    }
                  }
                }
                if ((*(uint *)(local_38 + 0x10 + local_28 * 0x18) & 8) == 8) {
                  *(uint *)(*param_7 + local_20 * 4) = *(uint *)(*param_7 + local_20 * 4) | 0x100;
                  for (local_40 = 0; local_40 < *param_5; local_40 = local_40 + 1) {
                    if (*(longlong *)(*param_6 + local_40 * 8) ==
                        *(longlong *)(local_38 + local_28 * 0x18)) {
                      *(uint *)(*param_7 + local_40 * 4) = *(uint *)(*param_7 + local_40 * 4) | 8;
                    }
                  }
                }
              }
            }
            (**(code **)(DAT_1000f7b8 + 0x48))(local_38);
          }
        }
        (**(code **)(DAT_1000f7b8 + 0x48))(local_50);
      }
    }
    local_30 = 0;
  }
  return local_30;
}

