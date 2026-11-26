
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0xffe45321) */

void FUN_ffe452cb(void)

{
  undefined2 uVar1;
  
  uVar1 = in(0x80);
  out(0x80,CONCAT11(0xa4,(char)uVar1));
  GlobalDescriptorTableRegister();
  FUN_ffe44c81();
  return;
}

