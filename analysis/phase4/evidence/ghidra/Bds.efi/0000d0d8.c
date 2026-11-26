
void FUN_0000d0d8(void)

{
  longlong lVar1;
  longlong local_res8;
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
  
  local_res8 = 0;
  local_res10[0] = 0;
  local_14 = 0x2e91;
  local_12 = 0x4cd1;
  local_18 = 0x2ad8e2d2;
  local_10 = 0x95;
  local_f = 0xf5;
  local_e = 0xe7;
  local_d = 0x8f;
  local_c = 0xe5;
  local_b = 0xeb;
  local_a = 0xe3;
  local_9 = 0x16;
  lVar1 = (**(code **)(DAT_000176f8 + 0x140))(&local_18,0,&local_res8);
  if (-1 < lVar1) {
    (**(code **)(local_res8 + 0x68))(0,&DAT_00018dc8,1);
    lVar1 = (**(code **)(DAT_000176f8 + 0x40))(4,(ulonglong)DAT_00018dc8 << 4,local_res10);
    if (-1 < lVar1) {
      (**(code **)(local_res8 + 0x68))(local_res10[0],&DAT_00018dc8,1);
      DAT_00017850 = local_res10[0];
      (**(code **)(local_res8 + 0x68))(*(undefined8 *)(DAT_000178e0 + 0x22),DAT_000178e0 + 0x2a,0);
    }
  }
  return;
}

