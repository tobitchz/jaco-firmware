
void FUN_000021b8(longlong *param_1)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_00002188();
  do {
    if (*psVar1 == -1) {
      psVar1 = (short *)0x0;
LAB_000021e6:
      if ((psVar1 == (short *)0x0) ||
         ((*param_1 == *(longlong *)(psVar1 + 4) && (param_1[1] == *(longlong *)(psVar1 + 8))))) {
        return;
      }
    }
    else if (*psVar1 == 4) goto LAB_000021e6;
    psVar1 = (short *)((longlong)psVar1 + (ulonglong)(ushort)psVar1[1]);
  } while( true );
}

