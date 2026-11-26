
void Bds_PreProcessBootOptions(void)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 in_R9;
  
  plVar1 = DAT_00018848;
  while (plVar2 = plVar1, plVar2 != (longlong *)0x0) {
    plVar1 = (longlong *)*plVar2;
    if (((*(char *)((longlong)plVar2 + 0x69) == '\0') && (plVar2[0xc] == 0)) && (plVar2[10] == 0)) {
      FUN_00003094(&DAT_00018840,plVar2,1,in_R9);
    }
  }
  return;
}

