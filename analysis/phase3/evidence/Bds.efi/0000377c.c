
void FUN_0000377c(longlong *param_1,longlong *param_2)

{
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
  *param_1 = *param_1 + -1;
  if (param_2[3] != 0) {
    (**(code **)(DAT_00015df0 + 0x48))();
  }
  if (param_2[4] != 0) {
    (**(code **)(DAT_00015df0 + 0x48))();
  }
  if (param_2[7] != 0) {
    (**(code **)(DAT_00015df0 + 0x48))(param_2[6]);
  }
                    /* WARNING: Could not recover jumptable at 0x00003802. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00015df0 + 0x48))(param_2);
  return;
}

