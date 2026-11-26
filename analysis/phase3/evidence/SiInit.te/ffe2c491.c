
undefined4 FUN_ffe2c491(void)

{
  int iVar1;
  undefined1 *local_c [2];
  
  iVar1 = 0;
  out(0x80,0xc6a);
  FUN_ffe2b4fc(&DAT_ffe45c38,0,&DAT_ffe4c190);
  FUN_ffe2b4fc(&DAT_ffe45c58,0,&DAT_ffe4c194);
  FUN_ffe2b5a8(&DAT_ffe45b08,&DAT_ffe4c198);
  FUN_ffe2b5a8(&DAT_ffe45b38,&DAT_ffe4c19c);
  FUN_ffe2b5a8(&DAT_ffe45b48,&DAT_ffe4c1a0);
  FUN_ffe2b5a8(&LAB_ffe45b58,&DAT_ffe4c1a4);
  FUN_ffe2b5a8(&DAT_ffe45af8,&DAT_ffe4c1b0);
  FUN_ffe2b5a8(&LAB_ffe45be8,&DAT_ffe4c1ac);
  FUN_ffe2b5a8(&DAT_ffe45ad8,&DAT_ffe4c1a8);
  if ((*(byte *)(DAT_ffe4c1b0 + 0x1e) & 1) == 0) {
    FUN_ffe2b4fc(&DAT_ffe45d58,0,&DAT_ffe4c210);
    iVar1 = FUN_ffe2b27a(&DAT_ffe45b28);
    if (iVar1 == 0) {
      return 0x8000000e;
    }
    iVar1 = iVar1 + 0x18;
  }
  FUN_ffe2b558(10,1,local_c);
  DAT_ffe4c1dc = &DAT_ffe4c1d8;
  DAT_ffe4c1d8 = local_c[0];
  FUN_ffe44a98(local_c[0],0x6c);
  *DAT_ffe4c1d8 = 2;
  if ((*(byte *)(DAT_ffe4c1b0 + 0x1e) & 1) == 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined1 **)(iVar1 + 0x10) = local_c[0];
    DAT_ffe4c1e0 = *(undefined4 *)(iVar1 + 0x20);
  }
  FUN_ffe2c608();
  FUN_ffe2cb6f();
  out(0x80,0xc7f);
  return 0;
}

