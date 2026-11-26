
longlong FUN_0000cae8(undefined8 param_1,longlong param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  char local_res10 [8];
  longlong local_res20;
  
  if ((param_2 == 0) || (param_3 == (longlong *)0x0)) {
    return -0x7ffffffffffffffe;
  }
  if (*param_3 == 0) {
    lVar2 = (**(code **)(DAT_000178a8 + 0x98))(param_2,&DAT_00014380,&local_res20);
    if (lVar2 < 0) {
      return -0x7ffffffffffffff2;
    }
    lVar2 = (**(code **)(local_res20 + 0x30))(local_res20,0,0xb,1,local_res10);
    if (lVar2 < 0) {
      return -0x7ffffffffffffff2;
    }
    cVar1 = DAT_000146c6;
    if (((local_res10[0] != '\x01') && (cVar1 = DAT_000146c5, local_res10[0] != '\x02')) &&
       (cVar1 = DAT_000146c7, local_res10[0] != '\x03')) {
      cVar1 = DAT_000146c8;
    }
    if (cVar1 == '\0') {
      return -0x7ffffffffffffff2;
    }
    if (((local_res10[0] != '\x03') && (local_res10[0] != '\x02')) && (local_res10[0] != '\x01')) {
      return -0x7ffffffffffffff2;
    }
    if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
      DAT_000176b0 = '\x01';
      goto LAB_0000cc4e;
    }
    DAT_000176b0 = '\0';
  }
  else {
LAB_0000cc4e:
    if (DAT_000176b0 != '\0') {
      lVar2 = DAT_0001a2d0;
      if (DAT_0001a2c8 <= DAT_00017828) {
        DAT_00017828 = 0;
        return -0x7ffffffffffffff2;
      }
      goto LAB_0000cc6d;
    }
  }
  if (DAT_00017830 != (undefined8 *)0xfffffffa) {
    if (((DAT_00017830 != (undefined8 *)0x0) ||
        (lVar2 = (**(code **)(DAT_000178a8 + 0x98))(param_2,&DAT_00014530,&DAT_00017830), -1 < lVar2
        )) && (lVar2 = (*(code *)*DAT_00017830)(DAT_00017830,param_3), -1 < lVar2)) {
      return lVar2;
    }
    DAT_00017830 = (undefined8 *)0xfffffffa;
  }
  lVar2 = DAT_0001a2b0;
  if (DAT_0001a2a8 <= DAT_00017828) {
    DAT_00017830 = (undefined8 *)0x0;
    DAT_00017828 = 0;
    return -0x7ffffffffffffff2;
  }
LAB_0000cc6d:
  *param_3 = *(longlong *)(lVar2 + DAT_00017828 * 8);
  DAT_00017828 = DAT_00017828 + 1;
  return 0;
}

