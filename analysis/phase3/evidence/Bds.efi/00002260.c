
void Bds_CallTheDispatcher(void)

{
  longlong lVar1;
  longlong local_res8 [4];
  
  if (DAT_00015de8 != 0) {
    lVar1 = FUN_000069ec(local_res8);
    if ((-1 < lVar1) && (local_res8[0] != 0)) {
      (**(code **)(local_res8[0] + 0x80))();
    }
  }
  return;
}

