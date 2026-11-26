
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong entry(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong local_res8 [4];
  
  FUN_000017a0(param_1,param_2);
  _DAT_00006f08 = 0x380;
  _DAT_00006f10 = 0xb00;
  _DAT_00006f18 = 0xf58;
  _DAT_00006f20 = &LAB_000011fc;
  _DAT_00006f28 = 0xab4;
  _DAT_00006f30 = &LAB_000014a0;
  _DAT_00006f00 = param_1;
  lVar1 = (**(code **)(DAT_00006ee0 + 0x98))(param_1,&DAT_00005d68,local_res8);
  if (lVar1 == 0) {
    *(undefined8 *)(local_res8[0] + 0x58) = 0x2a0;
    (**(code **)(DAT_00006ee0 + 0x80))(&DAT_00006f00,&DAT_00005ce0,0,&DAT_00006f00);
    lVar1 = 0;
  }
  return lVar1;
}

