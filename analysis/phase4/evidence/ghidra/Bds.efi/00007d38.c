
longlong FUN_00007d38(char *param_1,undefined8 param_2,undefined8 param_3,undefined2 param_4,
                     undefined8 param_5,undefined8 param_6)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  char *pcVar4;
  longlong local_res8;
  
  lVar2 = DAT_00017778;
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return local_res8;
    }
    cVar1 = *param_1;
    pcVar4 = param_1;
    while ((cVar1 != ';' && (*pcVar4 != '\0'))) {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
    cVar1 = *pcVar4;
    *pcVar4 = '\0';
    lVar3 = (**(code **)(lVar2 + 8))(lVar2,param_1,param_3,param_4,param_6,param_5,0);
    if (lVar3 != -0x7fffffffffffffe0) break;
    if (cVar1 == '\0') {
      return -0x7fffffffffffffe0;
    }
    param_1 = pcVar4 + 1;
    cVar1 = *param_1;
    local_res8 = -0x7fffffffffffffe0;
  }
  return lVar3;
}

