
longlong FUN_10007150(ushort *param_1)

{
  ushort uVar1;
  ushort *local_res8;
  longlong local_18;
  
  for (local_res8 = param_1; (*local_res8 != 0 && (*local_res8 == 0x20));
      local_res8 = local_res8 + 1) {
  }
  local_18 = 0;
  while( true ) {
    uVar1 = *local_res8;
    local_res8 = local_res8 + 1;
    if (((uVar1 == 0) || (uVar1 < 0x30)) || (0x39 < uVar1)) break;
    local_18 = local_18 * 10 + -0x30 + (ulonglong)uVar1;
  }
  return local_18;
}

