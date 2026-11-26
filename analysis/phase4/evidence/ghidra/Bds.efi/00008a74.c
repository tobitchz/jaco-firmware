
undefined2 FUN_00008a74(undefined8 param_1)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 local_res10;
  undefined2 uStackX_12;
  undefined4 uStackX_14;
  uint local_res18 [2];
  char *local_res20;
  longlong local_38;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  
  local_2c = 0x14dc;
  local_2a = 0x484b;
  local_30 = 0xd432a67f;
  local_28 = 0xb3;
  local_27 = 0xbb;
  local_26 = 0x3f;
  local_25 = 2;
  local_24 = 0x91;
  local_23 = 0x84;
  local_22 = 0x93;
  local_21 = 0x27;
  lVar2 = (**(code **)(DAT_000178a8 + 0x98))(param_1,&DAT_000143c0,&local_res20);
  if (-1 < lVar2) {
    pcVar4 = (char *)CONCAT44(uStackX_14,CONCAT22(uStackX_12,local_res10));
    pcVar3 = (char *)CONCAT44(uStackX_14,CONCAT22(uStackX_12,local_res10));
    for (; cVar1 = *local_res20, cVar1 != '\x7f';
        local_res20 = local_res20 +
                      (int)((uint)(byte)local_res20[2] + (uint)(byte)local_res20[3] * 0x100)) {
      if (cVar1 == '\x01') {
        if (local_res20[1] == '\x01') {
          pcVar4 = local_res20;
        }
      }
      else if (cVar1 == '\x03') {
        pcVar3 = local_res20;
      }
    }
    lVar2 = (**(code **)(DAT_000178a8 + 0x98))(param_1,&local_30,&local_38);
    if ((-1 < lVar2) &&
       (lVar2 = (**(code **)(local_38 + 0x28))(local_38,&local_res10,local_res18), -1 < lVar2)) {
      if (pcVar3[1] != '\x01') {
        return local_res10;
      }
      if (pcVar4[4] == '\x05') {
        local_res18[0] = local_res18[0] + 2;
      }
      return *(undefined2 *)
              (&DAT_00014800 +
              ((ulonglong)CONCAT22(uStackX_12,local_res10) + (ulonglong)local_res18[0] * 2) * 2);
    }
  }
  return 0xff;
}

