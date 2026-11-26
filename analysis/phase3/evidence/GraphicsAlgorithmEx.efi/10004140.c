
uint FUN_10004140(int param_1)

{
  undefined4 local_res8;
  
  local_res8 = param_1 >> 0xe;
  if ((local_res8 & 0x8000) == 0x8000) {
    local_res8 = 0;
  }
  if (0xff < (local_res8 & 0xffff)) {
    local_res8 = 0xff;
  }
  return local_res8;
}

