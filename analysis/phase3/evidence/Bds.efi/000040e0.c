
void Bds_FilterBootDeviceList(void)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  undefined **ppuVar4;
  longlong lVar5;
  
  plVar1 = DAT_00018828;
  do {
    do {
      plVar2 = plVar1;
      if (plVar2 == (longlong *)0x0) {
        return;
      }
      lVar5 = 0;
      plVar1 = (longlong *)*plVar2;
    } while (PTR_FUN_00013cb8 == (undefined *)0x0);
    ppuVar4 = &PTR_FUN_00013cb8;
    do {
      cVar3 = (*(code *)*ppuVar4)(plVar2);
      if (cVar3 != '\0') {
        FUN_00003884(&DAT_00018820,plVar2);
        break;
      }
      lVar5 = lVar5 + 1;
      ppuVar4 = &PTR_FUN_00013cb8 + lVar5;
    } while (*ppuVar4 != (undefined *)0x0);
  } while( true );
}

