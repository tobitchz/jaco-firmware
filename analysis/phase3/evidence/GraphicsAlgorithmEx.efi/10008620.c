
byte * FUN_10008620(longlong param_1,short *param_2)

{
  longlong lVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *local_10;
  
  lVar1 = FUN_10006e70(param_2);
  pbVar2 = FUN_10005100(lVar1 + 8);
  local_10 = (byte *)0x0;
  if (pbVar2 != (byte *)0x0) {
    *pbVar2 = 4;
    pbVar2[1] = 4;
    pbVar2[2] = (char)lVar1 + 4;
    pbVar2[3] = (byte)((ulonglong)(lVar1 + 4) >> 8);
    FUN_10005280(pbVar2 + 4,(undefined1 *)param_2,lVar1);
    pbVar3 = pbVar2 + (int)(uint)*(ushort *)(pbVar2 + 2);
    *pbVar3 = 0x7f;
    pbVar3[1] = 0xff;
    pbVar3[2] = 4;
    pbVar3[3] = 0;
    local_10 = pbVar2;
    if (param_1 != 0) {
      pbVar3 = (byte *)FUN_10008210(param_1);
      local_10 = FUN_100083d0(pbVar3,pbVar2);
      FUN_100051e0(pbVar2);
    }
  }
  return local_10;
}

