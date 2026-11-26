
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000034c(undefined8 param_1,longlong param_2)

{
  DAT_00002df0 = *(longlong *)(param_2 + 0x60);
  _DAT_00002df8 = *(undefined8 *)(param_2 + 0x58);
  _DAT_00002de0 = param_1;
  _DAT_00002de8 = param_2;
  (**(code **)(DAT_00002df0 + 0x140))(&DAT_00002650,0,&DAT_00002e08);
  (**(code **)(DAT_00002df0 + 0x140))(&DAT_00002670,0,&DAT_00002e18);
  (**(code **)(DAT_00002df0 + 0x140))(&DAT_00002680,0,&DAT_00002e20);
  (**(code **)(DAT_00002df0 + 0x140))(&DAT_00002640,0,&DAT_00002e00);
                    /* WARNING: Could not recover jumptable at 0x000003fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00002df0 + 0x140))(&DAT_00002660,0,&DAT_00002e10);
  return;
}

