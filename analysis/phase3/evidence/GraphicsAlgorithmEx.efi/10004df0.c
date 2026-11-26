
void FUN_10004df0(byte *param_1)

{
  longlong lVar1;
  ulonglong local_48;
  undefined *local_40;
  ulonglong local_38;
  longlong local_30;
  ulonglong local_28;
  longlong local_20;
  ulonglong local_18;
  char *local_10;
  
  FUN_10007720(2,&DAT_1000ca18,0,&local_18,&local_30);
  if ((param_1 != (byte *)0x0) && (local_18 != 0)) {
    for (local_48 = 0; local_48 < local_18; local_48 = local_48 + 1) {
      local_20 = (**(code **)(DAT_1000f7b8 + 0x98))
                           (*(undefined8 *)(local_30 + local_48 * 8),&DAT_1000ca18,&local_40);
      if (-1 < local_20) {
        local_10 = *(char **)(local_40 + 0x30);
        local_38 = FUN_10006ef0(local_10);
        for (local_28 = 0; local_28 < local_38; local_28 = local_28 + 3) {
          lVar1 = FUN_100052c0((byte *)(local_10 + local_28),param_1,3);
          if (lVar1 == 0) {
            PTR_PTR_1000c950 = local_40;
            goto LAB_10004f14;
          }
        }
      }
    }
  }
LAB_10004f14:
  if (local_30 != 0) {
    FUN_100051e0(local_30);
  }
  return;
}

