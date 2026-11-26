
undefined1 * FUN_10008540(byte *param_1,undefined1 *param_2)

{
  ushort uVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  
  uVar1 = *(ushort *)(param_2 + 2);
  pbVar2 = (byte *)FUN_100050b0((longlong)(int)(uint)uVar1 + 4);
  if (pbVar2 == (byte *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    FUN_10005280(pbVar2,param_2,(longlong)(int)(uint)uVar1);
    pbVar4 = pbVar2 + (int)(uint)*(ushort *)(pbVar2 + 2);
    *pbVar4 = 0x7f;
    pbVar4[1] = 0xff;
    pbVar4[2] = 4;
    pbVar4[3] = 0;
    puVar3 = FUN_100083d0(param_1,pbVar2);
    FUN_100051e0(pbVar2);
  }
  return puVar3;
}

