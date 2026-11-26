
longlong FUN_0007cc1c(void)

{
  longlong lVar1;
  void *local_res8 [4];
  EFI_GUID_BYTES local_18;
  
  local_res8[0] = (void *)0x0;
  local_18.bytes[4] = 0x2a;
  local_18.bytes[5] = 0xc4;
  local_18.bytes[0] = 0x21;
  local_18.bytes[1] = 0xb2;
  local_18.bytes[2] = 199;
  local_18.bytes[3] = 0x47;
  local_18.bytes[8] = 0x8e;
  local_18.bytes[9] = 0x57;
  local_18.bytes[10] = 0;
  local_18.bytes[6] = 0xd2;
  local_18.bytes[7] = 0x11;
  local_18.bytes[0xb] = 0xa0;
  local_18.bytes[0xc] = 0xc9;
  local_18.bytes[0xd] = 0x69;
  local_18.bytes[0xe] = 0x72;
  local_18.bytes[0xf] = 0x3b;
  if (DAT_0074b660 == '\x01') {
    lVar1 = 0;
  }
  else {
    DAT_0074b660 = '\x01';
    flag_13955c = 0;
    FUN_00003fbc();
    (*gBS_inferred->LocateProtocol)(&local_18,(void *)0x0,local_res8);
    FUN_00014f4c();
    if (local_res8[0] != (void *)0x0) {
      (**(code **)&gBS_inferred->field_0x48)();
    }
    FUN_000041a0(0xffff0022,FUN_00072250);
    DAT_0013985c = 0;
    AcquireMsiGraphics_inferred();
    lVar1 = (*(code *)PTR_FUN_00124430)(&DAT_001396c8);
    if (-1 < lVar1) {
      FUN_0003e7d4();
      lVar1 = (*(code *)PTR_FUN_00124440)(DAT_001396c8,DAT_0074b688);
      if (-1 < lVar1) {
        return lVar1;
      }
    }
    lVar1 = FUN_00003cfc(lVar1);
  }
  return lVar1;
}

