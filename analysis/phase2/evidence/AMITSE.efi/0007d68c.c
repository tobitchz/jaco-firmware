
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0007d68c(void)

{
  EFI_BOOT_SERVICES_PARTIAL *pEVar1;
  ulonglong uVar2;
  void *local_res8;
  void *local_res10;
  void *local_res18 [2];
  EFI_GUID_BYTES local_28;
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
  
  local_res8 = (void *)0x0;
  uVar2 = (*gBS_second_inferred->LocateProtocol)
                    ((EFI_GUID_BYTES *)&DAT_00115898,(void *)0x0,&local_res8);
  if ((longlong)uVar2 < 0) {
    _DAT_00132ed0 = FUN_0007cc1c;
    _DAT_00132ed8 = FUN_0007c108;
    _DAT_00132ee0 = &LAB_0007bf84;
    DAT_0074b660 = 0;
    _DAT_00132ef0 = FUN_0007bb4c;
    _DAT_00132ef8 = &LAB_0007b5f0;
    _DAT_00132ee8 = FUN_0007c9f4;
    _DAT_00132f00 = &LAB_0007cb98;
    _DAT_00132f08 = &LAB_0007cd1c;
    _DAT_00132f10 = FUN_0007cdd4;
    _DAT_00132f18 = FUN_0007ce50;
    _DAT_00132f20 = &LAB_0007cf0c;
    _DAT_00132f28 = FUN_0007d434;
    _DAT_00132f30 = &LAB_0007d60c;
    _DAT_00132f38 = FUN_0007cb30;
    _DAT_00132f40 = FUN_0007cacc;
    _DAT_00132f48 = FUN_0007cd58;
    _DAT_00132f50 = &LAB_0007cd48;
    _DAT_00132f58 = &LAB_0007cd28;
    (**(code **)&gBS_inferred->field_0x80)(&DAT_0013bc98,&DAT_00115898,0,&DAT_00132ed0);
  }
  local_res10 = (void *)0x0;
  local_28.bytes[4] = 0x23;
  local_28.bytes[5] = 0xdd;
  local_28.bytes[6] = 0x11;
  local_28.bytes[7] = 0x49;
  local_28.bytes[0] = 0x78;
  local_28.bytes[1] = 0x8e;
  local_28.bytes[2] = 0xd;
  local_28.bytes[3] = 0x15;
  local_28.bytes[8] = 0x85;
  local_28.bytes[9] = 0x3f;
  local_28.bytes[10] = 0xa4;
  local_28.bytes[0xb] = 0x54;
  local_28.bytes[0xc] = 0x5b;
  local_28.bytes[0xd] = 2;
  local_28.bytes[0xe] = 0x30;
  local_28.bytes[0xf] = 0x5c;
  uVar2 = (*gBS_second_inferred->LocateProtocol)(&local_28,(void *)0x0,&local_res10);
  if ((longlong)uVar2 < 0) {
    FUN_0008ac98(gBS_inferred);
  }
  pEVar1 = gBS_inferred;
  local_res18[0] = (void *)0x0;
  uVar2 = (*gBS_second_inferred->LocateProtocol)
                    ((EFI_GUID_BYTES *)&DAT_00113d28,(void *)0x0,local_res18);
  if ((longlong)uVar2 < 0) {
    _DAT_00136e10 = FUN_0008873c;
    _DAT_00136e18 = &LAB_00088674;
    _DAT_00136e20 = FUN_000881ac;
    _DAT_00136e28 = &LAB_0008845c;
    _DAT_00136e30 = FUN_000885ac;
    _DAT_00136e38 = &LAB_0008806c;
    _DAT_00136e40 = FUN_00088890;
    _DAT_00136e48 = FUN_00088800;
    (**(code **)&pEVar1->field_0x80)(&DAT_00144e58,&DAT_00113d28,0,&DAT_00136e10);
  }
  local_res10 = (void *)0x0;
  local_14 = 0x451a;
  local_12 = 0x4ab0;
  local_28.bytes[4] = 0xfa;
  local_28.bytes[5] = 0xd5;
  local_18 = 0x55b66a09;
  local_28.bytes[6] = 0xce;
  local_28.bytes[7] = 0x4b;
  local_10 = 0xbd;
  local_f = 4;
  local_e = 0xdd;
  local_d = 0x27;
  local_c = 0xe1;
  local_b = 0x48;
  local_a = 0xb3;
  local_9 = 0x84;
  local_28.bytes[0] = 0xbe;
  local_28.bytes[1] = 0xc0;
  local_28.bytes[2] = 0x52;
  local_28.bytes[3] = 0x15;
  local_28.bytes[8] = 0x90;
  local_28.bytes[9] = 0xc1;
  local_28.bytes[10] = 0x78;
  local_28.bytes[0xb] = 0xa9;
  local_28.bytes[0xc] = 0x1b;
  local_28.bytes[0xd] = 0x7d;
  local_28.bytes[0xe] = 0xbe;
  local_28.bytes[0xf] = 0x17;
  uVar2 = (*gBS_second_inferred->LocateProtocol)(&local_28,(void *)0x0,&local_res10);
  if ((longlong)uVar2 < 0) {
    FUN_0007d434(&local_18);
  }
  return;
}

