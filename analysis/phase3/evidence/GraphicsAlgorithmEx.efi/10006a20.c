
longlong FUN_10006a20(longlong param_1,ulonglong *param_2,longlong *param_3)

{
  ulonglong local_58;
  longlong local_50;
  ulonglong local_48;
  char local_40;
  longlong local_38;
  ulonglong local_30;
  longlong local_28;
  ulonglong local_20;
  ulonglong local_18 [3];
  
  *param_2 = 0;
  *param_3 = 0;
  local_28 = FUN_10006910(param_1,(longlong *)local_18,&local_50);
  if (-1 < local_28) {
    local_28 = (**(code **)(DAT_1000f7b8 + 0x138))(0,0,0,param_2,param_3);
    if (local_28 < 0) {
      (**(code **)(DAT_1000f7b8 + 0x48))(local_50);
    }
    else {
      *param_2 = 0;
      for (local_30 = 0; local_30 < local_18[0]; local_30 = local_30 + 1) {
        local_28 = FUN_10006990(*(longlong *)(local_50 + local_30 * 8),param_1,(longlong *)&local_48
                                ,&local_38);
        if (-1 < local_28) {
          for (local_58 = 0; local_58 < local_48; local_58 = local_58 + 1) {
            local_40 = '\0';
            for (local_20 = 0; local_20 < *param_2; local_20 = local_20 + 1) {
              if (*(longlong *)(*param_3 + local_20 * 8) == *(longlong *)(local_38 + local_58 * 8))
              {
                local_40 = '\x01';
              }
            }
            if (local_40 == '\0') {
              *(undefined8 *)(*param_3 + *param_2 * 8) = *(undefined8 *)(local_38 + local_58 * 8);
              *param_2 = *param_2 + 1;
            }
          }
          (**(code **)(DAT_1000f7b8 + 0x48))(local_38);
        }
      }
      (**(code **)(DAT_1000f7b8 + 0x48))(local_50);
      local_28 = 0;
    }
  }
  return local_28;
}

