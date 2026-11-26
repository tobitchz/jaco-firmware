
void FUN_00002bec(longlong param_1)

{
  longlong lVar1;
  undefined1 local_res8 [8];
  
  **(undefined2 **)(param_1 + 0x30) = 0;
  if ((*(longlong *)(param_1 + 0x88) == *(longlong *)(DAT_00006ee8 + 0x40)) &&
     (DAT_00006ea0 != '\0')) {
    FUN_00002a00(param_1);
  }
  else {
    if (DAT_00006ed1 != '\0') {
      do {
        lVar1 = (**(code **)(*(longlong *)(DAT_00006ee8 + 0x30) + 8))
                          (*(longlong *)(DAT_00006ee8 + 0x30),local_res8);
      } while (lVar1 < 0);
      FUN_00002b4c(0);
    }
    (**(code **)(param_1 + 0x78))(*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x20));
  }
  FUN_00001878((undefined1 *)(*(longlong *)(param_1 + 0x20) + -4),
               (undefined1 *)(*(longlong *)(param_1 + 0x30) + -4),4);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x20);
  return;
}

