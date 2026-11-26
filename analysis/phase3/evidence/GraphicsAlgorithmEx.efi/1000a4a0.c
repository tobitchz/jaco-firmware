
void FUN_1000a4a0(longlong param_1,undefined8 param_2)

{
  FUN_1000a420(param_1);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x40);
  if (*(longlong *)(param_1 + 0x70) != 0) {
    (**(code **)(param_1 + 0x70))(*(undefined8 *)(param_1 + 0x78),param_2);
  }
  *(undefined8 *)(param_1 + 0x40) = param_2;
  return;
}

