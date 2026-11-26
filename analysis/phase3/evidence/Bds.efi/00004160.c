
undefined1 FUN_00004160(char *param_1,longlong param_2)

{
  longlong lVar1;
  char *local_res8;
  longlong local_res10;
  
  if (((*(longlong *)(param_2 + 0x10) != 0) &&
      (local_res8 = param_1,
      lVar1 = (**(code **)(DAT_00015df0 + 0xb8))(&DAT_000129e0,&local_res8,&local_res10), -1 < lVar1
      )) && (local_res10 == *(longlong *)(param_2 + 0x10))) {
    if (*local_res8 == '\x7f') {
      return 1;
    }
    if (*local_res8 == '\x04') {
      if ((local_res8[1] != '\x04') && (local_res8[1] != '\x06')) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}

