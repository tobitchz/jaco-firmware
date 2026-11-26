
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0xfff7f02a) */

void FUN_fff7f004(void)

{
  undefined2 uVar1;
  
  uVar1 = in(0x80);
  out(0x80,CONCAT22(0x1111,CONCAT11(0xa7,(char)uVar1)));
  FUN_fff7f135();
  return;
}

