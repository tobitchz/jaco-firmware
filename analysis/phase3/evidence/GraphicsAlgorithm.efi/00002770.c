
void FUN_00002770(undefined4 param_1,undefined8 param_2,undefined8 param_3,ulonglong *param_4,
                 longlong *param_5)

{
  longlong *plVar1;
  char cVar2;
  longlong local_res20;
  
  plVar1 = param_5;
  local_res20 = 0;
  *param_5 = 0;
  param_5 = (longlong *)(IMAGE_NT_HEADERS64_000000c0.OptionalHeader.DataDirectory + 9);
  while( true ) {
    cVar2 = FUN_00001e20(&local_res20,plVar1,(longlong)param_5);
    if (cVar2 == '\0') break;
    local_res20 = (**(code **)(DAT_00006ee0 + 0xb0))(param_1,param_2,param_3,&param_5,*plVar1);
  }
  *param_4 = (ulonglong)param_5 >> 3;
  if (local_res20 < 0) {
    *param_4 = 0;
  }
  return;
}

