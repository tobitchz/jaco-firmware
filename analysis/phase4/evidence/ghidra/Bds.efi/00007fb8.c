
ulonglong FUN_00007fb8(void)

{
  ulonglong uVar1;
  longlong *plVar2;
  
  uVar1 = 0;
  if ((DAT_000177a0 == 0) && (DAT_000177a0 = uVar1, *(ulonglong *)(DAT_000176f0 + 0x68) != 0)) {
    plVar2 = *(longlong **)(DAT_000176f0 + 0x70);
    do {
      if ((DAT_00014320 == *plVar2) && (DAT_00014328 == plVar2[1])) {
        DAT_000177a0 = (*(longlong **)(DAT_000176f0 + 0x70))[uVar1 * 3 + 2];
        return DAT_000177a0;
      }
      uVar1 = uVar1 + 1;
      plVar2 = plVar2 + 3;
    } while (uVar1 < *(ulonglong *)(DAT_000176f0 + 0x68));
  }
  return DAT_000177a0;
}

