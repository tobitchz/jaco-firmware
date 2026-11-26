
void FUN_10003b60(byte param_1,byte param_2)

{
  char cVar1;
  int local_18;
  int local_14;
  
  for (local_14 = 0; local_14 < (int)(uint)param_1; local_14 = local_14 + 1) {
    if (*(char *)(&DAT_1000f100)[local_14] == '\0') {
      for (local_18 = 0; local_18 < 0x40; local_18 = local_18 + 1) {
        (&DAT_1000f0c0)[local_18] =
             *(undefined1 *)((&DAT_1000f100)[local_14] + 1 + (longlong)local_18);
      }
    }
    else if (*(char *)(&DAT_1000f100)[local_14] == '\x01') {
      for (local_18 = 0; local_18 < 0x40; local_18 = local_18 + 1) {
        (&DAT_1000e1e0)[local_18] =
             *(undefined1 *)((&DAT_1000f100)[local_14] + 1 + (longlong)local_18);
      }
    }
  }
  for (local_18 = 0; local_18 < (int)(uint)param_2; local_18 = local_18 + 1) {
    cVar1 = **(char **)(&DAT_1000f5c0 + (longlong)local_18 * 8);
    if (cVar1 == '\0') {
      FUN_10002cd0(0x1000eb60,*(longlong *)(&DAT_1000f5c0 + (longlong)local_18 * 8));
    }
    else if (cVar1 == '\x01') {
      FUN_10002cd0(0x1000f720,*(longlong *)(&DAT_1000f5c0 + (longlong)local_18 * 8));
    }
    else if (cVar1 == '\x10') {
      FUN_10002cd0(0x1000f120,*(longlong *)(&DAT_1000f5c0 + (longlong)local_18 * 8));
    }
    else if (cVar1 == '\x11') {
      FUN_10002cd0(0x1000ecc0,*(longlong *)(&DAT_1000f5c0 + (longlong)local_18 * 8));
    }
  }
  return;
}

