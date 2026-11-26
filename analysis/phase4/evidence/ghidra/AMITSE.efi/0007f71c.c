
longlong FUN_0007f71c(void)

{
  longlong lVar1;
  longlong local_res8 [4];
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  
  local_res8[0] = 0;
  local_14 = 0xc42a;
  local_18 = 0x47c7b221;
  local_10 = 0x8e;
  local_f = 0x57;
  local_e = 0;
  local_12 = 0x11d2;
  local_d = 0xa0;
  local_c = 0xc9;
  local_b = 0x69;
  local_a = 0x72;
  local_9 = 0x3b;
  if (DAT_007547a0 == '\x01') {
    lVar1 = 0;
  }
  else {
    DAT_007547a0 = '\x01';
    DAT_001424fc = 0;
    FUN_00003f30();
    (**(code **)(DAT_00142490 + 0x140))(&local_18,0,local_res8);
    FUN_00015020();
    if (local_res8[0] != 0) {
      (**(code **)(DAT_00142490 + 0x48))();
    }
    FUN_00004114(0xffff0022,FUN_00074acc);
    DAT_00142854 = 0;
    FUN_0004c598();
    lVar1 = (*(code *)PTR_FUN_0012a050)(&DAT_00142668);
    if (-1 < lVar1) {
      FUN_000405b0();
      lVar1 = (*(code *)PTR_FUN_0012a060)(DAT_00142668,DAT_007547c8);
      if (-1 < lVar1) {
        return lVar1;
      }
    }
    lVar1 = FUN_00003c70(lVar1);
  }
  return lVar1;
}

