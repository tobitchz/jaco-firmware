
ulonglong FUN_00007fb4(void)

{
  ulonglong uVar1;
  longlong *plVar2;
  
  uVar1 = 0;
  if ((DAT_00015d00 == 0) && (DAT_00015d00 = uVar1, *(ulonglong *)(DAT_00015c50 + 0x68) != 0)) {
    plVar2 = *(longlong **)(DAT_00015c50 + 0x70);
    do {
      if ((DAT_00012940 == *plVar2) && (DAT_00012948 == plVar2[1])) {
        DAT_00015d00 = (*(longlong **)(DAT_00015c50 + 0x70))[uVar1 * 3 + 2];
        return DAT_00015d00;
      }
      uVar1 = uVar1 + 1;
      plVar2 = plVar2 + 3;
    } while (uVar1 < *(ulonglong *)(DAT_00015c50 + 0x68));
  }
  return DAT_00015d00;
}

