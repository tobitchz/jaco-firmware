
void FUN_00002f48(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int local_28 [10];
  
  uVar1 = *param_2;
  local_28[0] = 1;
  local_28[1] = 0x20;
  local_28[2] = 0x400;
  local_28[3] = 0x8000;
  local_28[4] = 0x100000;
  local_28[5] = 0x2000000;
  bVar2 = (byte)(*param_1 >> 10) & 7;
  bVar3 = (byte)(uVar1 >> 10) & 7;
  if ((bVar2 < 6) && (bVar3 < 6)) {
    uVar4 = local_28[bVar2] * (*param_1 & 0x3ff);
    if ((uVar4 != 0) && (uVar4 <= local_28[bVar3] * (uVar1 & 0x3ff))) {
      return;
    }
  }
  *param_1 = uVar1;
  return;
}

