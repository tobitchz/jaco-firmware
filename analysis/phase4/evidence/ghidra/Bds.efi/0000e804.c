
longlong FUN_0000e804(undefined8 param_1,char *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong local_res10;
  longlong local_res18;
  longlong local_res20;
  
  local_res10 = 0;
  local_res18 = 0;
  local_res20 = 0;
  cVar1 = *param_2;
  while( true ) {
    if (cVar1 == '\x7f') {
      return -0x7ffffffffffffff9;
    }
    if ((cVar1 == '\x04') && (param_2[1] == '\x04')) break;
    param_2 = param_2 + (int)((uint)(byte)param_2[2] + (uint)(byte)param_2[3] * 0x100);
    cVar1 = *param_2;
  }
  lVar2 = (**(code **)(DAT_000176f8 + 0x98))(param_1,&DAT_000143b0,&local_res10);
  if (lVar2 < 0) {
    return lVar2;
  }
  lVar2 = (**(code **)(local_res10 + 8))(local_res10,&local_res18);
  if (lVar2 < 0) {
    return lVar2;
  }
  lVar2 = (**(code **)(local_res18 + 8))(local_res18,&local_res20,param_2 + 4,1,0);
  if (lVar2 < 0) {
    return lVar2;
  }
  (**(code **)(local_res20 + 0x10))(local_res20);
  return lVar2;
}

