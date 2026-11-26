
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000002cc(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x60);
  _DAT_00008980 = *(undefined8 *)(param_2 + 0x58);
  _DAT_00008968 = param_1;
  DAT_00008970 = param_2;
  DAT_00008978 = lVar1;
  FUN_00002154();
  (**(code **)(lVar1 + 0x140))(&DAT_00007e90,0,&DAT_00008990);
  FUN_0000204c((longlong *)&DAT_00007db0,(longlong *)&DAT_00008998);
  (**(code **)(DAT_00008978 + 0x140))(&DAT_00007e10,0,&DAT_00008a00);
  _DAT_000089c8 = 0;
  _DAT_000089d0 = &LAB_00007abc;
  _DAT_000089d8 = FUN_00007b00;
  _DAT_000089e0 = &LAB_00007ae4;
  _DAT_000089e8 = FUN_00007b1c;
  _DAT_000089f0 = &LAB_00007b34;
  _DAT_000089c0 = 0x4e474552;
                    /* WARNING: Could not recover jumptable at 0x000003d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _DAT_000089f8 = param_1;
  (**(code **)(DAT_00008978 + 0x80))(&DAT_000089c8,&DAT_00007ea0,0,&DAT_000089d0);
  return;
}

