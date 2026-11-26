
void FUN_10003a30(ushort param_1,ushort param_2,undefined1 *param_3)

{
  undefined1 *local_res18;
  longlong local_18;
  int local_10;
  int local_c;
  
  local_18 = DAT_1000e160 + (ulonglong)(param_2 * DAT_1000f5a8) * 4 + (ulonglong)param_1 * 4;
  local_res18 = param_3;
  for (local_10 = 0; (local_10 < 8 && ((uint)param_2 + local_10 < DAT_1000ebb0));
      local_10 = local_10 + 1) {
    for (local_c = 0; local_c < 8; local_c = local_c + 1) {
      if ((uint)param_1 + local_c < DAT_1000f5a8) {
        *(undefined1 *)(local_18 + (longlong)local_c * 4) = *local_res18;
        *(undefined1 *)(local_18 + 1 + (longlong)local_c * 4) = local_res18[1];
        *(undefined1 *)(local_18 + 2 + (longlong)local_c * 4) = local_res18[2];
        *(undefined1 *)(local_18 + 3 + (longlong)local_c * 4) = 0;
      }
      local_res18 = local_res18 + 4;
    }
    local_18 = local_18 + (ulonglong)DAT_1000f5a8 * 4;
  }
  return;
}

