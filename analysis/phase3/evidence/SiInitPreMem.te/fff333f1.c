
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_fff333f1(void)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  FUN_fff34704(1,0x403,0xfd000000,0,0x1800000,0);
  FUN_fff347a7(0xfd000000,0,0x1800000,0);
  uVar2 = FUN_fff3815a();
  uVar3 = in(uVar2);
  if ((uVar3 & 0x3000000) == 0) {
    if ((uVar3 & 0x400000) != 0) {
      cVar1 = FUN_fff334da();
      if (cVar1 == '\0') {
        FUN_fff3816f(1);
        FUN_fff34aa6();
        goto LAB_fff33468;
      }
    }
    uVar3 = uVar3 & 0xff7fffff | 0x3000000;
  }
  else {
    uVar3 = uVar3 & 0xffbfffff | 0x3800000;
  }
LAB_fff33468:
  uVar2 = FUN_fff3815a();
  out(uVar2,uVar3);
  FUN_fff33522();
  FUN_fff31b84(&DAT_fff80038);
  FUN_fff3da04();
  _DAT_e00fd010 = 0xfe010000;
  _DAT_e00fd004 = _DAT_e00fd004 | 2;
  puVar4 = (undefined4 *)FUN_fff3481d(0x68);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_fff3d1e1();
    *puVar4 = 0x80000010;
    puVar4[1] = &DAT_fff7ff6c;
    puVar4[2] = puVar4 + 5;
    FUN_fff31b84(puVar4);
  }
  FUN_fff3338c();
  return;
}

