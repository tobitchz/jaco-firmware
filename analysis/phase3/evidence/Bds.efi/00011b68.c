
/* WARNING: Type propagation algorithm not settling */

void Bds_IdeConnectControllerAfterConnectEverthing(void)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  byte bVar5;
  char local_res8 [8];
  char local_res10 [8];
  longlong local_res18;
  longlong local_res20;
  ulonglong local_78;
  undefined8 local_70;
  ulonglong local_68 [4];
  longlong local_48;
  undefined4 local_40;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  
  local_res18 = 0;
  local_70 = 0;
  local_res20 = 0;
  local_3c = 0x93f4;
  local_3a = 0x4c10;
  local_res10[0] = '\0';
  local_68[2] = 1;
  local_40 = 0xac56dadf;
  local_38 = 0x9d;
  local_37 = 0xe9;
  local_36 = 0xa4;
  local_35 = 0x43;
  local_34 = 1;
  local_33 = 0xcc;
  local_32 = 0xa8;
  local_31 = 0xc1;
  local_res8[0] = '\0';
  local_68[1] = 1;
  lVar1 = (**(code **)(DAT_00015df8 + 0x48))
                    (u_MsiSecureEraseSetting_00015b78,&local_40,0,local_68 + 1,local_res8);
  if ((lVar1 == 0) && (local_res8[0] != '\0')) {
    lVar1 = FUN_00000770('\x01','\x04',(longlong *)(local_68 + 3),&local_res18);
    if (lVar1 < 0) {
      lVar1 = (**(code **)(DAT_00015df0 + 0x138))(2,&DAT_00012b70,0,local_68,&local_res18);
      if ((-1 < lVar1) && (bVar5 = 0, local_68[0] != 0)) {
        uVar2 = 0;
        do {
          lVar1 = (**(code **)(DAT_00015df0 + 0x128))
                            (*(undefined8 *)(local_res18 + uVar2 * 8),&DAT_00012b70,&local_res20,
                             &local_78);
          if (-1 < lVar1) {
            uVar2 = 0;
            if (local_78 != 0) {
              do {
                if ((*(int *)(local_res20 + 0x10 + uVar2 * 0x18) == 8) &&
                   (lVar1 = (**(code **)(DAT_00015df0 + 0x128))
                                      (*(undefined8 *)(local_res20 + 8 + uVar2 * 0x18),&DAT_00012b80
                                       ,&local_70,&local_48), -1 < lVar1)) {
                  if (local_48 == 0) {
                    (**(code **)(DAT_00015df0 + 0x108))
                              (*(undefined8 *)(local_res20 + 8 + uVar2 * 0x18),0,0,1);
                  }
                  (**(code **)(DAT_00015df0 + 0x48))(local_70);
                }
                uVar2 = (ulonglong)(byte)((char)uVar2 + 1);
              } while (uVar2 < local_78);
            }
            (**(code **)(DAT_00015df0 + 0x48))(local_res20);
          }
          bVar5 = bVar5 + 1;
          uVar2 = (ulonglong)bVar5;
        } while (uVar2 < local_68[0]);
      }
    }
    else {
      lVar1 = (**(code **)(DAT_00015df8 + 0x48))
                        (u_RaidDriverBlockingStatus_00015ba8,&DAT_00012930,0,local_68 + 2,
                         local_res10);
      if (lVar1 < 0) {
        return;
      }
      if (local_res10[0] == '\0') {
        return;
      }
      bVar5 = 0;
      if (local_68[3] != 0) {
        uVar2 = 0;
        do {
          lVar1 = (**(code **)(DAT_00015df0 + 0x128))
                            (*(undefined8 *)(local_res18 + uVar2 * 8),&DAT_000129e0,&local_res20,
                             &local_78);
          if ((-1 < lVar1) && (uVar4 = 0, uVar3 = local_78, local_78 != 0)) {
            do {
              if (*(int *)(local_res20 + 0x10 + uVar4 * 0x18) == 0x10) {
                (**(code **)(DAT_00015df0 + 0x120))
                          (*(undefined8 *)(local_res18 + uVar2 * 8),&DAT_000129e0,
                           *(undefined8 *)(local_res20 + uVar4 * 0x18),
                           *(undefined8 *)(local_res20 + 8 + uVar4 * 0x18));
                uVar3 = local_78;
              }
              uVar4 = (ulonglong)(byte)((char)uVar4 + 1);
            } while (uVar4 < uVar3);
          }
          (**(code **)(DAT_00015df0 + 0x108))(*(undefined8 *)(local_res18 + uVar2 * 8),0,0,1);
          bVar5 = bVar5 + 1;
          uVar2 = (ulonglong)bVar5;
        } while (uVar2 < local_68[3]);
      }
    }
    if (local_res18 != 0) {
      (**(code **)(DAT_00015df0 + 0x48))();
    }
  }
  return;
}

