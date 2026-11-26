
byte * FUN_10008750(byte *param_1)

{
  byte *local_res8;
  
  for (local_res8 = param_1; ((*local_res8 & 0x7f) != 0x7f || (local_res8[1] != 0xff));
      local_res8 = local_res8 + (int)(uint)*(ushort *)(local_res8 + 2)) {
  }
  return local_res8 + (4 - (longlong)param_1);
}

