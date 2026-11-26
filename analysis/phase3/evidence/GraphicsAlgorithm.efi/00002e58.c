
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00002e58(char *param_1)

{
  short sVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 local_58 [16];
  wchar_t *local_48;
  wchar_t *local_40;
  longlong local_38;
  longlong local_30;
  longlong *local_28;
  undefined2 local_20;
  undefined1 local_1e;
  char local_1d;
  char local_1c;
  
  if ((DAT_00006ed0 == '\0') ||
     (*(longlong *)(param_1 + 0x88) != *(longlong *)(DAT_00006ee8 + 0x40))) {
    local_40 = (wchar_t *)FUN_000018f0(200);
    if (local_40 != (wchar_t *)0x0) {
      lVar3 = FUN_000018f0(0x800);
      if (lVar3 != 0) {
        param_1[0x38] = '\0';
        param_1[0x39] = '\0';
        param_1[0x3a] = '\0';
        param_1[0x3b] = '\0';
        param_1[0x3c] = '\0';
        param_1[0x3d] = '\0';
        param_1[0x3e] = '\0';
        param_1[0x3f] = '\0';
        *(longlong *)(param_1 + 0x20) = lVar3 + 4;
        *(longlong *)(param_1 + 0x30) = lVar3 + 4;
        *(longlong *)(param_1 + 0x28) = lVar3 + 0x7fe;
        param_1[8] = '\0';
        param_1[9] = '\0';
        param_1[10] = '\0';
        param_1[0xb] = '\0';
        param_1[0xc] = '\0';
        param_1[0xd] = '\0';
        param_1[0xe] = '\0';
        param_1[0xf] = '\0';
        *(undefined1 **)(param_1 + 0x90) = local_58;
        uVar4 = FUN_000028c4(param_1);
        sVar1 = (short)uVar4;
joined_r0x00002f10:
        if (sVar1 == 0) {
          FUN_00002bec((longlong)param_1);
          FUN_00001920();
          FUN_00001920();
          return *(undefined8 *)(param_1 + 0x38);
        }
        uVar2 = 0x39;
        if ((short)uVar4 == 0x25) {
          local_30 = -1;
          local_28 = &local_38;
          local_38 = 0;
          local_1e = 1;
          local_1d = '\0';
          local_1c = '\0';
          local_58[0] = 0;
          local_20 = 0x20;
          local_48 = (wchar_t *)0x0;
          param_1[0x48] = '\0';
          param_1[0x49] = '\0';
          param_1[0x4a] = '\0';
          param_1[0x4b] = '\0';
          param_1[0x4c] = '\0';
          param_1[0x4d] = '\0';
          param_1[0x4e] = '\0';
          param_1[0x4f] = '\0';
          lVar3 = 0;
LAB_000032af:
          uVar4 = FUN_000028c4(param_1);
          uVar6 = uVar4 & 0xffff;
          if ((short)uVar4 == 0) goto LAB_000032dc;
          uVar5 = (uint)uVar6;
          if (uVar5 < 0x62) {
            if (uVar5 == 0x61) {
              *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
              local_58[0] = 1;
              local_48 = (wchar_t *)"(null)";
              if (*(wchar_t **)(*(longlong *)(param_1 + 0x18) + -8) != (wchar_t *)0x0) {
                local_48 = *(wchar_t **)(*(longlong *)(param_1 + 0x18) + -8);
              }
LAB_0000311a:
              local_1e = 0;
              goto LAB_000032a0;
            }
            if ((int)uVar2 < (int)uVar5) {
              if (uVar5 == 0x42) {
                lVar3 = *(longlong *)(param_1 + 0x68);
              }
              else if (uVar5 == 0x45) {
                lVar3 = *(longlong *)(param_1 + 0x60);
              }
              else if (uVar5 == 0x48) {
                lVar3 = *(longlong *)(param_1 + 0x58);
              }
              else if (uVar5 == 0x4e) {
                lVar3 = *(longlong *)(param_1 + 0x50);
              }
              else {
                if (uVar5 != 0x56) {
                  if (uVar5 == 0x58) {
                    local_20 = 0x30;
                    local_38 = (ulonglong)(-(uint)(local_1c != '\0') & 8) + 8;
                    goto LAB_000030a7;
                  }
                  goto LAB_00003212;
                }
                lVar3 = *(longlong *)(param_1 + 0x70);
              }
              goto LAB_000032a7;
            }
            if (uVar5 < 0x31) {
              if (uVar5 == 0x25) {
                *local_40 = L'%';
              }
              else {
                if (uVar5 == 0x2a) {
                  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
                  *local_28 = *(longlong *)(*(longlong *)(param_1 + 0x18) + -8);
                  goto LAB_000032a0;
                }
                if (uVar5 == 0x2c) {
                  local_1d = '\x01';
                  goto LAB_000032af;
                }
                if (uVar5 == 0x2d) {
                  local_1e = 0;
                  goto LAB_000032af;
                }
                if (uVar5 == 0x2e) {
                  local_28 = &local_30;
                  goto LAB_000032af;
                }
                if (uVar5 == 0x30) {
                  local_20 = 0x30;
                  goto LAB_000032af;
                }
LAB_00003212:
                *local_40 = L'?';
              }
LAB_0000301b:
              local_48 = local_40;
              local_40[1] = L'\0';
              goto LAB_000032a0;
            }
            *local_28 = 0;
            do {
              *local_28 = (uVar6 - 0x30) + *local_28 * 10;
              uVar4 = FUN_000028c4(param_1);
              uVar6 = uVar4 & 0xffff;
              if ((ushort)uVar4 < 0x30) break;
            } while ((ushort)uVar4 <= (ushort)uVar2);
            *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + -1;
          }
          else {
            if (uVar5 < 0x6d) {
              if (uVar5 == 0x6c) {
                local_1c = '\x01';
                goto LAB_000032af;
              }
              if (uVar5 == 0x62) {
                uVar2 = *(undefined8 *)(param_1 + 0x68);
                goto LAB_00003292;
              }
              if (uVar5 == 99) {
                *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
                *local_40 = *(wchar_t *)(*(longlong *)(param_1 + 0x18) + -8);
                goto LAB_0000301b;
              }
              if (uVar5 != 100) {
                if (uVar5 != 0x65) {
                  if (uVar5 != 0x67) {
                    if (uVar5 != 0x68) goto LAB_00003212;
                    uVar2 = *(undefined8 *)(param_1 + 0x58);
                    goto LAB_00003292;
                  }
                  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
                  if (*(uint **)(*(longlong *)(param_1 + 0x18) + -8) != (uint *)0x0) {
                    local_48 = local_40;
                    FUN_00001eec(local_40,*(uint **)(*(longlong *)(param_1 + 0x18) + -8));
                    goto LAB_0000329a;
                  }
                  goto LAB_000032af;
                }
                uVar2 = *(undefined8 *)(param_1 + 0x60);
                goto LAB_00003292;
              }
              *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
              local_48 = local_40;
              FUN_0000240c((ushort *)local_40,local_1d,
                           *(ulonglong *)(*(longlong *)(param_1 + 0x18) + -8));
            }
            else {
              if (uVar5 != 0x6e) {
                if (uVar5 == 0x72) {
                  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
                  local_48 = local_40;
                  FUN_00002000(local_40,*(longlong *)(*(longlong *)(param_1 + 0x18) + -8));
                }
                else {
                  if (uVar5 == 0x73) {
                    *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
                    local_48 = L"(null)";
                    if (*(longlong *)(*(longlong *)(param_1 + 0x18) + -8) != 0) {
                      local_48 = *(wchar_t **)(*(longlong *)(param_1 + 0x18) + -8);
                    }
                    goto LAB_0000311a;
                  }
                  if (uVar5 == 0x74) {
                    *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
                    local_48 = local_40;
                    FUN_00002518(local_40,*(longlong *)(*(longlong *)(param_1 + 0x18) + -8));
                  }
                  else {
                    if (uVar5 == 0x76) {
                      uVar2 = *(undefined8 *)(param_1 + 0x70);
                      goto LAB_00003292;
                    }
                    if (uVar5 != 0x78) goto LAB_00003212;
LAB_000030a7:
                    *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
                    local_48 = local_40;
                    FUN_00002388((ushort *)local_40,
                                 *(ulonglong *)(*(longlong *)(param_1 + 0x18) + -8));
                  }
                }
                goto LAB_0000329a;
              }
              uVar2 = *(undefined8 *)(param_1 + 0x50);
LAB_00003292:
              FUN_00002c90((longlong)param_1,uVar2);
            }
LAB_0000329a:
            uVar2 = 0x39;
          }
LAB_000032a0:
          if (local_48 != (wchar_t *)0x0) {
            FUN_00002d50((longlong)param_1);
            goto LAB_000032dc;
          }
LAB_000032a7:
          if (lVar3 != 0) goto LAB_000032c3;
          goto LAB_000032af;
        }
        FUN_00002cd4((longlong)param_1,(short)uVar4);
        goto LAB_000032ed;
      }
      FUN_00001920();
    }
    uVar2 = 0x8000000000000009;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
LAB_000032c3:
  FUN_00002c90((longlong)param_1,lVar3);
  param_1[0x48] = '\0';
  param_1[0x49] = '\0';
  param_1[0x4a] = '\0';
  param_1[0x4b] = '\0';
  param_1[0x4c] = '\0';
  param_1[0x4d] = '\0';
  param_1[0x4e] = '\0';
  param_1[0x4f] = '\0';
LAB_000032dc:
  if (*(longlong *)(param_1 + 0x48) != 0) {
    FUN_00002c90((longlong)param_1,*(longlong *)(param_1 + 0x48));
  }
LAB_000032ed:
  uVar4 = FUN_000028c4(param_1);
  sVar1 = (short)uVar4;
  goto joined_r0x00002f10;
}

