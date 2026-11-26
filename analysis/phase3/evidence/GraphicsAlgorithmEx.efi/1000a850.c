
undefined8 FUN_1000a850(char *param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined1 local_938 [16];
  wchar_t *local_928;
  wchar_t local_920 [100];
  longlong local_858 [2];
  longlong *local_848;
  undefined2 local_840;
  undefined1 local_83e;
  char local_83d;
  char local_83c;
  undefined1 local_838 [2046];
  undefined1 local_3a [2];
  longlong local_38;
  ushort local_30;
  int local_2c;
  int local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  if ((DAT_1000e1c0 == '\0') ||
     (*(longlong *)(param_1 + 0x78) != *(longlong *)(DAT_1000f7c0 + 0x40))) {
    param_1[0x38] = '\0';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    param_1[0x3c] = '\0';
    param_1[0x3d] = '\0';
    param_1[0x3e] = '\0';
    param_1[0x3f] = '\0';
    *(undefined1 **)(param_1 + 0x20) = local_838;
    *(undefined1 **)(param_1 + 0x30) = local_838;
    *(undefined1 **)(param_1 + 0x28) = local_3a;
    *(undefined1 **)(param_1 + 0x80) = local_938;
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
    uVar1 = FUN_1000a5e0(param_1);
    local_30 = (ushort)uVar1;
    while (local_30 != 0) {
      if (local_30 == 0x25) {
        local_858[1] = 0xffffffffffffffff;
        local_858[0] = 0;
        local_848 = local_858;
        local_840 = 0x20;
        local_83e = 1;
        local_83d = '\0';
        local_83c = '\0';
        local_938[0] = 0;
        local_928 = (wchar_t *)0x0;
        param_1[0x48] = '\0';
        param_1[0x49] = '\0';
        param_1[0x4a] = '\0';
        param_1[0x4b] = '\0';
        param_1[0x4c] = '\0';
        param_1[0x4d] = '\0';
        param_1[0x4e] = '\0';
        param_1[0x4f] = '\0';
        local_38 = 0;
        uVar1 = FUN_1000a5e0(param_1);
        local_30 = (ushort)uVar1;
        while (local_30 != 0) {
          local_2c = local_30 - 0x25;
          switch(local_2c) {
          case 0:
            local_928 = local_920;
            local_920[0] = L'%';
            local_920[1] = 0;
            break;
          default:
            local_928 = local_920;
            local_920[0] = L'?';
            local_920[1] = 0;
            break;
          case 5:
            *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
            *local_848 = *(longlong *)(*(longlong *)(param_1 + 0x18) + -8);
            break;
          case 7:
            local_83d = '\x01';
            break;
          case 8:
            local_83e = 0;
            break;
          case 9:
            local_848 = local_858 + 1;
            break;
          case 0xb:
            local_840 = 0x30;
            break;
          case 0xc:
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x13:
          case 0x14:
            *local_848 = 0;
            do {
              *local_848 = *local_848 * 10 + -0x30 + (ulonglong)local_30;
              uVar1 = FUN_1000a5e0(param_1);
              local_30 = (ushort)uVar1;
              if (local_30 < 0x30) break;
            } while (local_30 < 0x3a);
            *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + -1;
            break;
          case 0x20:
            local_38 = *(longlong *)(param_1 + 0x60);
            break;
          case 0x23:
            local_38 = *(longlong *)(param_1 + 0x58);
            break;
          case 0x29:
            local_38 = *(longlong *)(param_1 + 0x50);
            break;
          case 0x33:
            if (local_83c == '\0') {
              local_28 = 8;
            }
            else {
              local_28 = 0x10;
            }
            local_858[0] = (longlong)local_28;
            local_840 = 0x30;
          case 0x53:
            local_928 = local_920;
            if (local_83c == '\0') {
              *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
              local_20 = *(ulonglong *)(*(longlong *)(param_1 + 0x18) + -8);
            }
            else {
              *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
              local_20 = *(ulonglong *)(*(longlong *)(param_1 + 0x18) + -8);
            }
            FUN_1000b3a0((ushort *)local_928,local_20);
            break;
          case 0x3c:
            *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
            local_928 = *(wchar_t **)(*(longlong *)(param_1 + 0x18) + -8);
            local_938[0] = 1;
            if (local_928 == (wchar_t *)0x0) {
              local_928 = (wchar_t *)s__null__1000daf0;
            }
            break;
          case 0x3e:
            local_928 = local_920;
            *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
            local_920[0] = *(wchar_t *)(*(longlong *)(param_1 + 0x18) + -8);
            local_920[1] = 0;
            break;
          case 0x3f:
            local_928 = local_920;
            if (local_83c == '\0') {
              *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
              local_18 = *(ulonglong *)(*(longlong *)(param_1 + 0x18) + -8);
            }
            else {
              *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
              local_18 = *(ulonglong *)(*(longlong *)(param_1 + 0x18) + -8);
            }
            param_3 = local_18;
            FUN_1000b0d0((ushort *)local_928,local_83d,local_18);
            break;
          case 0x40:
            FUN_1000a4a0((longlong)param_1,*(undefined8 *)(param_1 + 0x60));
            break;
          case 0x42:
            local_928 = local_920;
            *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
            FUN_100074e0(local_928,*(uint **)(*(longlong *)(param_1 + 0x18) + -8),param_3,param_4);
            break;
          case 0x43:
            FUN_1000a4a0((longlong)param_1,*(undefined8 *)(param_1 + 0x58));
            break;
          case 0x47:
            local_83c = '\x01';
            break;
          case 0x49:
            FUN_1000a4a0((longlong)param_1,*(undefined8 *)(param_1 + 0x50));
            break;
          case 0x4d:
            local_928 = local_920;
            *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
            FUN_1000baf0(local_928,*(longlong *)(*(longlong *)(param_1 + 0x18) + -8));
            break;
          case 0x4e:
            *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
            local_928 = *(wchar_t **)(*(longlong *)(param_1 + 0x18) + -8);
            if (local_928 == (wchar_t *)0x0) {
              local_928 = u__null__1000daf8;
            }
            break;
          case 0x4f:
            local_928 = local_920;
            *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
            FUN_1000b290(local_928,*(longlong *)(*(longlong *)(param_1 + 0x18) + -8));
          }
          if (local_928 != (wchar_t *)0x0) {
            FUN_1000a660((longlong)param_1);
            break;
          }
          if (local_38 != 0) {
            FUN_1000a4a0((longlong)param_1,local_38);
            param_1[0x48] = '\0';
            param_1[0x49] = '\0';
            param_1[0x4a] = '\0';
            param_1[0x4b] = '\0';
            param_1[0x4c] = '\0';
            param_1[0x4d] = '\0';
            param_1[0x4e] = '\0';
            param_1[0x4f] = '\0';
            break;
          }
          uVar1 = FUN_1000a5e0(param_1);
          local_30 = (ushort)uVar1;
        }
        if (*(longlong *)(param_1 + 0x48) != 0) {
          FUN_1000a4a0((longlong)param_1,*(undefined8 *)(param_1 + 0x48));
        }
        uVar1 = FUN_1000a5e0(param_1);
        local_30 = (ushort)uVar1;
      }
      else {
        FUN_1000a510((longlong)param_1,local_30);
        uVar1 = FUN_1000a5e0(param_1);
        local_30 = (ushort)uVar1;
      }
    }
    FUN_1000a420((longlong)param_1);
    uVar1 = *(undefined8 *)(param_1 + 0x38);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

