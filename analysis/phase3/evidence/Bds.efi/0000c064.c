
ulonglong FUN_0000c064(void)

{
  ulonglong uVar1;
  undefined1 local_res8 [32];
  
  uVar1 = (**(code **)(DAT_00015df0 + 0x170))(0x200,8,&LAB_0000c8bc,0,&DAT_00013998,local_res8);
  if (-1 < (longlong)uVar1) {
    uVar1 = ~-(ulonglong)(*(char *)(DAT_000172e8 + 0xf) != '\0') & 0x8000000000000003;
  }
  return uVar1;
}

