
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_fff3338c(void)

{
  undefined4 uVar1;
  undefined4 in_ECX;
  
  out(0x80,0xb00);
  FUN_fff34e07();
  if ((_DAT_e00f9010 & 0xff000000) == 0) {
    _DAT_e00f9010 = 0xfd000000;
    DAT_e00f9004 = DAT_e00f9004 | 2;
  }
  uVar1 = FUN_fff35922();
  out(0x80,0xb02);
  FUN_fff3326b(in_ECX);
  out(0x80,0xb7f);
  return CONCAT44(0x80,uVar1);
}

