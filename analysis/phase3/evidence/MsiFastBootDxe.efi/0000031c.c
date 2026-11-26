
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0000031c(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  longlong lVar2;
  undefined4 *puVar3;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  longlong local_88;
  undefined4 local_80 [2];
  undefined4 local_78;
  undefined2 local_74;
  undefined2 local_72;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_69;
  undefined4 local_68;
  undefined2 local_64;
  undefined2 local_62;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined8 local_58;
  undefined8 *local_50;
  short local_48;
  short local_46;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  
  local_78 = 0xec87d643;
  local_74 = 0xeba4;
  local_70 = 0xa1;
  local_72 = 0x4bb5;
  local_6f = 0xe5;
  local_64 = 0x7b2f;
  local_6e = 0x3f;
  local_6d = 0x3e;
  local_6c = 0x36;
  local_6b = 0xb2;
  local_62 = 0x427d;
  local_6a = 0xd;
  local_69 = 0xa9;
  local_80[0] = 0;
  local_68 = 0xef152fb4;
  local_60 = 0xbd;
  local_5f = 0xb4;
  local_5e = 0x7e;
  local_5d = 10;
  local_5c = 5;
  local_5b = 0x82;
  local_5a = 0x6e;
  local_59 = 100;
  local_58 = 4;
  if (DAT_000017f8 == 0) {
    DAT_00001800 = *(longlong *)(param_2 + 0x60);
    DAT_00001808 = *(longlong *)(param_2 + 0x58);
    DAT_000017f8 = param_2;
    _DAT_00001810 = param_1;
  }
  lVar2 = (**(code **)(DAT_00001800 + 0x138))(2,0xfe0,0,local_30,&local_50);
  if (((-1 < lVar2) &&
      (lVar2 = (**(code **)(DAT_00001800 + 0x98))(*local_50,0xfe0,&local_88), -1 < lVar2)) &&
     (bVar1 = FUN_000002e4(0xda), (bVar1 & 0xf) == 1)) {
    bVar1 = FUN_000002e4(0xda);
    FUN_000002a8(0xda,bVar1 & 0xf0);
    (**(code **)(*(longlong *)(DAT_000017f8 + 0x40) + 0x40))(*(longlong *)(DAT_000017f8 + 0x40),0);
    (**(code **)(*(longlong *)(DAT_000017f8 + 0x40) + 0x28))(*(longlong *)(DAT_000017f8 + 0x40),0xf)
    ;
    (**(code **)(*(longlong *)(DAT_000017f8 + 0x40) + 0x30))(*(longlong *)(DAT_000017f8 + 0x40));
    (**(code **)(local_88 + 0x28))(local_88,0xf);
    (**(code **)(local_88 + 0x38))(local_88,0xc,0xd);
    (**(code **)(local_88 + 0x38))(local_88,0xc,0xe);
    (**(code **)(local_88 + 8))(local_88,u_There_is_no_GOP__Graphics_Output_00001580);
    (**(code **)(local_88 + 0x38))(local_88,0xc,0xf);
    (**(code **)(local_88 + 8))(local_88,u__Windows_8_1_10_feature__setting_00001620);
    (**(code **)(local_88 + 0x38))(local_88,0xc,0x11);
    (**(code **)(local_88 + 8))(local_88,u_Press_F1_to_run_setup__000016b8);
    (**(code **)(local_88 + 0x38))(local_88,0xc,0x12);
    (**(code **)(local_88 + 8))(local_88,u_Press_F2_to_load_default_values_a_000016f0);
    (**(code **)(local_88 + 0x40))(local_88,0);
    do {
      do {
        do {
          (**(code **)(DAT_00001800 + 0x60))
                    (1,*(undefined8 *)(*(longlong *)(DAT_000017f8 + 0x30) + 0x10),local_20);
          lVar2 = (**(code **)(*(longlong *)(DAT_000017f8 + 0x30) + 8))
                            (*(longlong *)(DAT_000017f8 + 0x30),&local_48);
        } while (lVar2 < 0);
      } while (local_46 != 0);
      if (local_48 == 0xb) {
        lVar2 = (**(code **)(DAT_00001808 + 0x48))
                          (u_PostMsgF1key_00001750,&local_78,local_res20,local_28,local_res18);
        local_res18[0]._0_1_ = 1;
        uVar6 = 1;
        puVar5 = &local_78;
        pwVar4 = u_PostMsgF1key_00001750;
        puVar3 = local_res18;
        goto LAB_00000677;
      }
    } while (local_48 != 0xc);
    lVar2 = (**(code **)(DAT_00001808 + 0x48))
                      (u_BootFlow_00001770,&local_68,local_res20,&local_58,local_80);
    local_80[0] = 0xf0;
    puVar5 = &local_68;
    pwVar4 = u_BootFlow_00001770;
    puVar3 = local_80;
    uVar6 = local_58;
LAB_00000677:
    if (lVar2 != 0) {
      local_res20[0] = 2;
    }
    lVar2 = (**(code **)(DAT_00001808 + 0x58))(pwVar4,puVar5,local_res20[0],uVar6,puVar3);
  }
  return lVar2;
}

