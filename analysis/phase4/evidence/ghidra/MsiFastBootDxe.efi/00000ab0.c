
longlong FUN_00000ab0(void)

{
  char cVar1;
  byte bVar2;
  longlong lVar3;
  undefined4 local_res8 [2];
  undefined *local_res10 [3];
  undefined4 local_14d8;
  undefined2 local_14d4;
  undefined2 local_14d2;
  undefined1 local_14d0;
  undefined1 local_14cf;
  undefined1 local_14ce;
  undefined1 local_14cd;
  undefined1 local_14cc;
  undefined1 local_14cb;
  undefined1 local_14ca;
  undefined1 local_14c9;
  undefined1 local_14c8 [2231];
  char local_c11;
  char local_c05;
  undefined1 local_4bc;
  char local_411;
  char local_2b8;
  char local_27c;
  undefined1 local_277;
  undefined1 local_274;
  undefined1 local_272;
  undefined8 uVar4;
  
  local_14d4 = 0xeba4;
  local_14d2 = 0x4bb5;
  local_res10[0] = &DAT_000014be;
  local_14d8 = 0xec87d643;
  local_14d0 = 0xa1;
  local_14cf = 0xe5;
  local_14ce = 0x3f;
  local_14cd = 0x3e;
  local_14cc = 0x36;
  local_14cb = 0xb2;
  local_14ca = 0xd;
  local_14c9 = 0xa9;
  lVar3 = (**(code **)(DAT_00001808 + 0x48))
                    (u_Setup_00001788,&local_14d8,local_res8,local_res10,local_14c8);
  if (-1 < lVar3) {
    if (local_2b8 != '\0') {
      uVar4 = FUN_000006b4();
      cVar1 = (char)uVar4;
      if ((local_c11 == '\0') && ((local_c05 == '\x02' || (local_c05 == '\x01')))) {
        cVar1 = '\0';
      }
      if (cVar1 == '\x02') {
        if (local_411 == '\0') {
          local_411 = '\x01';
          (**(code **)(DAT_00001808 + 0x58))
                    (u_Setup_00001788,&local_14d8,local_res8[0],local_res10[0],local_14c8);
        }
        if (local_27c != '\x01') {
          local_2b8 = 0;
          local_272 = 2;
          local_4bc = 0;
          local_27c = 1;
          local_277 = 0;
          local_274 = 2;
          (**(code **)(DAT_00001808 + 0x58))
                    (u_Setup_00001788,&local_14d8,local_res8[0],local_res10[0],local_14c8);
          bVar2 = FUN_000002e4(0xda);
          FUN_000002a8(0xda,bVar2 & 0xf1 | 1);
          (**(code **)(DAT_00001808 + 0x68))(0,0,0,0);
        }
      }
      else if (local_411 != '\0') {
        local_411 = 0;
        (**(code **)(DAT_00001808 + 0x58))
                  (u_Setup_00001788,&local_14d8,local_res8[0],local_res10[0],local_14c8);
      }
    }
    lVar3 = 0;
  }
  return lVar3;
}

