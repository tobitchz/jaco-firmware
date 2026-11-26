
ulonglong FUN_0000d598(void)

{
  ulonglong uVar1;
  undefined1 local_res8 [32];
  
  uVar1 = (**(code **)(DAT_000178a8 + 0x170))(0x200,8,&LAB_0000df74,0,&DAT_000153d8,local_res8);
  if (-1 < (longlong)uVar1) {
    uVar1 = ~-(ulonglong)(*(char *)(DAT_000178e0 + 0xf) != '\0') & 0x8000000000000003;
  }
  return uVar1;
}

