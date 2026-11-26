
undefined8 FUN_100055f0(undefined2 param_1,char param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong local_38;
  ulonglong local_18 [3];
  
  lVar1 = FUN_100054a0(u_BootOrder_1000cdc8,&DAT_1000c978,(longlong *)local_18);
  if ((local_18[0] == 0) || (param_2 == '\0')) {
    local_18[0] = local_18[0] + 2;
    lVar3 = FUN_100050b0(local_18[0]);
    for (local_38 = 0; local_38 < local_18[0] / 2 - 1; local_38 = local_38 + 1) {
      *(undefined2 *)(lVar3 + local_38 * 2) = *(undefined2 *)(lVar1 + local_38 * 2);
    }
    *(undefined2 *)(lVar3 + local_38 * 2) = param_1;
    uVar2 = (**(code **)(DAT_1000ffe0 + 0x58))
                      (u_BootOrder_1000cde0,&DAT_1000c978,7,local_18[0],lVar3);
    if (lVar3 != 0) {
      FUN_100051e0(lVar3);
    }
    if (lVar1 != 0) {
      FUN_100051e0(lVar1);
    }
  }
  else {
    if (lVar1 != 0) {
      FUN_100051e0(lVar1);
    }
    uVar2 = 0x8000000000000003;
  }
  return uVar2;
}

