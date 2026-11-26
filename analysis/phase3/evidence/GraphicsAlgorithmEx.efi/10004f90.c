
void FUN_10004f90(undefined8 param_1,longlong param_2)

{
  if (*(uint *)(param_2 + 8) < 0x1000a) {
    (**(code **)(*(longlong *)(param_2 + 0x40) + 8))
              (*(undefined8 *)(param_2 + 0x40),u_Please_start_this_image_in_EFI_h_1000cd60);
    (**(code **)(*(longlong *)(param_2 + 0x60) + 0xd8))(param_1,0x8000000000000003,0,0);
  }
  return;
}

