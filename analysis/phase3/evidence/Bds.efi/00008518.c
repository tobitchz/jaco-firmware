
void Bds_LocateAndInitializePcieSsd(void)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  char local_res8 [8];
  char local_res10 [8];
  ushort local_res18 [4];
  longlong local_res20;
  undefined4 local_b8;
  undefined2 local_b4;
  undefined2 local_b2;
  undefined1 local_b0;
  undefined1 local_af;
  undefined1 local_ae;
  undefined1 local_ad;
  undefined1 local_ac;
  undefined1 local_ab;
  undefined1 local_aa;
  undefined1 local_a9;
  longlong local_a8;
  ulonglong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  ulonglong local_80;
  ulonglong local_78;
  undefined1 local_70 [8];
  undefined1 local_68 [16];
  undefined1 local_58 [10];
  char local_4e;
  char local_4d;
  
  uVar4 = 0;
  local_b8 = 0x4b534b3b;
  local_b0 = 0x93;
  local_res8[0] = '\0';
  local_af = 0x73;
  local_b4 = 0x9bdc;
  local_ae = 0x57;
  local_ad = 0x2e;
  local_ac = 0x48;
  local_ab = 0x11;
  local_b2 = 0x4460;
  local_aa = 0xee;
  local_a9 = 0x83;
  local_a8 = 0;
  uVar2 = FUN_00007fb4();
  iVar1 = *(int *)(uVar2 + 0xc);
  lVar3 = (**(code **)(DAT_00015c58 + 0x140))(&DAT_00012af0,0,&local_a8);
  if (((-1 < lVar3) && (iVar1 != 0x12)) && (iVar1 != 0x20)) {
    lVar3 = (**(code **)(DAT_00015c58 + 0x138))(2,&DAT_000129a0,0,&local_a0,&local_98);
    if (lVar3 < 0) {
      local_a0 = uVar4;
    }
    if (local_a0 != 0) {
      do {
        (**(code **)(DAT_00015c58 + 0x98))
                  (*(undefined8 *)(local_98 + uVar4 * 8),&DAT_000129a0,&local_res20);
        (**(code **)(local_res20 + 0x70))(local_res20,local_68,&local_88,&local_80,&local_78);
        if (((*(short *)(local_a8 + 4) == 0x48) || (*(short *)(local_a8 + 4) == 0x44)) ||
           (*(short *)(local_a8 + 4) == 0x45)) {
          if (local_88 != 0) goto LAB_000086fc;
          if (local_80 - 0x1b < 3) {
            uVar2 = FUN_00011f4c(local_80,local_78,&local_90);
            if (((-1 < (longlong)uVar2) && ((local_90 == 0xc || (local_90 == 0x10)))) &&
               ((**(code **)(local_res20 + 0x30))(local_res20,1,0x52,2,local_res18),
               (local_res18[0] & 0x2000) != 0)) {
              local_res8[0] = '\x01';
            }
            goto LAB_000086f5;
          }
        }
        else {
LAB_000086f5:
          if (local_88 != 0) {
LAB_000086fc:
            (**(code **)(local_res20 + 0x30))(local_res20,0,0,0x40,local_58);
            if ((local_4d == '\x01') && ((local_4e == '\x06' || (local_4e == '\b')))) {
              (**(code **)(DAT_00015c58 + 0x108))(*(undefined8 *)(local_98 + uVar4 * 8),0,0,1);
            }
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_a0);
    }
    if (local_98 != 0) {
      (**(code **)(DAT_00015c58 + 0x48))();
    }
    if ((((*(short *)(local_a8 + 4) == 0x48) || (*(short *)(local_a8 + 4) == 0x44)) ||
        (*(short *)(local_a8 + 4) == 0x45)) &&
       ((lVar3 = (**(code **)(DAT_00015c60 + 0x48))
                           (u_HaloMd2Variable_00015068,&local_b8,0,local_70,local_res10),
        local_res8[0] != local_res10[0] || (lVar3 == -0x7ffffffffffffff2)))) {
      (**(code **)(DAT_00015c60 + 0x58))(u_HaloMd2Variable_00015068,&local_b8,3,1,local_res8);
    }
  }
  return;
}

