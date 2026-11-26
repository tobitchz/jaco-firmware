
undefined8 FUN_00002148(undefined8 param_1,byte param_2,int param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  int *piVar3;
  char cVar4;
  longlong lVar5;
  
  if (param_2 - 1 < 2) {
    for (piVar3 = (int *)(&PTR_DAT_000048d0)[param_2 - 1]; *piVar3 != 0; piVar3 = piVar3 + 2) {
      if (*piVar3 == param_3) {
        cVar4 = (char)piVar3[1];
        goto LAB_0000218b;
      }
    }
    cVar4 = '\0';
LAB_0000218b:
    if (cVar4 != '\0') {
      lVar5 = 0;
      pcVar2 = (code *)PTR_thunk_FUN_00003b40_00004940;
      while (pcVar2 != (code *)0x0) {
        (*pcVar2)(param_1,cVar4);
        puVar1 = &DAT_00004948 + lVar5;
        lVar5 = lVar5 + 1;
        pcVar2 = (code *)*puVar1;
      }
    }
  }
  return 0;
}

