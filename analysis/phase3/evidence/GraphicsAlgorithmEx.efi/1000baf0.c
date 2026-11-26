
void FUN_1000baf0(short *param_1,longlong param_2)

{
  longlong local_18;
  
  local_18 = 0;
  while( true ) {
    if ((&PTR_u_Success_1000df78)[local_18 * 2] == (undefined *)0x0) {
      FUN_10009fa0(param_1,0,&DAT_1000e150,param_2);
      return;
    }
    if (*(longlong *)(&DAT_1000df70 + local_18 * 0x10) == param_2) break;
    local_18 = local_18 + 1;
  }
  FUN_10006df0(param_1,(short *)(&PTR_u_Success_1000df78)[local_18 * 2]);
  return;
}

