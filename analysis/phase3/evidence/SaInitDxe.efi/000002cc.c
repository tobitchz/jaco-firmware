
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000002cc(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x60);
  _DAT_00008920 = *(undefined8 *)(param_2 + 0x58);
  _DAT_00008908 = param_1;
  DAT_00008910 = param_2;
  DAT_00008918 = lVar1;
  FUN_00002188();
  (**(code **)(lVar1 + 0x140))(&DAT_00007e30,0,&DAT_00008930);
  FUN_00002080((longlong *)&DAT_00007d50,(longlong *)&DAT_00008938);
  (**(code **)(DAT_00008918 + 0x140))(&DAT_00007db0,0,&DAT_000089a0);
  _DAT_00008968 = 0;
  _DAT_00008970 = &LAB_00007a30;
  _DAT_00008978 = FUN_00007a74;
  _DAT_00008980 = &LAB_00007a58;
  _DAT_00008988 = FUN_00007a90;
  _DAT_00008990 = &LAB_00007aa8;
  _DAT_00008960 = 0x4e474552;
                    /* WARNING: Could not recover jumptable at 0x000003d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _DAT_00008998 = param_1;
  (**(code **)(DAT_00008918 + 0x80))(&DAT_00008968,&DAT_00007e40,0,&DAT_00008970);
  return;
}

