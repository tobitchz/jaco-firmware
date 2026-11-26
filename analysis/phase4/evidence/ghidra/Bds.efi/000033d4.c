
void FUN_000033d4(void)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  byte bVar4;
  undefined **ppuVar5;
  undefined1 *puStackX_8;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  uStack_14 = 0xaf05;
  uStack_12 = 0x4a16;
  cVar1 = '\x01';
  uStack_18 = 0x302cb4f;
  uStack_10 = 0x99;
  uStack_f = 0xa9;
  uStack_e = 0x31;
  uStack_d = 0xad;
  uStack_c = 0xcf;
  uStack_b = 0x87;
  uStack_a = 8;
  uStack_9 = 0x90;
  lVar2 = (**(code **)(DAT_000176f8 + 0x140))(&uStack_18,0,&DAT_000178e0);
  if ((lVar2 < 0) || (*DAT_000178e0 == '\0')) {
    cVar1 = '\0';
  }
  else {
    puStackX_8 = &LAB_000014be;
    lVar2 = (**(code **)(DAT_00017700 + 0x48))
                      (u_Setup_00016860,&DAT_00014ac8,0,&puStackX_8,&DAT_00017900);
    if (lVar2 < 0) {
      return;
    }
    if (PTR_FUN_000148f8 != (undefined *)0x0) {
      ppuVar5 = &PTR_FUN_000148f8;
      do {
        if (cVar1 == '\0') goto LAB_000034c1;
        cVar1 = (*(code *)*ppuVar5)(&DAT_00017900);
        ppuVar5 = ppuVar5 + 1;
      } while (*ppuVar5 != (undefined *)0x0);
      if (cVar1 != '\0') goto LAB_000034ee;
LAB_000034c1:
      cVar1 = '\0';
      bVar4 = 0;
      pcVar3 = (code *)PTR_FUN_00014958;
      while (pcVar3 != (code *)0x0) {
        (*pcVar3)();
        bVar4 = bVar4 + 1;
        pcVar3 = (code *)(&PTR_FUN_00014958)[bVar4];
      }
    }
  }
  if (cVar1 == '\0') {
    return;
  }
LAB_000034ee:
  FUN_0000d360();
  return;
}

