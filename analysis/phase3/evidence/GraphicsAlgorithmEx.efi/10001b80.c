
undefined8
FUN_10001b80(undefined8 param_1,longlong param_2,int param_3,int param_4,longlong param_5,
            int param_6,int param_7,short param_8,short param_9)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong local_80;
  int local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  short local_60;
  short local_5c;
  undefined4 local_58;
  longlong local_50;
  longlong local_48;
  int local_40;
  longlong local_38;
  undefined1 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_48 = 0;
  local_74 = 0;
  local_20 = 0;
  local_30 = 0;
  local_58 = 0;
  local_64 = 0;
  local_24 = 0;
  local_68 = 0;
  local_2c = 0;
  local_28 = 0;
  local_70 = 0;
  local_80 = 0;
  local_38 = param_5;
  local_78 = param_6;
  local_6c = param_7;
  local_5c = param_9;
  local_60 = param_8;
  local_50 = param_2;
  local_40 = param_4;
  local_48 = (**(code **)(DAT_1000f7b8 + 0x140))(&DAT_1000c880,0,&local_80);
  if (local_48 == 0) {
    local_1c = (**(code **)(local_80 + 0x70))(1000);
    uVar1 = (**(code **)(local_80 + 0x70))(299);
    local_64 = (**(code **)(local_80 + 0x30))(uVar1,local_1c);
    local_18 = (**(code **)(local_80 + 0x70))(1000);
    uVar1 = (**(code **)(local_80 + 0x70))(0x24b);
    local_24 = (**(code **)(local_80 + 0x30))(uVar1,local_18);
    local_14 = (**(code **)(local_80 + 0x70))(1000);
    uVar1 = (**(code **)(local_80 + 0x70))(0x72);
    local_68 = (**(code **)(local_80 + 0x30))(uVar1,local_14);
    for (local_74 = 0; local_74 < local_78; local_74 = local_74 + 1) {
      for (local_20 = 0; local_20 < local_6c; local_20 = local_20 + 1) {
        if ((((local_5c < 0) || (local_60 < 0)) || (local_74 < local_5c)) || (local_20 < local_60))
        {
          if (((local_5c < 1) && (local_60 < 1)) && ((local_74 < param_3 && (local_20 < local_40))))
          {
            uVar1 = (**(code **)(local_80 + 0x70))
                              (*(undefined1 *)
                                (local_38 + 2 + (longlong)(local_74 + local_20 * local_78) * 4));
            local_2c = (**(code **)(local_80 + 0x28))(uVar1,local_64);
            uVar1 = (**(code **)(local_80 + 0x70))
                              (*(undefined1 *)
                                (local_38 + 1 + (longlong)(local_74 + local_20 * local_78) * 4));
            local_28 = (**(code **)(local_80 + 0x28))(uVar1,local_24);
            uVar1 = (**(code **)(local_80 + 0x70))
                              (*(undefined1 *)
                                (local_38 + (longlong)(local_74 + local_20 * local_78) * 4));
            local_70 = (**(code **)(local_80 + 0x28))(uVar1,local_68);
            uVar1 = (**(code **)(local_80 + 0x18))(local_2c,local_28);
            local_58 = (**(code **)(local_80 + 0x18))(uVar1,local_70);
            local_30 = (**(code **)(local_80 + 0x58))(local_58);
            *(undefined1 *)(param_2 + (longlong)(local_74 + local_20 * param_3) * 4) = local_30;
            *(undefined1 *)(param_2 + 1 + (longlong)(local_74 + local_20 * param_3) * 4) = local_30;
            *(undefined1 *)(param_2 + 2 + (longlong)(local_74 + local_20 * param_3) * 4) = local_30;
          }
        }
        else if (local_5c + param_3 < local_78) {
          if ((local_5c + param_3 <= local_74) || (local_60 + local_40 <= local_20)) break;
          uVar1 = (**(code **)(local_80 + 0x70))
                            (*(undefined1 *)
                              (local_38 + 2 + (longlong)(local_74 + local_20 * local_78) * 4));
          local_2c = (**(code **)(local_80 + 0x28))(uVar1,local_64);
          uVar1 = (**(code **)(local_80 + 0x70))
                            (*(undefined1 *)
                              (local_38 + 1 + (longlong)(local_74 + local_20 * local_78) * 4));
          local_28 = (**(code **)(local_80 + 0x28))(uVar1,local_24);
          uVar1 = (**(code **)(local_80 + 0x70))
                            (*(undefined1 *)
                              (local_38 + (longlong)(local_74 + local_20 * local_78) * 4));
          local_70 = (**(code **)(local_80 + 0x28))(uVar1,local_68);
          uVar1 = (**(code **)(local_80 + 0x18))(local_2c,local_28);
          local_58 = (**(code **)(local_80 + 0x18))(uVar1,local_70);
          local_30 = (**(code **)(local_80 + 0x58))(local_58);
          *(undefined1 *)
           (param_2 + (longlong)((local_74 - local_5c) + (local_20 - local_60) * param_3) * 4) =
               local_30;
          *(undefined1 *)
           (param_2 + 1 + (longlong)((local_74 - local_5c) + (local_20 - local_60) * param_3) * 4) =
               local_30;
          *(undefined1 *)
           (param_2 + 2 + (longlong)((local_74 - local_5c) + (local_20 - local_60) * param_3) * 4) =
               local_30;
        }
        else {
          if (local_60 + local_40 <= local_20) break;
          uVar1 = (**(code **)(local_80 + 0x70))
                            (*(undefined1 *)
                              (local_38 + 2 + (longlong)(local_74 + local_20 * local_78) * 4));
          local_2c = (**(code **)(local_80 + 0x28))(uVar1,local_64);
          uVar1 = (**(code **)(local_80 + 0x70))
                            (*(undefined1 *)
                              (local_38 + 1 + (longlong)(local_74 + local_20 * local_78) * 4));
          local_28 = (**(code **)(local_80 + 0x28))(uVar1,local_24);
          uVar1 = (**(code **)(local_80 + 0x70))
                            (*(undefined1 *)
                              (local_38 + (longlong)(local_74 + local_20 * local_78) * 4));
          local_70 = (**(code **)(local_80 + 0x28))(uVar1,local_68);
          uVar1 = (**(code **)(local_80 + 0x18))(local_2c,local_28);
          local_58 = (**(code **)(local_80 + 0x18))(uVar1,local_70);
          local_30 = (**(code **)(local_80 + 0x58))(local_58);
          *(undefined1 *)
           (param_2 + (longlong)((local_74 - local_5c) + (local_20 - local_60) * param_3) * 4) =
               local_30;
          *(undefined1 *)
           (param_2 + 1 + (longlong)((local_74 - local_5c) + (local_20 - local_60) * param_3) * 4) =
               local_30;
          *(undefined1 *)
           (param_2 + 2 + (longlong)((local_74 - local_5c) + (local_20 - local_60) * param_3) * 4) =
               local_30;
        }
      }
    }
    (**(code **)(DAT_1000f7b8 + 0x48))(local_80);
    uVar2 = 0;
  }
  else {
    uVar2 = 0x8000000000000018;
  }
  return uVar2;
}

