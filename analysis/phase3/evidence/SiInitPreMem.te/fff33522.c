
void FUN_fff33522(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  short local_14;
  uint local_10;
  int local_c;
  bool local_5;
  
  uVar2 = FUN_fff3815a();
  local_10 = in(uVar2);
  local_5 = (local_10 & 0x4000) == 0;
  if (local_5) {
    local_14 = 0;
  }
  else {
    local_14 = ((ushort)local_10 & 0x3ff) + 1;
  }
  local_5 = !local_5;
  iVar3 = FUN_fff31bfd(4,0x1c,&local_c);
  if (-1 < iVar3) {
    *(undefined4 *)(local_c + 8) = DAT_fff7fdbc;
    *(undefined4 *)(local_c + 0xc) = DAT_fff7fdc0;
    *(undefined4 *)(local_c + 0x10) = DAT_fff7fdc4;
    *(undefined4 *)(local_c + 0x14) = DAT_fff7fdc8;
    *(bool *)(local_c + 0x1a) = local_5;
    *(short *)(local_c + 0x18) = local_14;
    if ((local_10 & 0x3000000) == 0) {
      if (((local_10 & 0x400000) == 0) || (cVar1 = FUN_fff334da(), cVar1 != '\0')) {
        local_10 = local_10 & 0xff7fffff | 0x3000000;
      }
      else {
        cVar1 = FUN_fff33622();
        out(0x76,0xcb);
        FUN_fff3360e();
        out(0x77,cVar1 + '\x01');
        FUN_fff3360e();
      }
    }
    else {
      local_10 = local_10 & 0xffbfffff | 0x3800000;
    }
    uVar2 = FUN_fff3815a();
    out(uVar2,local_10);
    FUN_fff31b84(&DAT_fff80a60);
  }
  return;
}

