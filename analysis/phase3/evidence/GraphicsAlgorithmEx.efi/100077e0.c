
longlong FUN_100077e0(byte param_1,byte param_2,int *param_3,longlong *param_4,longlong *param_5)

{
  bool bVar1;
  char cVar2;
  longlong lVar3;
  ulonglong local_68;
  byte *local_60;
  ulonglong local_58;
  longlong local_50;
  longlong local_48;
  byte *local_40;
  byte *local_38;
  ulonglong local_30;
  char local_28;
  byte *local_20;
  byte local_18;
  
  local_50 = 0;
  local_30 = 400;
  while (cVar2 = FUN_10005300(&local_48,&local_50,local_30), cVar2 != '\0') {
    local_48 = (**(code **)(DAT_1000f7b8 + 0xb0))(2,&DAT_1000c9c8,0,&local_30,local_50);
  }
  local_58 = local_30 / 8;
  if (local_48 < 0) {
    local_58 = 0;
  }
  if (local_58 == 0) {
    FUN_100051e0(local_50);
    *param_4 = 0;
    *param_5 = 0;
  }
  else {
    *param_4 = 0;
    for (local_68 = 0; local_68 < local_58; local_68 = local_68 + 1) {
      local_48 = (**(code **)(DAT_1000f7b8 + 0x98))
                           (*(undefined8 *)(local_50 + local_68 * 8),&DAT_1000c988,&local_20);
      local_28 = '\0';
      if (local_20 != (byte *)0x0) {
        bVar1 = false;
        local_60 = local_20;
        while( true ) {
          if (((*local_60 & 0x7f) == 4) && (local_60[1] == 1)) {
            local_40 = local_60;
            if ((((!bVar1) &&
                 (local_38 = local_60 + (int)(uint)*(ushort *)(local_60 + 2),
                 (*local_38 & 0x7f) == 0x7f)) && (local_60[0x28] == param_1)) &&
               (local_60[0x29] == param_2)) {
              local_18 = param_2;
              if (param_2 == 1) {
                if (*param_3 == *(int *)(local_60 + 0x18)) {
                  local_28 = '\x01';
                }
              }
              else if ((param_2 == 2) &&
                      (lVar3 = FUN_100074b0(param_3,(int *)(local_60 + 0x18)), lVar3 == 0)) {
                local_28 = '\x01';
              }
            }
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (((*local_60 & 0x7f) == 0x7f) && (local_60[1] == 0xff)) break;
          local_60 = local_60 + (int)(uint)*(ushort *)(local_60 + 2);
        }
      }
      if (local_28 == '\0') {
        *(undefined8 *)(local_50 + local_68 * 8) = 0;
      }
      else {
        *param_4 = *param_4 + 1;
      }
    }
    if (*param_4 == 0) {
      FUN_100051e0(local_50);
      *param_4 = 0;
      *param_5 = 0;
      local_48 = 0;
    }
    else {
      lVar3 = FUN_100050b0(*param_4 << 3);
      *param_5 = lVar3;
      if (*param_5 == 0) {
        FUN_100051e0(local_50);
        *param_4 = 0;
        *param_5 = 0;
        local_48 = -0x7ffffffffffffff7;
      }
      else {
        *param_4 = 0;
        for (local_68 = 0; local_68 < local_58; local_68 = local_68 + 1) {
          if (*(longlong *)(local_50 + local_68 * 8) != 0) {
            *(undefined8 *)(*param_5 + *param_4 * 8) = *(undefined8 *)(local_50 + local_68 * 8);
            *param_4 = *param_4 + 1;
          }
        }
        FUN_100051e0(local_50);
        local_48 = 0;
      }
    }
  }
  return local_48;
}

