
byte FUN_00005c24(undefined8 param_1)

{
  byte bVar1;
  code *pcVar2;
  byte bVar3;
  longlong lVar4;
  
  bVar3 = 0;
  lVar4 = 0;
  pcVar2 = (code *)PTR_FUN_00015740;
  while (pcVar2 != (code *)0x0) {
    bVar1 = (*pcVar2)(param_1);
    bVar3 = bVar3 | bVar1;
    lVar4 = lVar4 + 1;
    pcVar2 = (code *)(&PTR_FUN_00015740)[lVar4];
  }
  return bVar3;
}

