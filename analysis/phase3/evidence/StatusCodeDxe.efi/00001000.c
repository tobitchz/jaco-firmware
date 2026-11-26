
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong entry(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  DAT_00004fd0 = *(undefined8 *)(param_2 + 0x58);
  _DAT_00004fb8 = *(longlong *)(param_2 + 0x60);
  _DAT_00004fa8 = param_1;
  _DAT_00004fb0 = param_2;
  DAT_00004fc8 = _DAT_00004fb8;
  (**(code **)(_DAT_00004fb8 + 0x50))(0x201,8,&LAB_000021d0,0,&DAT_00004fd8);
  (**(code **)(DAT_00004fc8 + 0x50))(0x60000202,8,FUN_000021dc,0,&DAT_00004fe0);
  lVar1 = FUN_00001ae0(param_1,param_2);
  if (lVar1 < 0) {
    (**(code **)(DAT_00004fc8 + 0x70))(DAT_00004fd8);
    (**(code **)(DAT_00004fc8 + 0x70))(DAT_00004fe0);
  }
  return lVar1;
}

