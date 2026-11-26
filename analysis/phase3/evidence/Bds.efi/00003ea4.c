
void Bds_MaskOrphanDevices(void)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  bool bVar5;
  
  FUN_000034fc(&DAT_00018840,&LAB_000036e0);
  plVar2 = (longlong *)0x0;
  plVar4 = DAT_00018848;
  if (DAT_00018848 != (longlong *)0x0) {
    do {
      plVar1 = (longlong *)*plVar4;
      if ((char *)plVar4[4] == (char *)0x0) {
        bVar5 = plVar4[0xc] != 0;
      }
      else {
        bVar5 = *(char *)plVar4[4] == '\x05';
      }
      plVar3 = plVar2;
      if (bVar5) {
        if (*(char *)((longlong)plVar4 + 0x69) == '\0') {
          if ((plVar4[0xc] == 0) && (plVar4[10] == 0)) {
            FUN_00003ca0((longlong)plVar4);
          }
          else if ((plVar2 != (longlong *)0x0) && ((short)plVar4[8] == (short)plVar2[8])) {
            plVar3 = (longlong *)0x0;
          }
        }
        else {
          plVar3 = plVar4;
          if (plVar2 != (longlong *)0x0) {
            FUN_00003ca0((longlong)plVar2);
          }
        }
      }
      plVar2 = plVar3;
      plVar4 = plVar1;
    } while (plVar1 != (longlong *)0x0);
    if (plVar3 != (longlong *)0x0) {
      FUN_00003ca0((longlong)plVar3);
    }
  }
  return;
}

