
void FUN_0000c37c(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = 0;
  pcVar1 = (code *)PTR_Bds_DisableOCWdt_00012f10;
  while (pcVar1 != (code *)0x0) {
    (*pcVar1)();
    lVar2 = lVar2 + 1;
    pcVar1 = (code *)(&PTR_Bds_DisableOCWdt_00012f10)[lVar2];
  }
  return;
}

