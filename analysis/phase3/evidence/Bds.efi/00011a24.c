
void Bds_FboSceCheck(void)

{
  longlong lVar1;
  undefined4 local_2d8;
  undefined2 local_2d4;
  undefined2 local_2d2;
  undefined1 local_2d0;
  undefined1 local_2cf;
  undefined1 local_2ce;
  undefined1 local_2cd;
  undefined1 local_2cc;
  undefined1 local_2cb;
  undefined1 local_2ca;
  undefined1 local_2c9;
  undefined1 *local_2c8;
  undefined8 local_2c0;
  longlong local_2b8 [2];
  undefined2 local_2a8;
  undefined1 local_298 [656];
  
  local_2d4 = 0xefda;
  local_2d2 = 0x4c23;
  local_2c8 = (undefined1 *)0x0;
  local_2c0 = 0x288;
  local_2b8[0] = 0;
  local_2b8[1] = 0;
  local_2a8 = 0;
  local_2d8 = 0xde8ab926;
  local_2d0 = 0xbb;
  local_2cf = 0xc4;
  local_2ce = 0x98;
  local_2cd = 0xfd;
  local_2cc = 0x29;
  local_2cb = 0xaa;
  local_2ca = 0;
  local_2c9 = 0x69;
  lVar1 = (**(code **)(DAT_00015df8 + 0x48))(u_FixedBoot_00015b60,&local_2d8,0,&local_2c0,local_298)
  ;
  if (-1 < lVar1) {
    local_2c8 = local_298;
    lVar1 = FUN_000068d4(u_FboLegacySceOrder_00015b18,&DAT_00012e00,0,local_2b8 + 1,local_2b8);
    if (-1 < lVar1) {
      FUN_0001192c((longlong *)&local_2c8);
      (**(code **)(DAT_00015df0 + 0x48))(local_2b8[0]);
      local_2b8[0] = 0;
    }
    lVar1 = FUN_000068d4(u_FboUefiSceOrder_00015b40,&DAT_00012e00,0,local_2b8 + 1,local_2b8);
    if (-1 < lVar1) {
      local_2a8 = 1;
      FUN_0001192c((longlong *)&local_2c8);
      (**(code **)(DAT_00015df0 + 0x48))(local_2b8[0]);
    }
  }
  return;
}

