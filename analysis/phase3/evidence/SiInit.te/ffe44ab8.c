
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0xffe44ade) */

void FUN_ffe44ab8(void)

{
  undefined2 uVar1;
  
  uVar1 = in(0x80);
  out(0x80,CONCAT22(0x1111,CONCAT11(0xa0,(char)uVar1)));
  FUN_ffe44c81();
  return;
}

