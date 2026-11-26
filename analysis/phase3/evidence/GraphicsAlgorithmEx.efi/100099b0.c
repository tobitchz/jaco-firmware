
ulonglong FUN_100099b0(longlong param_1,byte *param_2)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  longlong lVar2;
  longlong local_28;
  byte *local_20;
  longlong local_18 [3];
  
  if ((param_1 == 0) || (local_18[0] = param_1, param_2 == (byte *)0x0)) {
    uVar1 = in_RAX & 0xffffffffffffff00;
  }
  else {
    do {
      local_20 = FUN_10008260(local_18,&local_28);
      if (local_20 == (byte *)0x0) {
        return 0;
      }
      lVar2 = FUN_100052c0(param_2,local_20,local_28);
    } while (lVar2 != 0);
    uVar1 = 1;
  }
  return uVar1;
}

