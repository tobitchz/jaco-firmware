
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong entry(longlong param_1,longlong param_2)

{
  longlong local_res8;
  longlong local_res10;
  longlong local_18;
  longlong local_10;
  
  local_res8 = param_1;
  local_res10 = param_2;
  FUN_10004cd0(param_1,param_2);
  _DAT_1000f780 = FUN_10001b80;
  _DAT_1000f788 = FUN_10000570;
  _DAT_1000f790 = FUN_10002330;
  _DAT_1000f798 = FUN_100025c0;
  _DAT_1000f7a0 = FUN_10002630;
  local_10 = (**(code **)(DAT_1000f7b8 + 0x98))(local_res8,&DAT_1000c870,&local_18);
  if (local_10 == 0) {
    *(code **)(local_18 + 0x58) = FUN_10002690;
    local_10 = (**(code **)(DAT_1000f7b8 + 0x80))(&local_res8,&DAT_1000c860,0,&DAT_1000f780);
  }
  return local_10;
}

