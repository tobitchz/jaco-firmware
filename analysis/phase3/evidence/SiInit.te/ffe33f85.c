
void FUN_ffe33f85(void)

{
  int *piVar1;
  undefined1 local_28 [20];
  undefined1 local_14 [16];
  
  out(0x80,0xb17);
  FUN_ffe44a58(local_14,&DAT_ffe457d8,0x10);
  FUN_ffe3bfd3();
  piVar1 = (int *)FUN_ffe3be43();
  (**(code **)(*piVar1 + 0x80))(3,0,0x24,local_28);
  return;
}

