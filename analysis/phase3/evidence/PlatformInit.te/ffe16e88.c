
undefined8 FUN_ffe16e88(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_4;
  
  local_4 = 0;
  FUN_ffe1f0e0(0x16,&local_4);
  FUN_ffe1f0e0(10);
  FUN_ffe1f0e0(6);
  FUN_ffe1f0e0(1);
  FUN_ffe1f0e0(1);
  FUN_ffe12dc8();
  iVar1 = local_4;
  *(undefined1 *)(local_4 + 0x18) = 1;
  FUN_ffe16e22();
  FUN_ffe1f106(iVar1,0x16);
  FUN_ffe1f106(iVar1,1);
  FUN_ffe1f106(iVar1,1);
  FUN_ffe1f106(iVar1,6);
  out(0x80,0xc00);
  uVar2 = FUN_ffe1f106(iVar1,10);
  out(0x80,0xc09);
  *param_1 = iVar1;
  return CONCAT44(0x80,uVar2);
}

