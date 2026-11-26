
void FUN_00002104(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = 0;
  pcVar1 = DAT_00004f38;
  while (pcVar1 != (code *)0x0) {
    (*pcVar1)(0,&DAT_00005060);
    lVar2 = lVar2 + 1;
    pcVar1 = (&DAT_00004f38)[lVar2];
  }
  return;
}

