
ulonglong FUN_00010d74(longlong param_1)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  ulonglong local_res8;
  char *local_res10 [3];
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  
  if ((param_1 != 0) && (*(longlong *)(param_1 + 0x50) != 0)) {
    local_14 = 0x6459;
    local_18 = 0x964e5b21;
    local_12 = 0x11d2;
    local_10 = 0x8e;
    local_f = 0x39;
    local_e = 0;
    local_d = 0xa0;
    local_c = 0xc9;
    local_b = 0x69;
    local_a = 0x72;
    local_9 = 0x3b;
    in_RAX = (**(code **)(DAT_00015df0 + 0x98))(*(longlong *)(param_1 + 0x50),&local_18,&local_res8)
    ;
    if ((-1 < (longlong)in_RAX) &&
       ((in_RAX = local_res8, *(char *)(*(longlong *)(local_res8 + 8) + 4) == '\0' &&
        (in_RAX = (**(code **)(DAT_00015df0 + 0x98))
                            (*(undefined8 *)(param_1 + 0x50),&DAT_000129e0,local_res10),
        -1 < (longlong)in_RAX)))) {
      uVar1 = FUN_0000445c(local_res10[0],(uint *)0x0);
      return uVar1;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

