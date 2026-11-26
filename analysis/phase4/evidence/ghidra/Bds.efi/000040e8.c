
void FUN_000040e8(void)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  undefined **ppuVar4;
  longlong lVar5;
  
  plVar1 = DAT_0001a648;
  do {
    do {
      plVar2 = plVar1;
      if (plVar2 == (longlong *)0x0) {
        return;
      }
      lVar5 = 0;
      plVar1 = (longlong *)*plVar2;
    } while (PTR_FUN_000156f8 == (undefined *)0x0);
    ppuVar4 = &PTR_FUN_000156f8;
    do {
      cVar3 = (*(code *)*ppuVar4)(plVar2);
      if (cVar3 != '\0') {
        FUN_0000388c(&DAT_0001a640,plVar2);
        break;
      }
      lVar5 = lVar5 + 1;
      ppuVar4 = &PTR_FUN_000156f8 + lVar5;
    } while (*ppuVar4 != (undefined *)0x0);
  } while( true );
}

