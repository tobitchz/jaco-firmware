
undefined8 FUN_fff0a5d3(void)

{
  undefined4 uVar1;
  
  uVar1 = in(0xcf8);
  out(0xcf8,0x80010000);
  out(0xcfc,0);
  out(0xcf8,uVar1);
  return 0xcf800000000;
}

