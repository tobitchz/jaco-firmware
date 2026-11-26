
void FUN_00008878(void)

{
  ulonglong uVar1;
  byte bVar2;
  
  bVar2 = 0;
  if (DAT_0074b4f8 != 0) {
    uVar1 = 0;
    do {
      if (*(int *)(DAT_0074b510 + 4 + uVar1 * 0x48) != 0) break;
      bVar2 = bVar2 + 1;
      uVar1 = (ulonglong)bVar2;
    } while (uVar1 < DAT_0074b4f8);
  }
  if (bVar2 == DAT_0074b4f8) {
    flag_13955c = '\x01';
  }
  if (flag_13955c != '\x01') {
    FUN_0000e1e4(DAT_0074b670,1);
  }
  return;
}

