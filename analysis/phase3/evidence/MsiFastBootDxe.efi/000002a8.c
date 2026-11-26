
undefined1 FUN_000002a8(undefined1 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  out(0x72,param_1);
  iVar1 = 0xf;
  iVar3 = iVar1;
  do {
    iVar2 = iVar3;
    out(0xeb,0xff);
    out(0xeb,0xff);
    iVar3 = iVar2 + -1;
  } while (iVar3 != 0);
  out((short)iVar2 + 0x72,param_2);
  do {
    out(0xeb,0xff);
    out(0xeb,0xff);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 0xff;
}

