
void FUN_1000b690(int param_1,undefined1 param_2)

{
  DAT_1000e190 = 1;
  DAT_1000e1c0 = 0;
  DAT_1000e1a8 = (longlong)param_1;
  DAT_1000e191 = param_2;
  (**(code **)(*(longlong *)(DAT_1000f7c0 + 0x40) + 0x18))
            (*(undefined8 *)(DAT_1000f7c0 + 0x40),
             (longlong)*(int *)(*(longlong *)(*(longlong *)(DAT_1000f7c0 + 0x40) + 0x48) + 4),
             &DAT_1000e1a0,&DAT_1000e198);
  DAT_1000e1b0 = (longlong)param_1;
  return;
}

