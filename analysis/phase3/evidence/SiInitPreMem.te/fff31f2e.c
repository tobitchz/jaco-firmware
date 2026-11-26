
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_fff31f2e(void)

{
  int iVar1;
  undefined4 uVar2;
  
  out(0x80,0xe03);
  if ((_DAT_e00b0000 != 0) && (_DAT_e00b0000 != -1)) {
    if ((DAT_e00b0040 & 0x20) != 0) {
      iVar1 = FUN_fff35738();
      if (iVar1 != 2) goto LAB_fff31f8d;
    }
    FUN_fff360a1(0);
    iVar1 = FUN_fff31b84(&DAT_fff849b4);
    uVar2 = 0xe23;
    if (iVar1 < 0) {
      uVar2 = 0xea3;
    }
    out(0x80,uVar2);
    return CONCAT44(0x80,iVar1);
  }
LAB_fff31f8d:
  out(0x80,0xe83);
  return 0x8080000007;
}

