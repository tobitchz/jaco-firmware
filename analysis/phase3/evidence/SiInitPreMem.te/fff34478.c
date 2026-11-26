
undefined8 FUN_fff34478(undefined4 param_1)

{
  int local_c;
  int local_8;
  
  out(0x80,0xc20);
  FUN_fff35c06(param_1,&DAT_fff7fd5c,&local_c);
  FUN_fff35c06(param_1,&DAT_fff7fd7c,&local_8);
  FUN_fff31bb5(&DAT_fff801cc);
  out(0x80,0xc2f);
  FUN_fff38241();
  out(0x80,0xc3f);
  FUN_fff31bb5(0xfff80000);
  if ((*(byte *)(local_c + 0x24) & 0x20) == 0) {
    FUN_fff382d3();
  }
  out(0x80,0xc4f);
  if ((*(uint *)(local_8 + 0x1c) & 0x1000) != 0) {
    FUN_fff37c1d(3);
  }
  if ((*(uint *)(local_8 + 0x1c) & 0x2000) != 0) {
    FUN_fff37c1d(3);
  }
  out(0x80,0xc5f);
  FUN_fff3e9f3(param_1);
  out(0x80,0xc6f);
  out(0x80,0xc7f);
  return 0x8000000c7f;
}

