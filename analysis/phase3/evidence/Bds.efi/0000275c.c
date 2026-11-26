
longlong FUN_0000275c(undefined8 param_1,char *param_2,undefined1 param_3)

{
  char *pcVar1;
  longlong lVar2;
  char *pcVar3;
  char *local_res20;
  undefined8 local_18 [2];
  
  lVar2 = (**(code **)(DAT_00015df0 + 0x18))(0x1f);
  (**(code **)(DAT_00015df0 + 0x20))(lVar2);
  if (lVar2 == 4) {
    if (param_2 == (char *)0x0) {
      Bds_ConnectEverything();
      lVar2 = 0;
    }
    else {
      pcVar3 = (char *)0x0;
      do {
        local_res20 = param_2;
        lVar2 = (**(code **)(DAT_00015df0 + 0xb8))(&DAT_000129e0,&local_res20,local_18);
        pcVar1 = local_res20;
        if (lVar2 < 0) {
          return lVar2;
        }
        if (*local_res20 == '\x7f') {
          lVar2 = (**(code **)(DAT_00015df0 + 0x108))(local_18[0],0,0,param_3);
          return lVar2;
        }
        if (local_res20 == pcVar3) {
          return -0x7ffffffffffffff2;
        }
        lVar2 = (**(code **)(DAT_00015df0 + 0x108))(local_18[0],0,local_res20,0);
        pcVar3 = pcVar1;
      } while (-1 < lVar2);
    }
  }
  else {
    lVar2 = -0x7ffffffffffffffd;
  }
  return lVar2;
}

