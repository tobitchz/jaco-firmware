
undefined4 FUN_ffe2ed5b(void)

{
  int iVar1;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = FUN_ffe2b52b(&local_c);
  if ((iVar1 == 0) && (local_c == 0x11)) {
    out(0x80,0xa70);
    local_8 = 0;
    iVar1 = FUN_ffe2b4fc(&DAT_ffe45c38,0,&local_8);
    if ((iVar1 == 0) && (local_8 != 0)) {
      FUN_ffe2b5a8(&DAT_ffe45828,local_10);
    }
    out(0x80,0xa7f);
  }
  return 0;
}

