
void FUN_10003730(ushort param_1,ushort param_2,short param_3,ushort param_4,short param_5)

{
  ushort local_res8;
  ushort local_res10;
  ushort local_res18;
  ushort local_res20;
  ulonglong local_38;
  
  local_38 = 0;
  local_res10 = param_2;
  if (param_5 == 0x122) {
    local_res20 = (ushort)(param_4 + 0xf) >> 4;
  }
  else {
    local_res20 = param_4;
    if (param_5 == 0x111) {
      local_res20 = (ushort)(param_4 + 7) >> 3;
    }
  }
  for (; local_res20 != 0; local_res20 = local_res20 - 1) {
    local_res8 = param_1;
    if (param_5 == 0x122) {
      for (local_res18 = (ushort)(param_3 + 0xfU) >> 4; local_res18 != 0;
          local_res18 = local_res18 - 1) {
        FUN_10002f60(0x1000e360,0x122);
        FUN_10003a30(local_res8,local_res10,&DAT_1000e360);
        FUN_10003a30(local_res8 + 8,local_res10,&DAT_1000e460);
        FUN_10003a30(local_res8,local_res10 + 8,&DAT_1000e560);
        FUN_10003a30(local_res8 + 8,local_res10 + 8,&DAT_1000e660);
        local_res8 = local_res8 + 0x10;
      }
      local_res10 = local_res10 + 0x10;
    }
    else if (param_5 == 0x111) {
      for (local_res18 = (ushort)(param_3 + 7U) >> 3; local_res18 != 0;
          local_res18 = local_res18 - 1) {
        FUN_10002f60(0x1000e360,0x111);
        FUN_10003a30(local_res8,local_res10,&DAT_1000e360);
        local_res8 = local_res8 + 8;
        local_38 = local_38 + 1;
        if ((((DAT_1000e168 != 0) && (local_38 % (ulonglong)DAT_1000e168 == 0)) &&
            (*DAT_1000f688 == -1)) && ((DAT_1000f688[1] & 0xf8U) == 0xd0)) {
          FUN_10002ac0();
          DAT_1000f688 = DAT_1000f688 + 2;
        }
      }
      local_res10 = local_res10 + 8;
    }
  }
  return;
}

