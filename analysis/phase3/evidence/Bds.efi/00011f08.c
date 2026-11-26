
void FUN_00011f08(undefined8 param_1,ulonglong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_00011ea8(4,param_2);
  if (((puVar1 != (undefined8 *)0x0) && (param_2 != 0)) && (puVar1 != param_3)) {
    FUN_000127b0(puVar1,param_3,param_2);
  }
  return;
}

