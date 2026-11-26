
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_fff32beb(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_10;
  int local_c;
  char local_5;
  
  local_5 = '\0';
  FUN_fff3565d(0xb8,0x30,0xfffffff8,0x20);
  FUN_fff3565d(0xb8,8,0xfff0ffff,0);
  FUN_fff35c06(param_1,&DAT_fff7fcbc,&local_c);
  bVar1 = ((byte)*(undefined4 *)(local_c + 0x1c) & 1) == 1;
  if (bVar1) {
    out(0x80,0xb4c);
    uVar3 = 0x10;
    uVar2 = 0xffffffff;
  }
  else {
    FUN_fff3558a(0xb8);
    local_5 = (local_10 & 0x600) != 0;
    uVar3 = 0;
    uVar2 = 0xffffffef;
  }
  FUN_fff3565d(0xb8,4,uVar2,uVar3);
  FUN_fff3565d(0xb8,4,0xffffffff,1);
  if ((bVar1) || (local_5 != '\0')) {
    _DAT_fe0005d0 = 0x80000000;
  }
  return;
}

