
void FUN_10008e80(undefined8 *param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 4) & 0xffff) == 0x41d0) {
    FUN_1000a080(param_1,u_Acpi_PNP_04x__x__1000d540,(ulonglong)(*(uint *)(param_2 + 4) >> 0x10),
                 (ulonglong)*(uint *)(param_2 + 8));
  }
  else {
    FUN_1000a080(param_1,u_Acpi__08x__x__1000d568,(ulonglong)*(uint *)(param_2 + 4),
                 (ulonglong)*(uint *)(param_2 + 8));
  }
  return;
}

