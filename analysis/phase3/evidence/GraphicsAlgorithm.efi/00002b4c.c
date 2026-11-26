
void FUN_00002b4c(undefined1 param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(DAT_00006ee0 + 0x18))(0x10);
                    /* WARNING: Could not recover jumptable at 0x00002b78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DAT_00006ed1 = param_1;
  (**(code **)(DAT_00006ee0 + 0x20))(uVar1);
  return;
}

