
byte * FUN_10008a80(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *local_28;
  
  if (param_1 == (byte *)0x0) {
    pbVar1 = FUN_100087d0(param_2);
  }
  else {
    pbVar2 = FUN_10008750(param_1);
    pbVar3 = FUN_10008750(param_2);
    pbVar1 = (byte *)FUN_100050b0(pbVar2 + (longlong)pbVar3);
    FUN_10005280(pbVar1,param_1,(longlong)pbVar2);
    for (local_28 = pbVar1; ((*local_28 & 0x7f) != 0x7f || (local_28[1] != 0xff));
        local_28 = local_28 + (int)(uint)*(ushort *)(local_28 + 2)) {
    }
    local_28[1] = 1;
    FUN_10005280(local_28 + (int)(uint)*(ushort *)(local_28 + 2),param_2,(longlong)pbVar3);
  }
  return pbVar1;
}

