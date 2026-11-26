
ulonglong FUN_00009d64(longlong param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined7 uVar8;
  undefined1 *local_res8;
  char *local_res10;
  undefined1 local_res18 [16];
  undefined4 local_14f8;
  undefined2 local_14f4;
  undefined2 local_14f2;
  undefined1 local_14f0;
  undefined1 local_14ef;
  undefined1 local_14ee;
  undefined1 local_14ed;
  undefined1 local_14ec;
  undefined1 local_14eb;
  undefined1 local_14ea;
  undefined1 local_14e9;
  undefined1 local_14e8 [5312];
  
  local_14f4 = 0xeba4;
  local_14f2 = 0x4bb5;
  bVar2 = false;
  bVar1 = false;
  bVar4 = false;
  bVar3 = false;
  local_14f8 = 0xec87d643;
  local_14f0 = 0xa1;
  local_14ef = 0xe5;
  local_14ee = 0x3f;
  local_14ed = 0x3e;
  local_14ec = 0x36;
  local_14eb = 0xb2;
  local_14ea = 0xd;
  local_14e9 = 0xa9;
  local_res8 = &LAB_000014be;
  uVar6 = (**(code **)(DAT_000178b0 + 0x48))(u_Setup_00016860,&local_14f8,0,&local_res8,local_14e8);
  if ((*(longlong *)(param_1 + 0x10) != 0) && (*(longlong *)(param_1 + 0x20) == 0)) {
    uVar7 = (**(code **)(DAT_000178a8 + 0x98))
                      (*(longlong *)(param_1 + 0x10),&DAT_000143c0,&local_res10);
    cVar5 = *local_res10;
    uVar8 = (undefined7)((ulonglong)uVar7 >> 8);
    while ((uVar6 = CONCAT71(uVar8,cVar5) & 0xffffffffffffff7f, (char)uVar6 != '\x7f' ||
           (local_res10[1] != -1))) {
      local_res10 = local_res10 +
                    ((longlong)(int)((uint)(byte)local_res10[3] << 8) |
                    (ulonglong)(byte)local_res10[2]);
      cVar5 = *local_res10;
      uVar8 = 0;
      if ((cVar5 == '\x03') && (bVar1 = bVar2, local_res10[1] == '\x05')) {
        bVar2 = true;
        bVar1 = true;
      }
      if (((cVar5 == '\x04') && (local_res10[1] == '\x01')) ||
         ((cVar5 == '\x03' && (local_res10[1] == '\x12')))) {
        bVar4 = true;
      }
      if (cVar5 == '\x04') {
        bVar3 = true;
      }
    }
    if (((bVar1) &&
        (((!bVar3 &&
          (uVar6 = (**(code **)(DAT_000178a8 + 0x98))
                             (*(undefined4 *)(*(longlong *)(param_1 + 0x20) + 0x3d),&DAT_00014390,
                              local_res18), (longlong)uVar6 < 0)) || (bVar4)))) &&
       (uVar6 = FUN_00009cac(*(undefined8 *)(param_1 + 0x10)), (longlong)uVar6 < 0)) {
      return CONCAT71((int7)(uVar6 >> 8),1);
    }
  }
  return uVar6 & 0xffffffffffffff00;
}

