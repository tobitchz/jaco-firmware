
undefined8 FUN_10003d30(char *param_1)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  char *local_res8;
  int local_28;
  byte local_24;
  byte local_23;
  byte local_22;
  undefined2 local_20;
  
  bVar2 = false;
  local_23 = 0;
  local_24 = 0;
  if ((*param_1 == -1) && (local_res8 = param_1, param_1[1] == -0x28)) {
    while (*local_res8 == -1) {
      pbVar3 = (byte *)(local_res8 + 1);
      if (*pbVar3 == 0xd8) {
        local_res8 = local_res8 + 2;
      }
      else {
        if (*pbVar3 == 0xd9) {
LAB_10004020:
          if (local_24 == 1) {
            lRam000000001000f108 = DAT_1000f100 + 0x41;
            local_24 = 2;
          }
          if (local_23 == 1) {
            for (; local_23 < 4; local_23 = local_23 + 1) {
              local_22 = 0;
              for (local_28 = 0; local_28 < 0x10; local_28 = local_28 + 1) {
                local_22 = local_22 +
                           *(char *)(*(longlong *)
                                      (&DAT_1000f5c0 + (longlong)(int)(local_23 - 1) * 8) + 1 +
                                    (longlong)local_28);
              }
              *(ulonglong *)(&DAT_1000f5c0 + (ulonglong)local_23 * 8) =
                   *(longlong *)(&DAT_1000f5c0 + (longlong)(int)(local_23 - 1) * 8) + 0x11 +
                   (ulonglong)local_22;
            }
          }
          if (((local_23 == 4) && (local_24 == 2)) && (bVar2)) {
            FUN_10003b60(2,4);
            return 1;
          }
          return 0;
        }
        if (*pbVar3 == 0) {
          return 0;
        }
        if ((*pbVar3 & 0xf0) != 0xe0) {
          if (*pbVar3 == 0xc0) {
            bVar2 = true;
            DAT_1000f5a0 = local_res8 + 2;
          }
          else if (*pbVar3 == 0xc4) {
            *(char **)(&DAT_1000f5c0 + (ulonglong)local_23 * 8) = local_res8 + 4;
            local_23 = local_23 + 1;
          }
          else if ((*pbVar3 & 0xf0) == 0xc0) {
            bVar1 = *pbVar3;
            if ((0xc0 < bVar1) && ((bVar1 < 0xc4 || ((0xc4 < bVar1 && (bVar1 < 0xd0)))))) {
              return 0;
            }
          }
          else {
            if (*pbVar3 == 0xda) {
              DAT_1000f688 = local_res8 + 0xe;
              goto LAB_10004020;
            }
            if (*pbVar3 == 0xdb) {
              (&DAT_1000f100)[local_24] = (longlong)(local_res8 + 4);
              local_24 = local_24 + 1;
            }
            else if (*pbVar3 == 0xdd) {
              DAT_1000e168._0_1_ = local_res8[5];
              DAT_1000e168._1_1_ = local_res8[4];
            }
            else if ((*pbVar3 & 0xf8) != 0xd0) {
              if (*pbVar3 == 0xdc) {
                return 0;
              }
              if (*pbVar3 == 0xde) {
                return 0;
              }
              if (*pbVar3 == 0xdf) {
                return 0;
              }
              if ((*pbVar3 < 0xf0) || (0xfe < *pbVar3)) {
                return 0;
              }
            }
          }
        }
        local_20 = CONCAT11(local_res8[2],local_res8[3]);
        local_res8 = local_res8 + 2 + local_20;
      }
    }
  }
  return 0;
}

