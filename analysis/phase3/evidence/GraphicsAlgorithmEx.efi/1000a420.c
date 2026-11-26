
void FUN_1000a420(longlong param_1)

{
  **(undefined2 **)(param_1 + 0x30) = 0;
  if ((*(longlong *)(param_1 + 0x78) == *(longlong *)(DAT_1000f7c0 + 0x40)) &&
     (DAT_1000e190 != '\0')) {
    FUN_1000b8a0(param_1);
  }
  else {
    (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_1 + 0x20));
  }
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x20);
  return;
}

