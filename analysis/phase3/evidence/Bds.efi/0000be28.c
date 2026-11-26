
void FUN_0000be28(void)

{
  longlong lVar1;
  undefined **ppuVar2;
  code *pcVar3;
  ushort uVar4;
  ulonglong uVar5;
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
  
  local_14 = 0xb0c2;
  local_12 = 0x42f2;
  local_18 = 0x42544f90;
  local_10 = 0x88;
  local_f = 0x4d;
  local_e = 0x27;
  local_d = 0x69;
  local_c = 0xae;
  local_b = 0x65;
  local_a = 0x99;
  local_9 = 0xc5;
  lVar1 = (**(code **)(DAT_00015c58 + 0x140))(&local_18,0,&DAT_00015d80);
  if (-1 < lVar1) {
    uVar4 = 0;
    *(undefined1 *)(DAT_000172e8 + 0x47) = 1;
    if (PTR_FUN_00012f50 != (undefined *)0x0) {
      ppuVar2 = &PTR_FUN_00012f50;
      do {
        lVar1 = (*(code *)*ppuVar2)();
        if (lVar1 < 0) break;
        uVar4 = uVar4 + 1;
        ppuVar2 = &PTR_FUN_00012f50 + uVar4;
      } while (*ppuVar2 != (undefined *)0x0);
    }
    uVar5 = 0;
    pcVar3 = (code *)PTR_FUN_00012f28;
    while (pcVar3 != (code *)0x0) {
      (*pcVar3)();
      uVar5 = (ulonglong)(byte)((char)uVar5 + 1);
      pcVar3 = (code *)(&PTR_FUN_00012f28)[uVar5];
    }
    *(undefined1 *)(DAT_000172e8 + 0x47) = 0;
  }
  return;
}

