
undefined8 FUN_fff43478(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = in(0xcf8);
  out(0xcf8,0x8000b064);
  uVar2 = in(0xcfc);
  out(0xcf8,uVar1);
  return CONCAT44(0xcf8,uVar2);
}

