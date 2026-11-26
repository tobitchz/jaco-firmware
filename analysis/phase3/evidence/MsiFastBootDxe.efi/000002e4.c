
undefined1 FUN_000002e4(undefined1 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  out(0x72,param_1);
  iVar4 = 0xf;
  iVar3 = iVar4;
  do {
    iVar2 = iVar3;
    out(0xeb,0xff);
    out(0xeb,0xff);
    iVar3 = iVar2 + -1;
  } while (iVar3 != 0);
  uVar1 = in((short)iVar2 + 0x72);
  do {
    out(0xeb,0xff);
    out(0xeb,0xff);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return uVar1;
}

