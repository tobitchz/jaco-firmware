
longlong FUN_00000710(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong local_res18 [2];
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_res18[0] = 0;
  local_24 = 0x27fe;
  local_22 = 0x46bd;
  local_28 = 0xa7307e70;
  local_20 = 0x8b;
  local_1f = 0x4b;
  local_1e = 0x8e;
  local_1d = 0x7f;
  local_1c = 0x1a;
  local_1b = 0xe9;
  local_1a = 0x38;
  local_19 = 0xb8;
  lVar1 = (**(code **)(DAT_00002e78 + 0x140))(&local_28,0,local_res18);
  if (-1 < lVar1) {
    local_18 = *param_2;
    uStack_10 = param_2[1];
    (**(code **)(local_res18[0] + 0x18))(&local_18);
    (**(code **)(DAT_00002e78 + 0x48))(local_res18[0]);
    lVar1 = 0;
  }
  return lVar1;
}

