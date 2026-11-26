
/* WARNING: Type propagation algorithm not settling */

longlong FUN_00000690(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 local_res8 [8];
  undefined4 local_res10 [2];
  undefined1 local_res18 [8];
  longlong local_res20;
  ulonglong local_48;
  ulonglong local_40;
  longlong local_38;
  longlong local_30 [2];
  undefined8 *local_20 [2];
  
  local_res20 = 0;
  lVar1 = (**(code **)(DAT_00008918 + 0x140))(&DAT_00007d60,0,local_20);
  if (lVar1 == 0) {
    lVar1 = (**(code **)(DAT_00008918 + 0x138))(2,&DAT_00007de0,0,&local_40,&local_38);
    uVar2 = 0;
    if (local_40 != 0) {
      do {
        (**(code **)(DAT_00008918 + 0x98))
                  (*(undefined8 *)(local_38 + uVar2 * 8),&DAT_00007de0,&local_res20);
        local_30[0] = 0;
        local_res10[0] = 0;
        lVar1 = (**(code **)(local_res20 + 0x10))
                          (local_res20,&DAT_00007cf0,0,local_30,local_res8,local_res18,local_res10);
        if (lVar1 == 0) break;
        uVar2 = uVar2 + 1;
      } while (uVar2 < local_40);
    }
    (**(code **)(DAT_00008918 + 0x48))(local_38);
    if (local_res20 != 0) {
      lVar3 = 0;
      local_48 = 0;
      do {
        do {
          if (lVar1 != 0) {
            return lVar1;
          }
          lVar1 = (**(code **)(local_res20 + 0x18))
                            (local_res20,&DAT_00007cf0,0x19,lVar3,&local_48,local_30,local_res10);
        } while (lVar1 < 0);
        if (*(longlong *)(local_48 + 0x10) == 0x20746473536153) {
          for (uVar2 = local_48; uVar2 <= *(uint *)(local_48 + 4) + local_48; uVar2 = uVar2 + 1) {
            if (*(int *)(uVar2 + 3) == 0x564e4153) {
              *(undefined4 *)(uVar2 + 9) = (undefined4)DAT_0000c340;
              *(undefined2 *)(uVar2 + 0xe) = 0x1f7;
              local_30[1] = 0;
              (*(code *)*local_20[0])
                        (local_20[0],local_48,*(undefined4 *)(local_48 + 4),local_30 + 1);
              return 0;
            }
          }
        }
        lVar3 = lVar3 + 1;
        local_48 = 0;
      } while( true );
    }
  }
  return -0x7ffffffffffffff2;
}

