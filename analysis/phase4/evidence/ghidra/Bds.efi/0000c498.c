
ulonglong FUN_0000c498(char param_1,char param_2)

{
  char cVar1;
  bool bVar2;
  
  bVar2 = true;
  cVar1 = DAT_000146c6;
  if (((param_1 != '\x01') && (cVar1 = DAT_000146c5, param_1 != '\x02')) &&
     (cVar1 = DAT_000146c7, param_1 != '\x03')) {
    cVar1 = DAT_000146c8;
  }
  if (cVar1 == '\0') {
    bVar2 = false;
  }
  else if (cVar1 == '\x01') {
    bVar2 = param_2 != '\0';
  }
  else if (cVar1 == '\x02') {
    bVar2 = param_2 == '\0';
  }
  return ~-(ulonglong)bVar2 & 0x8000000000000003;
}

