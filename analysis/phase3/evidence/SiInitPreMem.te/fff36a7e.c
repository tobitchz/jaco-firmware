
undefined1 FUN_fff36a7e(void)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  
  out(0x76,0xc2);
  cVar2 = '\x0f';
  do {
    cVar3 = cVar2;
    out(0xeb,0xff);
    out(0xeb,0xff);
    cVar2 = cVar3 + -1;
  } while (cVar2 != '\0');
  uVar1 = in(0x77);
  cVar3 = cVar3 + '\x0e';
  do {
    out(0xeb,0xff);
    out(0xeb,0xff);
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  return uVar1;
}

