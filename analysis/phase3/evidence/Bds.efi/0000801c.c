
void FUN_0000801c(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 uStackX_18;
  undefined1 uStackX_19;
  uint auStackX_20 [2];
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  ulonglong auStack_18 [2];
  
  piStack_20 = (int *)0x0;
  auStack_18[0] = 0;
  uStackX_19 = 0;
  auStackX_20[0] = 0xff;
  iStack_24 = 0xff;
  uStackX_18 = 0;
  lVar1 = (**(code **)(DAT_00015df8 + 0x48))(u_Setup_00014dc8,&DAT_000132d0,&uStack_28,auStack_18,0)
  ;
  if (lVar1 == -0x7ffffffffffffffb) {
    lVar1 = FUN_00011ed8(4,auStack_18[0]);
    if (lVar1 != 0) {
      lVar2 = (**(code **)(DAT_00015df8 + 0x48))
                        (u_Setup_00014dc8,&DAT_000132d0,&uStack_28,auStack_18,lVar1);
      if (-1 < lVar2) {
        lVar2 = (**(code **)(DAT_00015df0 + 0x140))(&DAT_000132e0,0,&piStack_20);
        if ((-1 < lVar2) && (*piStack_20 != 0)) {
          uStackX_18 = 1;
          lVar2 = (**(code **)(DAT_00015df8 + 0x58))
                            (u_NBGopPlatformData_00015040,&DAT_000132d0,6,2,&uStackX_18);
          if (-1 < lVar2) {
            lVar2 = (**(code **)(piStack_20 + 2))(piStack_20,auStackX_20);
            if (-1 < lVar2) {
              if (auStackX_20[0] < *(uint *)(lVar1 + 0x1211)) {
                *(uint *)(lVar1 + 0x1211) = auStackX_20[0];
                auStack_18[0] = 0x14b1;
                (**(code **)(DAT_00015df8 + 0x58))
                          (u_Setup_00014dc8,&DAT_000132d0,uStack_28,0x14b1,lVar1);
              }
              lVar2 = (**(code **)(piStack_20 + 4))(piStack_20,&iStack_24);
              if ((-1 < lVar2) && (iStack_24 != *(int *)(lVar1 + 0x1211))) {
                (**(code **)(piStack_20 + 6))(piStack_20);
              }
            }
          }
        }
      }
    }
  }
  return;
}

