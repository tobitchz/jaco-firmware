
longlong FUN_0000aec8(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong local_res10;
  longlong local_res18;
  longlong local_res20;
  longlong local_28;
  uint local_20 [2];
  
  lVar1 = (**(code **)(DAT_00015df0 + 0x138))(2,&DAT_000129a0,0,&local_res10,&local_res18);
  if (lVar1 < 0) {
    return lVar1;
  }
  uVar4 = 0;
  if (local_res10 != 0) {
    do {
      lVar1 = (**(code **)(DAT_00015df0 + 0x98))
                        (*(undefined8 *)(local_res18 + uVar4 * 8),&DAT_000129a0,&local_28);
      if ((-1 < lVar1) && (param_1 == local_28)) {
        DAT_00015d48 = *(undefined8 *)(local_res18 + uVar4 * 8);
        break;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_res10);
  }
  (**(code **)(DAT_00015df0 + 0x48))(local_res18);
  if (uVar4 != local_res10) {
    lVar1 = (**(code **)(DAT_00015df0 + 0x128))
                      (DAT_00015d48,&DAT_000129a0,&local_res20,&local_res10);
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar5 = 0;
    uVar4 = local_res10;
    if (local_res10 != 0) {
      lVar1 = 0;
      uVar3 = local_res10;
      do {
        if ((*(byte *)(lVar1 + 0x10 + local_res20) & 8) != 0) {
          lVar2 = (**(code **)(DAT_00015df0 + 0x98))
                            (*(undefined8 *)(lVar1 + 8 + local_res20),&DAT_00012ad0,&local_28);
          uVar3 = local_res10;
          if (-1 < lVar2) {
            uVar4 = *(ulonglong *)(local_res20 + uVar5 * 0x18);
            break;
          }
        }
        uVar5 = uVar5 + 1;
        lVar1 = lVar1 + 0x18;
        uVar4 = local_res10;
      } while (uVar5 < uVar3);
    }
    (**(code **)(DAT_00015df0 + 0x48))(local_res20);
    if (uVar5 != local_res10) {
      lVar1 = (**(code **)(DAT_00015df0 + 0x98))(uVar4,&DAT_00012960,&local_28);
      if (-1 < lVar1) {
        return 0;
      }
      (**(code **)(DAT_00015df0 + 0x110))(DAT_00015d48,0,0);
      (**(code **)(param_1 + 0x78))(param_1,4,0,local_20);
      lVar1 = (**(code **)(param_1 + 0x78))(param_1,2,local_20[0] & 0x700);
      return lVar1;
    }
  }
  return -0x7ffffffffffffff2;
}

