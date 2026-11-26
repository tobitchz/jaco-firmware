
undefined1 FUN_00062650(void)

{
  longlong lVar1;
  undefined1 local_res8 [8];
  undefined1 local_res10 [8];
  undefined8 local_res18 [2];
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
  
  local_14 = 0xeba4;
  local_12 = 0x4bb5;
  local_res18[0] = 1;
  local_18 = 0xec87d643;
  local_10 = 0xa1;
  local_f = 0xe5;
  local_e = 0x3f;
  local_d = 0x3e;
  local_c = 0x36;
  local_b = 0xb2;
  local_a = 0xd;
  local_9 = 0xa9;
  lVar1 = (**(code **)(DAT_00144e48 + 0x48))
                    (u_EnterMFlashMode_0012d358,&local_18,local_res10,local_res18,local_res8);
  if (lVar1 < 0) {
    local_res8[0] = 0;
  }
  return local_res8[0];
}

