
longlong FUN_0000b4a4(undefined8 param_1,longlong param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  char local_res10 [8];
  longlong local_res20;
  
  if ((param_2 == 0) || (param_3 == (longlong *)0x0)) {
    return -0x7ffffffffffffffe;
  }
  if (*param_3 == 0) {
    lVar2 = (**(code **)(DAT_00015df0 + 0x98))(param_2,&DAT_000129a0,&local_res20);
    if (lVar2 < 0) {
      return -0x7ffffffffffffff2;
    }
    lVar2 = (**(code **)(local_res20 + 0x30))(local_res20,0,0xb,1,local_res10);
    if (lVar2 < 0) {
      return -0x7ffffffffffffff2;
    }
    cVar1 = DAT_00012cb6;
    if (((local_res10[0] != '\x01') && (cVar1 = DAT_00012cb5, local_res10[0] != '\x02')) &&
       (cVar1 = DAT_00012cb7, local_res10[0] != '\x03')) {
      cVar1 = DAT_00012cb8;
    }
    if (cVar1 == '\0') {
      return -0x7ffffffffffffff2;
    }
    if (((local_res10[0] != '\x03') && (local_res10[0] != '\x02')) && (local_res10[0] != '\x01')) {
      return -0x7ffffffffffffff2;
    }
    if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
      DAT_00015c10 = '\x01';
      goto LAB_0000b60a;
    }
    DAT_00015c10 = '\0';
  }
  else {
LAB_0000b60a:
    if (DAT_00015c10 != '\0') {
      lVar2 = DAT_000187f0;
      if (DAT_000187e8 <= DAT_00015d70) {
        DAT_00015d70 = 0;
        return -0x7ffffffffffffff2;
      }
      goto LAB_0000b629;
    }
  }
  if (DAT_00015d78 != (undefined8 *)0xfffffffa) {
    if (((DAT_00015d78 != (undefined8 *)0x0) ||
        (lVar2 = (**(code **)(DAT_00015df0 + 0x98))(param_2,&DAT_00012b30,&DAT_00015d78), -1 < lVar2
        )) && (lVar2 = (*(code *)*DAT_00015d78)(DAT_00015d78,param_3), -1 < lVar2)) {
      return lVar2;
    }
    DAT_00015d78 = (undefined8 *)0xfffffffa;
  }
  lVar2 = DAT_000187d0;
  if (DAT_000187c8 <= DAT_00015d70) {
    DAT_00015d78 = (undefined8 *)0x0;
    DAT_00015d70 = 0;
    return -0x7ffffffffffffff2;
  }
LAB_0000b629:
  *param_3 = *(longlong *)(lVar2 + DAT_00015d70 * 8);
  DAT_00015d70 = DAT_00015d70 + 1;
  return 0;
}

