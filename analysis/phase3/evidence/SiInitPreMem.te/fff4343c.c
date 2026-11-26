
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_fff4343c(void)

{
  int iVar1;
  
  FUN_fff433bc(4);
  _DAT_e00fa0ac = _DAT_e00fa0ac | 0x100000;
  iVar1 = FUN_fff31b96(&DAT_fff7fedc,0,0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_fff36f77();
  }
  out(0xcf9,0xe);
  return CONCAT44(0xcf9,CONCAT31((int3)((uint)iVar1 >> 8),0xe));
}

