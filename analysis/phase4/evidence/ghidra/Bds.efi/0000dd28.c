
longlong FUN_0000dd28(void)

{
  char *pcVar1;
  longlong lVar2;
  short local_res8 [4];
  undefined1 local_res10 [8];
  char *local_res18;
  longlong local_res20;
  undefined8 local_38;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  
  pcVar1 = *(char **)(DAT_000178e0 + 6);
  local_2c = 0x68b8;
  local_2a = 0x4ca5;
  local_30 = 0x4cf5b200;
  local_28 = 0x9e;
  local_27 = 0xec;
  local_26 = 0xb2;
  local_25 = 0x3e;
  local_24 = 0x3f;
  local_23 = 0x50;
  local_22 = 2;
  local_21 = 0x9a;
  local_res18 = pcVar1;
  lVar2 = (**(code **)(DAT_000176f8 + 0xb8))(&local_30,&local_res18,&local_38);
  if (-1 < lVar2) {
    lVar2 = (**(code **)(DAT_000176f8 + 0x98))(local_38,&local_30,&local_res20);
    if (-1 < lVar2) {
      (**(code **)(local_res20 + 0x30))(local_res20,1,10,1,local_res8);
      (**(code **)(local_res20 + 0x30))(local_res20,1,0,1,local_res10);
      if (local_res8[0] == 0x104) {
        FUN_0000de50();
      }
      else if ((local_res8[0] == 0x106) || (local_res8[0] == 0x101)) {
        FUN_0000dbb8(pcVar1);
      }
      lVar2 = 0;
    }
  }
  return lVar2;
}

