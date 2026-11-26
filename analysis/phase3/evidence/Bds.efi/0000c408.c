
void FUN_0000c408(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = 0;
  pcVar1 = (code *)PTR_Bds_DefaultFixedBootOrder_Init_00012ed8;
  while (pcVar1 != (code *)0x0) {
    (*pcVar1)();
    lVar2 = lVar2 + 1;
    pcVar1 = (code *)(&PTR_Bds_DefaultFixedBootOrder_Init_00012ed8)[lVar2];
  }
  return;
}

