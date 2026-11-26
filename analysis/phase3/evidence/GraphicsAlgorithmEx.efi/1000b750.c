
undefined1 FUN_1000b750(longlong param_1)

{
  short local_18;
  short local_16;
  short local_12;
  
  (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x78));
  do {
    while( true ) {
      FUN_1000bc20(*(undefined8 *)(*(longlong *)(DAT_1000f7c0 + 0x30) + 0x10),0);
      (**(code **)(*(longlong *)(DAT_1000f7c0 + 0x30) + 8))(*(undefined8 *)(DAT_1000f7c0 + 0x30));
      if (local_16 == 0) break;
      if (local_16 == 0xd) {
        (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x78),&DAT_1000dbd4);
        DAT_1000e1b0 = DAT_1000e1a8;
        return DAT_1000e1c0;
      }
      local_12 = local_16;
      if (local_16 == 8) {
        local_12 = 0x20;
      }
      (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x78));
      if ((local_12 == 0x71) || (local_12 == 0x51)) {
        DAT_1000e1c0 = 1;
      }
      else {
        DAT_1000e1c0 = 0;
      }
    }
  } while (local_18 != 0x17);
  (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x78),&DAT_1000dbcc);
  DAT_1000e1c0 = 1;
  return 1;
}

