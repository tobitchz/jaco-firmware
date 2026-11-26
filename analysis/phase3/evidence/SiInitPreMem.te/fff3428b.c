
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_fff3428b(void)

{
  uint uVar1;
  int in_ECX;
  uint *puVar2;
  undefined4 in_EDX;
  undefined4 extraout_EDX;
  undefined8 uVar3;
  
  uVar1 = (uint)_DAT_e00ff000;
  if (_DAT_e00ff000 != 0xffff) {
    FUN_fff35922();
    if ((_DAT_e00ff004 & 2) == 0) {
      _DAT_e00ff014 = 0;
      _DAT_fe102000 = _DAT_fe102000 | 1;
      _DAT_e00ff004 = _DAT_e00ff004 & 0xffffff00;
      _DAT_e00ff010 = 0;
      FUN_fff379ce();
      uVar3 = FUN_fff3565d(0xbc,0x31c,0xffffffff,0x100);
      in_EDX = (undefined4)((ulonglong)uVar3 >> 0x20);
      uVar1 = (uint)uVar3;
      puVar2 = (uint *)(in_ECX + 0x5d0);
      if ((*puVar2 & 0x80000000) == 0) {
        out(0x80,0xb50);
        uVar1 = *puVar2;
        *puVar2 = uVar1 | 0x80000001;
        return CONCAT44(0x80,uVar1 | 0x80000001);
      }
    }
    else {
      _DAT_fe102000 = _DAT_fe102000 | 1;
      uVar1 = *(uint *)(in_ECX + 0x5d0);
      in_EDX = extraout_EDX;
      if (-1 < (int)uVar1) {
        in_EDX = 0x80;
        uVar1 = 0xb51;
        out(0x80,0xb51);
        *(uint *)(in_ECX + 0x5d0) = 0x80000000;
      }
    }
  }
  return CONCAT44(in_EDX,uVar1);
}

