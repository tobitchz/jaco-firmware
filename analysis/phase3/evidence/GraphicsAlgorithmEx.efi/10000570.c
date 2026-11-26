
undefined8
FUN_10000570(undefined8 param_1,longlong param_2,uint param_3,uint param_4,int param_5,int param_6,
            int param_7)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined1 local_d66 [1022];
  undefined4 local_968;
  undefined4 local_964;
  undefined4 local_960;
  undefined4 local_95c;
  undefined4 local_958;
  undefined4 local_954;
  byte local_950;
  undefined8 *local_948;
  undefined4 local_940;
  undefined4 local_93c;
  undefined4 local_938;
  uint local_934;
  undefined4 local_930;
  undefined4 local_92c;
  undefined4 local_928;
  ushort local_924;
  byte local_920;
  undefined2 local_918;
  undefined1 local_916 [1022];
  undefined4 local_518;
  undefined4 local_514;
  undefined2 local_508;
  undefined1 local_506 [1022];
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  uint local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  byte local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  byte local_b8;
  undefined4 local_b4;
  byte local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  ushort local_78;
  char local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  char local_14;
  undefined4 local_10;
  
  local_948 = (undefined8 *)0x0;
  local_74 = '\0';
  local_d0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_ec = 0;
  local_950 = 0;
  local_920 = 0;
  local_924 = 0;
  local_78 = 0;
  puVar8 = local_d66;
  for (lVar7 = 0x3fe; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  local_918 = 0;
  puVar8 = local_916;
  for (lVar7 = 0x3fe; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  local_508 = 0;
  puVar8 = local_506;
  for (lVar7 = 0x3fe; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  local_934 = param_3;
  local_fc = param_4;
  local_c8 = (**(code **)(DAT_1000f7b8 + 0x140))(&DAT_1000c880,0,&local_948);
  if (local_c8 == 0) {
    (*(code *)*local_948)(6);
    local_e4 = (*(code *)local_948[0xe])(0);
    local_928 = (*(code *)local_948[0xe])(1);
    local_7c = (*(code *)local_948[0xe])(2);
    local_80 = (*(code *)local_948[0xe])(6);
    local_954 = (*(code *)local_948[0xe])(0xff);
    local_92c = (*(code *)local_948[0xe])(0x168);
    local_70 = (*(code *)local_948[0xe])(10);
    uVar4 = (*(code *)local_948[0xe])(5);
    local_f0 = (*(code *)local_948[6])(uVar4,local_70);
    local_6c = (*(code *)local_948[0xe])(3);
    uVar4 = (*(code *)local_948[0xe])(1);
    local_8c = (*(code *)local_948[6])(uVar4,local_6c);
    local_68 = (*(code *)local_948[0xe])(3);
    uVar4 = (*(code *)local_948[0xe])(2);
    local_90 = (*(code *)local_948[6])(uVar4,local_68);
    if (param_7 < 0x65) {
      if (param_7 < -100) {
        param_7 = -100;
      }
    }
    else {
      param_7 = 100;
    }
    if (param_6 < 0x65) {
      if (param_6 < -100) {
        param_6 = -100;
      }
    }
    else {
      param_6 = 100;
    }
    if (param_5 < 0xb5) {
      if (param_5 < -0xb4) {
        param_5 = -0xb4;
      }
    }
    else {
      param_5 = 0xb4;
    }
    if (param_7 == 0) {
      local_518 = local_928;
    }
    else {
      local_64 = (*(code *)local_948[0xe])(200);
      uVar4 = (*(code *)local_948[0xe])(param_7);
      local_518 = (*(code *)local_948[6])(uVar4,local_64);
    }
    if (param_6 == 0) {
      local_f8 = local_928;
    }
    else {
      local_60 = (*(code *)local_948[0xe])(100);
      uVar4 = (*(code *)local_948[0xe])(param_6);
      local_f8 = (*(code *)local_948[6])(uVar4,local_60);
    }
    if (param_5 == 0) {
      local_938 = (*(code *)local_948[0xe])(0);
    }
    else {
      uVar4 = (*(code *)local_948[0xe])(param_5);
      local_938 = (*(code *)local_948[6])(uVar4,local_92c);
    }
    for (local_924 = 0; local_924 < local_934; local_924 = local_924 + 1) {
      for (local_78 = 0; local_78 < local_fc; local_78 = local_78 + 1) {
        uVar4 = (*(code *)local_948[0xe])
                          (*(undefined1 *)
                            (param_2 + 2 + (ulonglong)((uint)local_924 + local_78 * local_934) * 4))
        ;
        local_100 = (*(code *)local_948[6])(uVar4,local_954);
        uVar4 = (*(code *)local_948[0xe])
                          (*(undefined1 *)
                            (param_2 + 1 + (ulonglong)((uint)local_924 + local_78 * local_934) * 4))
        ;
        local_9c = (*(code *)local_948[6])(uVar4,local_954);
        uVar4 = (*(code *)local_948[0xe])
                          (*(undefined1 *)
                            (param_2 + (ulonglong)((uint)local_924 + local_78 * local_934) * 4));
        local_88 = (*(code *)local_948[6])(uVar4,local_954);
        local_ec = *(byte *)(param_2 + 2 + (ulonglong)((uint)local_924 + local_78 * local_934) * 4);
        local_950 = *(byte *)(param_2 + 1 + (ulonglong)((uint)local_924 + local_78 * local_934) * 4)
        ;
        local_920 = *(byte *)(param_2 + (ulonglong)((uint)local_924 + local_78 * local_934) * 4);
        if ((local_ec == local_950) && (local_920 == local_950)) {
          local_74 = '\0';
        }
        else {
          if (local_950 < local_ec) {
            bVar1 = local_920;
            if (local_920 < local_ec) {
              bVar1 = local_ec;
            }
            local_5c = (uint)bVar1;
            local_58 = local_5c;
          }
          else {
            bVar1 = local_920;
            if (local_920 < local_950) {
              bVar1 = local_950;
            }
            local_54 = (uint)bVar1;
            local_58 = local_54;
          }
          if (local_ec == local_58) {
            local_74 = '\x01';
            local_b8 = local_ec;
          }
          else {
            if (local_950 < local_ec) {
              bVar1 = local_920;
              if (local_920 < local_ec) {
                bVar1 = local_ec;
              }
              local_50 = (uint)bVar1;
              local_4c = local_50;
            }
            else {
              bVar1 = local_920;
              if (local_920 < local_950) {
                bVar1 = local_950;
              }
              local_48 = (uint)bVar1;
              local_4c = local_48;
            }
            if (local_950 == local_4c) {
              local_74 = '\x02';
              local_b8 = local_950;
            }
            else {
              if (local_950 < local_ec) {
                bVar1 = local_920;
                if (local_920 < local_ec) {
                  bVar1 = local_ec;
                }
                local_44 = (uint)bVar1;
                local_40 = local_44;
              }
              else {
                bVar1 = local_920;
                if (local_920 < local_950) {
                  bVar1 = local_950;
                }
                local_3c = (uint)bVar1;
                local_40 = local_3c;
              }
              if (local_920 == local_40) {
                local_74 = '\x03';
                local_b8 = local_920;
              }
            }
          }
        }
        if ((local_ec == local_950) && (local_920 == local_950)) {
          local_d0 = 0;
        }
        else {
          if (local_950 < local_ec) {
            bVar1 = local_950;
            if (local_920 < local_950) {
              bVar1 = local_920;
            }
            local_38 = (uint)bVar1;
            local_34 = local_38;
          }
          else {
            bVar1 = local_ec;
            if (local_920 < local_ec) {
              bVar1 = local_920;
            }
            local_30 = (uint)bVar1;
            local_34 = local_30;
          }
          if (local_ec == local_34) {
            local_d0 = 1;
            local_b0 = local_ec;
          }
          else {
            if (local_950 < local_ec) {
              bVar1 = local_950;
              if (local_920 < local_950) {
                bVar1 = local_920;
              }
              local_2c = (uint)bVar1;
              local_28 = local_2c;
            }
            else {
              bVar1 = local_ec;
              if (local_920 < local_ec) {
                bVar1 = local_920;
              }
              local_24 = (uint)bVar1;
              local_28 = local_24;
            }
            if (local_950 == local_28) {
              local_d0 = 2;
              local_b0 = local_950;
            }
            else {
              if (local_950 < local_ec) {
                bVar1 = local_950;
                if (local_920 < local_950) {
                  bVar1 = local_920;
                }
                local_20 = (uint)bVar1;
                local_1c = local_20;
              }
              else {
                bVar1 = local_ec;
                if (local_920 < local_ec) {
                  bVar1 = local_920;
                }
                local_18 = (uint)bVar1;
                local_1c = local_18;
              }
              if (local_920 == local_1c) {
                local_d0 = 3;
                local_b0 = local_920;
              }
            }
          }
        }
        local_a0 = (*(code *)local_948[4])(local_9c,local_88);
        local_bc = (*(code *)local_948[4])(local_88,local_100);
        local_a4 = (*(code *)local_948[4])(local_100,local_9c);
        uVar4 = (*(code *)local_948[0xe])(local_b8);
        local_964 = (*(code *)local_948[6])(uVar4,local_954);
        uVar4 = (*(code *)local_948[0xe])(local_b0);
        local_514 = (*(code *)local_948[6])(uVar4,local_954);
        local_930 = (*(code *)local_948[4])(local_964,local_514);
        local_104 = (*(code *)local_948[6])(local_930,local_7c);
        local_d4 = (*(code *)local_948[3])(local_964,local_514);
        local_a8 = (*(code *)local_948[4])(local_964,local_100);
        local_84 = (*(code *)local_948[4])(local_964,local_9c);
        local_d8 = (*(code *)local_948[4])(local_964,local_88);
        local_f4 = (*(code *)local_948[6])(local_a8,local_80);
        local_968 = (*(code *)local_948[6])(local_84,local_80);
        local_94 = (*(code *)local_948[6])(local_d8,local_80);
        uVar4 = (*(code *)local_948[3])(local_964,local_514);
        local_958 = (*(code *)local_948[6])(uVar4,local_7c);
        if (local_b8 == local_b0) {
          local_93c = (*(code *)local_948[0xe])(0);
          local_98 = (*(code *)local_948[0xe])(0);
        }
        else {
          cVar2 = (*(code *)local_948[0xf])(local_958,local_f0);
          if ((cVar2 == '\x01') ||
             (cVar2 = (*(code *)local_948[0xf])(local_958,local_f0), cVar2 == '\b')) {
            local_93c = (*(code *)local_948[6])(local_930,local_d4);
          }
          else {
            uVar4 = (*(code *)local_948[4])(local_7c,local_d4);
            local_93c = (*(code *)local_948[6])(local_930,uVar4);
          }
          uVar4 = (*(code *)local_948[3])(local_f4,local_104);
          local_ac = (*(code *)local_948[6])(uVar4,local_930);
          uVar4 = (*(code *)local_948[3])(local_968,local_104);
          local_108 = (*(code *)local_948[6])(uVar4,local_930);
          uVar4 = (*(code *)local_948[3])(local_94,local_104);
          local_dc = (*(code *)local_948[6])(uVar4,local_930);
          local_14 = local_74;
          if (local_74 == '\x01') {
            if (local_920 < local_950) {
              local_98 = (*(code *)local_948[4])(local_dc,local_108);
            }
            else {
              uVar4 = (*(code *)local_948[4])(local_dc,local_108);
              local_98 = (*(code *)local_948[3])(uVar4,local_f0);
            }
          }
          else if (local_74 == '\x02') {
            uVar4 = (*(code *)local_948[4])(local_ac,local_dc);
            local_98 = (*(code *)local_948[3])(local_8c,uVar4);
          }
          else if (local_74 == '\x03') {
            uVar4 = (*(code *)local_948[4])(local_108,local_ac);
            local_98 = (*(code *)local_948[3])(local_90,uVar4);
          }
          else {
            local_98 = (*(code *)local_948[0xe])(0);
          }
          cVar2 = (*(code *)local_948[0xf])(local_98,local_928);
          if ((cVar2 == '\x01') ||
             (cVar2 = (*(code *)local_948[0xf])(local_98,local_928), cVar2 == '\b')) {
            local_98 = (*(code *)local_948[3])(local_98,local_928);
          }
          cVar2 = (*(code *)local_948[0xf])(local_98,local_928);
          if (cVar2 == '\0') {
            local_98 = (*(code *)local_948[4])(local_98,local_928);
          }
        }
        local_958 = (*(code *)local_948[3])(local_958,local_518);
        cVar2 = (*(code *)local_948[0xf])(local_958,local_928);
        if (cVar2 == '\0') {
          local_958 = local_928;
        }
        cVar2 = (*(code *)local_948[0xf])(local_958,local_e4);
        if (cVar2 == '\x01') {
          local_958 = local_e4;
        }
        local_93c = (*(code *)local_948[3])(local_93c,local_f8);
        cVar2 = (*(code *)local_948[0xf])(local_93c,local_928);
        if (cVar2 == '\0') {
          local_93c = local_928;
        }
        cVar2 = (*(code *)local_948[0xf])(local_93c,local_e4);
        if (cVar2 == '\x01') {
          local_93c = local_e4;
        }
        cVar2 = (*(code *)local_948[0xf])(local_938,local_e4);
        if (cVar2 != '\b') {
          local_98 = (*(code *)local_948[3])(local_98,local_938);
          cVar2 = (*(code *)local_948[0xf])(local_98,local_928);
          if (cVar2 == '\0') {
            local_98 = local_928;
          }
          cVar2 = (*(code *)local_948[0xf])(local_98,local_e4);
          if (cVar2 == '\x01') {
            local_98 = local_e4;
          }
        }
        iVar5 = (*(code *)local_948[0xb])(local_93c);
        if (iVar5 == 0) {
          uVar4 = (*(code *)local_948[5])(local_958,local_954);
          uVar3 = (*(code *)local_948[0xb])(uVar4);
          *(undefined1 *)(param_2 + 2 + (ulonglong)((uint)local_924 + local_78 * local_934) * 4) =
               uVar3;
          uVar4 = (*(code *)local_948[5])(local_958,local_954);
          uVar3 = (*(code *)local_948[0xb])(uVar4);
          *(undefined1 *)(param_2 + 1 + (ulonglong)((uint)local_924 + local_78 * local_934) * 4) =
               uVar3;
          uVar4 = (*(code *)local_948[5])(local_958,local_954);
          uVar3 = (*(code *)local_948[0xb])(uVar4);
          *(undefined1 *)(param_2 + (ulonglong)((uint)local_924 + local_78 * local_934) * 4) = uVar3
          ;
        }
        else {
          cVar2 = (*(code *)local_948[0xf])(local_958,local_f0);
          if ((cVar2 == '\x01') ||
             (cVar2 = (*(code *)local_948[0xf])(local_958,local_f0), cVar2 == '\b')) {
            uVar4 = (*(code *)local_948[3])(local_928,local_93c);
            local_940 = (*(code *)local_948[5])(local_958,uVar4);
          }
          else {
            local_10 = (*(code *)local_948[5])(local_958,local_93c);
            uVar4 = (*(code *)local_948[3])(local_958,local_93c);
            local_940 = (*(code *)local_948[4])(uVar4,local_10);
          }
          uVar4 = (*(code *)local_948[5])(local_7c,local_958);
          local_e0 = (*(code *)local_948[4])(uVar4,local_940);
          local_b4 = (*(code *)local_948[3])(local_98,local_8c);
          local_e8 = (*(code *)local_948[4])(local_98,local_8c);
          FUN_100002e0(local_948,&local_e0,&local_940,&local_b4,&local_95c);
          FUN_100002e0(local_948,&local_e0,&local_940,&local_98,&local_c0);
          FUN_100002e0(local_948,&local_e0,&local_940,&local_e8,&local_960);
          uVar4 = (*(code *)local_948[5])(local_954,local_95c);
          uVar3 = (*(code *)local_948[0xb])(uVar4);
          *(undefined1 *)(param_2 + 2 + (ulonglong)((uint)local_924 + local_78 * local_934) * 4) =
               uVar3;
          uVar4 = (*(code *)local_948[5])(local_954,local_c0);
          uVar3 = (*(code *)local_948[0xb])(uVar4);
          *(undefined1 *)(param_2 + 1 + (ulonglong)((uint)local_924 + local_78 * local_934) * 4) =
               uVar3;
          uVar4 = (*(code *)local_948[5])(local_954,local_960);
          uVar3 = (*(code *)local_948[0xb])(uVar4);
          *(undefined1 *)(param_2 + (ulonglong)((uint)local_924 + local_78 * local_934) * 4) = uVar3
          ;
        }
      }
    }
    (**(code **)(DAT_1000f7b8 + 0x48))(local_948);
    uVar6 = 0;
  }
  else {
    uVar6 = 0x8000000000000018;
  }
  return uVar6;
}

