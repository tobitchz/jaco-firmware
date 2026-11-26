
void FUN_000004b0(void)

{
  if (DAT_00015d50 != 0) {
    (**(code **)(DAT_00015df0 + 0x70))();
    DAT_00015d50 = 0;
  }
  if (DAT_00015d58 != 0) {
    (**(code **)(DAT_00015df0 + 0x70))();
    DAT_00015d58 = 0;
  }
  if (DAT_00015d60 != 0) {
    (**(code **)(DAT_00015df0 + 0x70))();
    DAT_00015d60 = 0;
  }
  return;
}

