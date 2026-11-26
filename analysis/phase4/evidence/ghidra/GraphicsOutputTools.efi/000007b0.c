
longlong FUN_000007b0(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong local_res20;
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
  
  local_res20 = 0;
  local_14 = 0x27fe;
  local_12 = 0x46bd;
  local_18 = 0xa7307e70;
  local_10 = 0x8b;
  local_f = 0x4b;
  local_e = 0x8e;
  local_d = 0x7f;
  local_c = 0x1a;
  local_b = 0xe9;
  local_a = 0x38;
  local_9 = 0xb8;
  lVar1 = (**(code **)(DAT_00002e78 + 0x140))(&local_18,0,&local_res20);
  if (-1 < lVar1) {
    (**(code **)(local_res20 + 0x20))(param_2);
    (**(code **)(DAT_00002e78 + 0x48))(local_res20);
    lVar1 = 0;
  }
  return lVar1;
}

