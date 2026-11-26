
longlong FUN_00000ab0(void)

{
  char cVar1;
  byte bVar2;
  longlong lVar3;
  undefined4 local_res8 [2];
  char *local_res10 [3];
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
  undefined1 local_14c8 [2227];
  char local_c15;
  char local_c09;
  undefined1 local_4c2;
  char local_41a;
  char local_2c1;
  char local_286;
  undefined1 local_281;
  undefined1 local_27e;
  undefined1 local_27c;
  undefined8 uVar4;
  
  local_14d4 = 0xeba4;
  local_14d2 = 0x4bb5;
  local_res10[0] = s_____DEBUG_BUFFER_OVERFLOW____00001498 + 0x19;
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
    if (local_2c1 != '\0') {
      uVar4 = FUN_000006b4();
      cVar1 = (char)uVar4;
      if ((local_c15 == '\0') && ((local_c09 == '\x02' || (local_c09 == '\x01')))) {
        cVar1 = '\0';
      }
      if (cVar1 == '\x02') {
        if (local_41a == '\0') {
          local_41a = '\x01';
          (**(code **)(DAT_00001808 + 0x58))
                    (u_Setup_00001788,&local_14d8,local_res8[0],local_res10[0],local_14c8);
        }
        if (local_286 != '\x01') {
          local_2c1 = 0;
          local_27c = 2;
          local_4c2 = 0;
          local_286 = 1;
          local_281 = 0;
          local_27e = 2;
          (**(code **)(DAT_00001808 + 0x58))
                    (u_Setup_00001788,&local_14d8,local_res8[0],local_res10[0],local_14c8);
          bVar2 = FUN_000002e4(0xda);
          FUN_000002a8(0xda,bVar2 & 0xf1 | 1);
          (**(code **)(DAT_00001808 + 0x68))(0,0,0,0);
        }
      }
      else if (local_41a != '\0') {
        local_41a = 0;
        (**(code **)(DAT_00001808 + 0x58))
                  (u_Setup_00001788,&local_14d8,local_res8[0],local_res10[0],local_14c8);
      }
    }
    lVar3 = 0;
  }
  return lVar3;
}

