
ulonglong FUN_10007050(ushort *param_1)

{
  ushort *local_res8;
  ulonglong local_18;
  ushort local_10;
  int local_c;
  
  for (local_res8 = param_1; (*local_res8 != 0 && (*local_res8 == 0x20));
      local_res8 = local_res8 + 1) {
  }
  local_18 = 0;
  do {
    local_10 = *local_res8;
    local_res8 = local_res8 + 1;
    if (local_10 == 0) {
      return local_18;
    }
    if ((0x60 < local_10) && (local_10 < 0x67)) {
      local_10 = local_10 - 0x20;
    }
    if ((local_10 < 0x30) || (0x39 < local_10)) {
      if (local_10 < 0x41) {
        return local_18;
      }
      if (0x46 < local_10) {
        return local_18;
      }
    }
    if (local_10 < 0x41) {
      local_c = 0x30;
    }
    else {
      local_c = 0x37;
    }
    local_18 = local_18 << 4 | (longlong)(int)((uint)local_10 - local_c);
  } while( true );
}

