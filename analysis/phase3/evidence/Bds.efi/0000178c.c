
void Bds_ConnectVgaConOut(void)

{
  longlong lVar1;
  char *pcVar2;
  char *pcVar3;
  ulonglong uVar4;
  char local_res8 [8];
  longlong local_res10;
  longlong local_res18;
  char *local_res20;
  ulonglong local_28;
  ulonglong local_20;
  
  pcVar2 = (char *)0x0;
  pcVar3 = (char *)0x0;
  lVar1 = (**(code **)(DAT_00015df0 + 0x138))(2,&DAT_000129a0,0,&local_28,&local_res10);
  if (-1 < lVar1) {
    uVar4 = 0;
    if (local_28 != 0) {
      do {
        lVar1 = (**(code **)(DAT_00015df0 + 0x98))
                          (*(undefined8 *)(local_res10 + uVar4 * 8),&DAT_000129a0,&local_res18);
        if (-1 < lVar1) {
          lVar1 = (**(code **)(local_res18 + 0x30))(local_res18,0,0xb,1,local_res8);
          if ((-1 < lVar1) && (local_res8[0] == '\x03')) {
            lVar1 = (**(code **)(DAT_00015df0 + 0x98))
                              (*(undefined8 *)(local_res10 + uVar4 * 8),&DAT_000129e0,&local_res20);
            if (-1 < lVar1) {
              lVar1 = (**(code **)(local_res18 + 0x78))(local_res18,0,0,&local_20);
              if ((lVar1 < 0) || ((local_20 >> 0xd & 1) == 0)) {
                pcVar3 = FUN_00000724(pcVar3,local_res20);
              }
              else {
                pcVar2 = FUN_00000724(pcVar2,local_res20);
              }
            }
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_28);
    }
    (**(code **)(DAT_00015df0 + 0x48))(local_res10);
    pcVar2 = FUN_00000724(pcVar3,pcVar2);
    if (pcVar2 != (char *)0x0) {
      FUN_00000610(pcVar2);
      (**(code **)(DAT_00015df0 + 0x48))(pcVar2);
    }
  }
  return;
}

