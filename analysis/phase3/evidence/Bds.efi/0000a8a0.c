
void FUN_0000a8a0(undefined *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  char cVar6;
  byte bVar7;
  bool bVar8;
  
  if (param_1 == (undefined *)0x0) {
    return;
  }
  cVar6 = '\0';
  puVar1 = DAT_00018848;
  psVar3 = (short *)PTR_u_USB_Entry_for_Windows_To_Go_000130e8;
  do {
    do {
      puVar2 = puVar1;
      if (puVar2 == (undefined8 *)0x0) {
        return;
      }
      puVar1 = (undefined8 *)*puVar2;
      if ((char *)puVar2[4] == (char *)0x0) {
        bVar8 = puVar2[0xc] != 0;
      }
      else {
        bVar8 = *(char *)puVar2[4] == '\x05';
      }
    } while ((((bVar8) || (puVar2[0xc] != 0)) || (puVar2[10] != 0)) ||
            (bVar7 = 0, psVar4 = psVar3, puVar2[3] == 0));
    while (psVar4 != (short *)0x0) {
      for (psVar5 = (short *)puVar2[3]; (*psVar5 != 0 && (*psVar5 == *psVar4)); psVar5 = psVar5 + 1)
      {
        psVar4 = psVar4 + 1;
      }
      if (*psVar5 == *psVar4) {
        (*(code *)param_1)(puVar2,1);
        cVar6 = cVar6 + '\x01';
        psVar3 = (short *)PTR_u_USB_Entry_for_Windows_To_Go_000130e8;
        if (cVar6 == '\x02') {
          return;
        }
        break;
      }
      bVar7 = bVar7 + 1;
      psVar4 = (short *)(&PTR_u_USB_Entry_for_Windows_To_Go_000130e8)[bVar7];
    }
  } while( true );
}

