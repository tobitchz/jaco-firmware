
void FUN_100074e0(undefined8 param_1,uint *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong local_28;
  
  local_28 = 0;
  while( true ) {
    if ((&PTR_DAT_1000d160)[local_28 * 2] == (undefined *)0x0) {
      FUN_10009fa0(param_1,0,u__08x__04x__04x__02x_02x__02x_02x_1000d400,(ulonglong)*param_2);
      return;
    }
    lVar1 = FUN_100074b0((int *)param_2,(int *)(&PTR_DAT_1000d160)[local_28 * 2]);
    if (lVar1 == 0) break;
    local_28 = local_28 + 1;
  }
  FUN_10009fa0(param_1,0,(&PTR_DAT_1000d168)[local_28 * 2],param_4);
  return;
}

