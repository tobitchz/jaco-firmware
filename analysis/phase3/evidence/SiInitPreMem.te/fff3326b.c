
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_fff3326b(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_fff37b77();
  FUN_fff34368();
  FUN_fff35646();
  FUN_fff35695(0xef,0x2236,0xff,3);
  FUN_fff3565d(0xef,0x2748,0xfffffffe,0);
  _DAT_e00f9080 = 0;
  _DAT_e00f9084 = 0;
  _DAT_e00f9088 = 0;
  _DAT_e00f908c = 0;
  _DAT_e00f9090 = 0;
  _DAT_e00f9094 = 0xf000;
  _DAT_e00f9098 = 0x10;
  _DAT_e00f909c = 0;
  DAT_e00f90f4 = DAT_e00f90f4 | 1;
  if ((DAT_e00fa0a4 & 4) != 0) {
    out(0x74,10);
    bVar1 = in(0x75);
    out(0x75,bVar1 & 0xef | 0x60);
    out(0x74,0xb);
    bVar1 = in(0x75);
    out(0x75,bVar1 | 0x80);
    out(0x74,10);
    bVar1 = in(0x75);
    out(0x75,bVar1 & 0xaf | 0x20);
    out(0x74,0xb);
    bVar1 = in(0x75);
    out(0x75,bVar1 & 0x7f);
  }
  *(undefined4 *)(param_1 + 0x10) = 0x10;
  _DAT_e00fa0ac = _DAT_e00fa0ac & 0xffefffff;
  FUN_fff35958();
  FUN_fff32f2a(param_1);
  iVar2 = FUN_fff35086();
  if (iVar2 == 2) {
    param_1 = 0xba;
    uVar3 = 0x403c;
  }
  else {
    param_1 = 0xbc;
    uVar3 = 0x4020;
  }
  FUN_fff35695(param_1,uVar3,0xdf,0);
  return;
}

