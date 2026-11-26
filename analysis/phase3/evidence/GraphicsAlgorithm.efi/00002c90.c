
void FUN_00002c90(longlong param_1,undefined8 param_2)

{
  FUN_00002bec(param_1);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x40);
  if (*(code **)(param_1 + 0x80) != (code *)0x0) {
    (**(code **)(param_1 + 0x80))(*(undefined8 *)(param_1 + 0x88),param_2);
  }
  *(undefined8 *)(param_1 + 0x40) = param_2;
  return;
}

