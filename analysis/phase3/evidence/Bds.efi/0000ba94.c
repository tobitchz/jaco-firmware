
void FUN_0000ba94(void)

{
  longlong lVar1;
  ushort local_res8 [4];
  undefined8 local_res10 [3];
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
  
  local_14 = 0xfc8e;
  local_12 = 0x4b0b;
  local_res10[0] = 2;
  local_18 = 0x5820de98;
  local_10 = 0xa4;
  local_f = 0xb9;
  local_e = 10;
  local_d = 0x94;
  local_c = 0xd;
  local_b = 0x16;
  local_a = 0x2a;
  local_9 = 0x7e;
  lVar1 = (**(code **)(DAT_00015c60 + 0x48))
                    (u_SIO_DEV_STATUS_VAR_000157f8,&local_18,0,local_res10,local_res8);
  if (-1 < lVar1) {
    local_res8[0] = local_res8[0] | 0x4400;
    (**(code **)(DAT_00015c60 + 0x58))
              (u_SIO_DEV_STATUS_VAR_000157f8,&local_18,2,local_res10[0],local_res8);
  }
  return;
}

