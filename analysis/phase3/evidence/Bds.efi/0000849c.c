
ulonglong Bds_DisableOCWdt(void)

{
  ushort uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined1 local_res8 [8];
  undefined8 local_res10 [3];
  undefined1 local_14c8 [1806];
  char local_dba;
  
  local_res10[0] = 0x14b1;
  uVar3 = (**(code **)(DAT_00015c60 + 0x48))
                    (u_Setup_00014dc8,&DAT_00012950,local_res8,local_res10,local_14c8);
  if (((longlong)uVar3 < 0) || (local_dba != '\0')) {
    uVar1 = FUN_00012088();
    uVar2 = in((uVar1 & 0xfffc) + 0x54);
    uVar3 = (ulonglong)(uVar2 & 0xffbf3fff);
    out((uVar1 & 0xfffc) + 0x54,uVar2 & 0xffbf3fff);
  }
  return uVar3;
}

