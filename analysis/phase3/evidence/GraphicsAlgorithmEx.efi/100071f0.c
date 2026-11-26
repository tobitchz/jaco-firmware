
ulonglong FUN_100071f0(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  ushort *local_res8;
  ushort *local_res10;
  ushort local_28;
  ushort local_24;
  
  local_res8 = param_1;
  local_res10 = param_2;
  do {
    uVar1 = *local_res10;
    local_res10 = local_res10 + 1;
    if (uVar1 == 0) {
      return (ulonglong)CONCAT11((char)(*local_res8 >> 8),*local_res8 == 0);
    }
    if (uVar1 == 0x2a) {
      while( true ) {
        if (*local_res8 == 0) {
          uVar2 = FUN_100071f0(local_res8,local_res10);
          return uVar2;
        }
        uVar2 = FUN_100071f0(local_res8,local_res10);
        if ((uVar2 & 0xff) != 0) break;
        local_res8 = local_res8 + 1;
      }
      return 1;
    }
    if (uVar1 == 0x3f) {
      if (*local_res8 == 0) {
        return 0;
      }
    }
    else if (uVar1 == 0x5b) {
      uVar1 = *local_res8;
      if (uVar1 == 0) {
        return 0;
      }
      local_24 = 0;
      do {
        local_28 = *local_res10;
        local_res10 = local_res10 + 1;
        if (local_28 == 0) break;
        if (local_28 == 0x5d) {
          return 0;
        }
        if (local_28 == 0x2d) {
          local_28 = *local_res10;
          if ((local_28 == 0) || (local_28 == 0x5d)) {
            return (ulonglong)local_28 & 0xffffffffffffff00;
          }
          if ((local_24 <= uVar1) && (uVar1 <= local_28)) break;
        }
        local_24 = local_28;
      } while (uVar1 != local_28);
      while ((local_28 != 0 && (local_28 != 0x5d))) {
        local_28 = *local_res10;
        local_res10 = local_res10 + 1;
      }
    }
    else if (*local_res8 != uVar1) {
      return (ulonglong)(byte)(*local_res8 >> 8) << 8;
    }
    local_res8 = local_res8 + 1;
  } while( true );
}

