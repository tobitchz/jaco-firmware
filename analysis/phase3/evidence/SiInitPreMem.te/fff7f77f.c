
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0xfff7f7d5) */

void FUN_fff7f77f(void)

{
  undefined2 uVar1;
  
  uVar1 = in(0x80);
  out(0x80,CONCAT11(0xa4,(char)uVar1));
  GlobalDescriptorTableRegister();
  FUN_fff7f135();
  return;
}

