
void FUN_1000bd10(undefined8 param_1,longlong param_2,ulonglong param_3,longlong param_4,
                 longlong param_5,undefined4 param_6,undefined4 *param_7)

{
  longlong lVar1;
  longlong local_res10;
  
  local_res10 = param_2;
  while( true ) {
    FUN_1000a140(param_4,param_3,param_5,local_res10);
    lVar1 = FUN_1000bc20(param_1,10000000);
    if ((lVar1 == 0) &&
       (lVar1 = (**(code **)(*(longlong *)(DAT_1000f7c0 + 0x30) + 8))
                          (*(undefined8 *)(DAT_1000f7c0 + 0x30),param_7), -1 < lVar1)) break;
    local_res10 = local_res10 + -1;
    if (local_res10 == 0) {
      *param_7 = param_6;
      return;
    }
  }
  return;
}

