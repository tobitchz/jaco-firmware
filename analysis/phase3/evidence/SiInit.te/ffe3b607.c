
undefined8 FUN_ffe3b607(undefined4 param_1)

{
  byte local_10 [4];
  int local_c;
  int local_8;
  
  out(0x80,0xc20);
  FUN_ffe2b5a8(&DAT_ffe45ae8,&local_8);
  FUN_ffe2b5a8(&DAT_ffe45af8,&local_c);
  out(0x80,0xc21);
  FUN_ffe3f581(*(uint *)(local_8 + 0x1c) >> 2 & 1,*(uint *)(local_8 + 0x1c) >> 3 & 1);
  out(0x80,0xc22);
  FUN_ffe3a772();
  out(0x80,0xc23);
  FUN_ffe3a9ac();
  out(0x80,0xc24);
  FUN_ffe3aeeb();
  if ((*(byte *)(local_c + 0x1e) & 1) == 0) {
    FUN_ffe3c0f7(1,0,0,local_10,0);
    if ((local_10[0] & 0x80) != 0) {
      out(0x80,0xc25);
      FUN_ffe3b3fa(param_1);
    }
  }
  FUN_ffe4418e();
  out(0x80,0xc3f);
  return 0x8000000c3f;
}

