
undefined8
FUN_100046b0(char *param_1,undefined8 param_2,longlong *param_3,ulonglong *param_4,
            ulonglong *param_5,ulonglong *param_6)

{
  short sVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong local_78;
  ulonglong local_58;
  ulonglong local_50;
  byte *local_48;
  longlong local_40 [2];
  byte *local_30;
  byte *local_28;
  uint local_20;
  
  local_40[0] = 0;
  if ((*param_1 == 'B') && (param_1[1] == 'M')) {
    if (*(int *)(param_1 + 0x1e) == 0) {
      local_30 = (byte *)(param_1 + 0x36);
      local_28 = (byte *)(param_1 + *(uint *)(param_1 + 10));
      uVar2 = *(uint *)(param_1 + 0x16);
      local_20 = *(uint *)(param_1 + 0x12);
      uVar4 = FUN_1000be00((ulonglong)local_20,(ulonglong)uVar2);
      if (uVar4 < 0x40000000) {
        uVar4 = FUN_1000be00(uVar4,4);
        if (local_40[0] == 0) {
          *param_4 = uVar4;
          (**(code **)(DAT_1000f7b8 + 0x40))(4,uVar4,local_40);
          if (local_40[0] == 0) {
            return 0x8000000000000009;
          }
        }
        else if (*param_4 < uVar4) {
          *param_4 = uVar4;
          return 0x8000000000000005;
        }
        *param_6 = (ulonglong)local_20;
        *param_5 = (ulonglong)uVar2;
        for (local_50 = 0; local_50 < *(uint *)(param_1 + 0x16); local_50 = local_50 + 1) {
          local_48 = (byte *)(local_40[0] +
                             ((*(uint *)(param_1 + 0x16) - local_50) + -1) *
                             (ulonglong)*(uint *)(param_1 + 0x12) * 4);
          for (local_58 = 0; local_58 < *(uint *)(param_1 + 0x12); local_58 = local_58 + 1) {
            sVar1 = *(short *)(param_1 + 0x1c);
            if (sVar1 == 1) {
              for (local_78 = 8; local_78 != 0; local_78 = local_78 + -1) {
                if ((1 << ((char)local_78 - 1U & 0x1f) & (uint)*local_28) == 0) {
                  local_48[2] = local_30[2];
                  local_48[1] = local_30[1];
                  *local_48 = *local_30;
                }
                else {
                  local_48[2] = local_30[6];
                  local_48[1] = local_30[5];
                  *local_48 = local_30[4];
                }
                if (local_58 < *(uint *)(param_1 + 0x12)) {
                  local_48 = local_48 + 4;
                  local_58 = local_58 + 1;
                }
              }
              local_58 = local_58 - 1;
              local_48 = local_48 + -4;
            }
            else if (sVar1 == 4) {
              lVar5 = (longlong)((int)(uint)*local_28 >> 4);
              local_48[2] = local_30[lVar5 * 4 + 2];
              local_48[1] = local_30[lVar5 * 4 + 1];
              *local_48 = local_30[lVar5 * 4];
              if (local_58 < *(int *)(param_1 + 0x12) - 1) {
                local_58 = local_58 + 1;
                lVar5 = (longlong)(int)(*local_28 & 0xf);
                local_48[6] = local_30[lVar5 * 4 + 2];
                local_48[5] = local_30[lVar5 * 4 + 1];
                local_48[4] = local_30[lVar5 * 4];
                local_48 = local_48 + 4;
              }
            }
            else if (sVar1 == 8) {
              local_48[2] = local_30[(ulonglong)*local_28 * 4 + 2];
              local_48[1] = local_30[(ulonglong)*local_28 * 4 + 1];
              *local_48 = local_30[(ulonglong)*local_28 * 4];
            }
            else if (sVar1 == 0x18) {
              *local_48 = *local_28;
              local_48[1] = local_28[1];
              local_28 = local_28 + 2;
              local_48[2] = *local_28;
            }
            else {
              if (sVar1 != 0x20) {
                return 0x8000000000000003;
              }
              if (*(int *)(param_1 + 0x1e) != 0) {
                return 0x8000000000000003;
              }
              *local_48 = *local_28;
              local_48[1] = local_28[1];
              local_48[2] = local_28[2];
              local_28 = local_28 + 3;
            }
            local_28 = local_28 + 1;
            local_48 = local_48 + 4;
          }
          if (((longlong)local_28 - (ulonglong)*(uint *)(param_1 + 10)) % 4 != 0) {
            local_28 = local_28 +
                       (4 - ((longlong)local_28 - (ulonglong)*(uint *)(param_1 + 10)) % 4);
          }
        }
        *param_3 = local_40[0];
        uVar3 = 0;
      }
      else {
        uVar3 = 0x8000000000000003;
      }
    }
    else {
      uVar3 = 0x8000000000000003;
    }
  }
  else {
    uVar3 = 0x8000000000000003;
  }
  return uVar3;
}

