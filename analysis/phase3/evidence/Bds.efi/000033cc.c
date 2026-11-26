
void Bds_FastBootHook(void)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  byte bVar4;
  undefined **ppuVar5;
  undefined8 local_res8;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  
  local_14 = 0xaf05;
  local_12 = 0x4a16;
  cVar1 = '\x01';
  local_18 = 0x302cb4f;
  local_10 = 0x99;
  local_f = 0xa9;
  local_e = 0x31;
  local_d = 0xad;
  local_c = 0xcf;
  local_b = 0x87;
  local_a = 8;
  local_9 = 0x90;
  lVar2 = (**(code **)(DAT_00015c58 + 0x140))(&local_18,0,&DAT_000172e8);
  if ((lVar2 < 0) || (*DAT_000172e8 == '\0')) {
    cVar1 = '\0';
  }
  else {
    local_res8 = 0x14b1;
    lVar2 = (**(code **)(DAT_00015c60 + 0x48))
                      (u_Setup_00014dc8,&DAT_000130a0,0,&local_res8,&DAT_00015e20);
    if (lVar2 < 0) {
      return;
    }
    if (PTR_FUN_00012ec8 != (undefined *)0x0) {
      ppuVar5 = &PTR_FUN_00012ec8;
      do {
        if (cVar1 == '\0') goto LAB_000034b9;
        cVar1 = (*(code *)*ppuVar5)(&DAT_00015e20);
        ppuVar5 = ppuVar5 + 1;
      } while (*ppuVar5 != (undefined *)0x0);
      if (cVar1 != '\0') goto LAB_000034e6;
LAB_000034b9:
      cVar1 = '\0';
      bVar4 = 0;
      pcVar3 = (code *)PTR_FUN_00012f28;
      while (pcVar3 != (code *)0x0) {
        (*pcVar3)();
        bVar4 = bVar4 + 1;
        pcVar3 = (code *)(&PTR_FUN_00012f28)[bVar4];
      }
    }
  }
  if (cVar1 == '\0') {
    return;
  }
LAB_000034e6:
  FUN_0000be28();
  return;
}

