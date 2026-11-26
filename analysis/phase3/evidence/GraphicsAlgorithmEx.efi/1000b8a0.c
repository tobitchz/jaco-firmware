
void FUN_1000b8a0(longlong param_1)

{
  short sVar1;
  char cVar2;
  short *local_20;
  short *local_18;
  
  local_20 = *(short **)(param_1 + 0x20);
  local_18 = local_20;
  do {
    if ((*local_20 == 0) || (*(short **)(param_1 + 0x30) <= local_20)) {
      if (*local_18 != 0) {
        (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x78),local_18);
      }
      return;
    }
    if ((*local_20 == 10) && (local_20[-1] == 0xd)) {
      sVar1 = local_20[1];
      local_20[1] = 0;
      (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x78),local_18);
      local_20[1] = sVar1;
      local_18 = local_20 + 1;
      DAT_1000e1b8 = 0;
      DAT_1000e1b0 = DAT_1000e1b0 + 1;
      if (DAT_1000e1b0 == DAT_1000e198) {
        cVar2 = FUN_1000b750(param_1);
joined_r0x1000baaa:
        local_18 = local_20 + 1;
        if (cVar2 != '\0') {
          return;
        }
      }
    }
    else {
      if (*local_20 == 8) {
        DAT_1000e1b8 = DAT_1000e1b8 + -1;
      }
      else {
        DAT_1000e1b8 = DAT_1000e1b8 + 1;
      }
      if (((DAT_1000e1b8 == DAT_1000e1a0) && (*local_20 != 10)) && (*local_20 != 0xd)) {
        sVar1 = local_20[1];
        local_20[1] = 0;
        (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x78),local_18);
        local_20[1] = sVar1;
        if (DAT_1000e191 != '\0') {
          (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x78),&DAT_1000dbdc);
        }
        local_18 = local_20 + 1;
        DAT_1000e1b8 = 0;
        DAT_1000e1b0 = DAT_1000e1b0 + 1;
        if (DAT_1000e1b0 == DAT_1000e198) {
          cVar2 = FUN_1000b750(param_1);
          goto joined_r0x1000baaa;
        }
      }
    }
    local_20 = local_20 + 1;
  } while( true );
}

