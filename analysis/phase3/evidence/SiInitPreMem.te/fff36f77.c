
undefined8 FUN_fff36f77(void)

{
  int iVar1;
  undefined4 uVar2;
  uint local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined4 local_10;
  int local_c;
  undefined4 *local_8;
  
  out(0x80,0xe06);
  iVar1 = FUN_fff31b96(&DAT_fff7febc,0,0,&local_8);
  if (iVar1 < 0) {
    out(0x80,0xea6);
    iVar1 = -0x7ffffff2;
  }
  else {
    iVar1 = (*(code *)local_8[5])(&local_c);
    if ((iVar1 < 0) || (local_c != 0)) {
      out(0x80,0xe86);
      iVar1 = -0x7ffffffd;
    }
    else {
      local_18 = 0xb00;
      local_14 = 2;
      local_13 = 1;
      local_10 = 4;
      iVar1 = (*(code *)*local_8)(0,&local_18,6,&local_10,0,7);
      if (iVar1 < 0) {
        out(0x80,0xec6);
      }
      else {
        if ((local_18 & 0xff000000) == 0) {
          uVar2 = 0xe26;
        }
        else {
          iVar1 = -0x7ffffff9;
          uVar2 = 0xee6;
        }
        out(0x80,uVar2);
      }
    }
  }
  return CONCAT44(0x80,iVar1);
}

