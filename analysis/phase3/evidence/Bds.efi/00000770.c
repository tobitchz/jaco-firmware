
longlong FUN_00000770(char param_1,char param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined1 local_res20 [2];
  char local_res22;
  char local_res23;
  longlong local_38;
  ulonglong local_30;
  longlong local_28 [2];
  
  if (param_4 == (longlong *)0x0) {
    lVar1 = -0x7ffffffffffffffe;
  }
  else {
    lVar1 = (**(code **)(DAT_00015df0 + 0x138))(2,&DAT_000129a0,0,&local_30,&local_38);
    if (-1 < lVar1) {
      *param_3 = 0;
      uVar2 = 0;
      if (local_30 != 0) {
        do {
          lVar1 = (**(code **)(DAT_00015df0 + 0x98))
                            (*(undefined8 *)(local_38 + uVar2 * 8),&DAT_000129a0,local_28);
          if (((-1 < lVar1) &&
              ((**(code **)(local_28[0] + 0x30))(local_28[0],2,8,1,local_res20),
              local_res23 == param_1)) && (local_res22 == param_2)) {
            lVar1 = *param_3;
            *(undefined8 *)(local_38 + lVar1 * 8) = *(undefined8 *)(local_38 + uVar2 * 8);
            *param_3 = lVar1 + 1;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < local_30);
        if (*param_3 != 0) {
          *param_4 = local_38;
          return 0;
        }
      }
      (**(code **)(DAT_00015df0 + 0x48))(local_38);
      lVar1 = -0x7ffffffffffffff2;
    }
  }
  return lVar1;
}

