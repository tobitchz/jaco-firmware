
void FUN_10009500(undefined8 *param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x29) == '\x01') {
    FUN_1000a080(param_1,u_HD_Part_d_Sig_08X__1000d7d8,(ulonglong)*(uint *)(param_2 + 4),
                 (ulonglong)*(uint *)(param_2 + 0x18));
  }
  else if (*(char *)(param_2 + 0x29) == '\x02') {
    FUN_1000a080(param_1,u_HD_Part_d_Sig_g__1000d800,(ulonglong)*(uint *)(param_2 + 4),
                 param_2 + 0x18);
  }
  else {
    FUN_1000a080(param_1,u_HD_Part_d_MBRType__02x_SigType___1000d830,
                 (ulonglong)*(uint *)(param_2 + 4),(ulonglong)*(byte *)(param_2 + 0x28));
  }
  return;
}

