
undefined1 FUN_000028e8(longlong param_1)

{
  short local_res8;
  short local_resa;
  
  (**(code **)(param_1 + 0x78))(*(undefined8 *)(param_1 + 0x88));
  do {
    while( true ) {
      FUN_00004048(*(undefined8 *)(*(longlong *)(DAT_00006ee8 + 0x30) + 0x10),0);
      (**(code **)(*(longlong *)(DAT_00006ee8 + 0x30) + 8))(*(longlong *)(DAT_00006ee8 + 0x30));
      if (local_resa == 0) break;
      if (local_resa == 0xd) {
        (**(code **)(param_1 + 0x78))(*(undefined8 *)(param_1 + 0x88),&DAT_0000512c);
        DAT_00006ec0 = DAT_00006eb8;
        return DAT_00006ed0;
      }
      if ((local_resa != 8) &&
         (((**(code **)(param_1 + 0x78))(*(undefined8 *)(param_1 + 0x88)), local_resa == 0x71 ||
          (DAT_00006ed0 = 0, local_resa == 0x51)))) {
        DAT_00006ed0 = 1;
      }
    }
  } while (local_res8 != 0x17);
  (**(code **)(param_1 + 0x78))(*(undefined8 *)(param_1 + 0x88),&DAT_0000512c);
  DAT_00006ed0 = 1;
  return 1;
}

