
void FUN_00003884(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  
  if ((longlong *)param_1[2] == param_2) {
    param_1[2] = param_2[1];
  }
  else {
    *(longlong *)(*param_2 + 8) = param_2[1];
  }
  if ((longlong *)param_1[1] == param_2) {
    param_1[1] = *param_2;
  }
  else {
    *(longlong *)param_2[1] = *param_2;
  }
  lVar1 = DAT_00015df0;
  *param_1 = *param_1 + -1;
                    /* WARNING: Could not recover jumptable at 0x000038c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x48))(param_2);
  return;
}

