
longlong FUN_00002854(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  char local_res8 [8];
  longlong local_res10;
  ulonglong local_res18;
  longlong local_res20;
  char *local_28 [3];
  
  (**(code **)(DAT_000178a8 + 0x138))(2,&DAT_00014380,0,&local_res18,&local_res10);
  uVar2 = 0;
  lVar3 = -0x7ffffffffffffff2;
  if (local_res18 != 0) {
    do {
      lVar1 = (**(code **)(DAT_000178a8 + 0x98))
                        (*(undefined8 *)(local_res10 + uVar2 * 8),&DAT_00014380,&local_res20);
      if (-1 < lVar1) {
        lVar1 = (**(code **)(local_res20 + 0x30))(local_res20,0,0xb,1,local_res8);
        if ((-1 < lVar1) && (local_res8[0] == '\x02')) {
          lVar1 = (**(code **)(DAT_000178a8 + 0x98))
                            (*(undefined8 *)(local_res10 + uVar2 * 8),&DAT_000143c0,local_28);
          if (-1 < lVar1) {
            lVar1 = FUN_00002764(0,local_28[0],1);
            if (lVar3 < 0) {
              lVar3 = lVar1;
            }
          }
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_res18);
  }
  (**(code **)(DAT_000178a8 + 0x48))(local_res10);
  return lVar3;
}

