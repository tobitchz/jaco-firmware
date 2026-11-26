
undefined1 FUN_ffe304ba(void)

{
  char cVar1;
  
  cVar1 = '\x0f';
  do {
    out(0xeb,0xff);
    out(0xeb,0xff);
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return 0xff;
}

