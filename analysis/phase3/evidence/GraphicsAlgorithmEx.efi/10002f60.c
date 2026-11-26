
void FUN_10002f60(longlong param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint local_38;
  
  FUN_10002e00((ushort *)&DAT_1000eb60,(ushort *)&DAT_1000f120,(short *)&DAT_1000e240,
               (short *)&DAT_1000e2c0,0x1000f0c0,1);
  if (param_2 == 0x122) {
    FUN_10002e00((ushort *)&DAT_1000eb60,(ushort *)&DAT_1000f120,(short *)&DAT_1000e2e0,
                 (short *)&DAT_1000e2c0,0x1000f0c0,1);
    FUN_10002e00((ushort *)&DAT_1000eb60,(ushort *)&DAT_1000f120,(short *)&DAT_1000f520,
                 (short *)&DAT_1000e2c0,0x1000f0c0,1);
    FUN_10002e00((ushort *)&DAT_1000eb60,(ushort *)&DAT_1000f120,(short *)&DAT_1000f600,
                 (short *)&DAT_1000e2c0,0x1000f0c0,1);
  }
  FUN_10002e00((ushort *)&DAT_1000f720,(ushort *)&DAT_1000ecc0,(short *)&DAT_1000ec40,
               (short *)&DAT_1000f5e0,0x1000e1e0,0);
  FUN_10002e00((ushort *)&DAT_1000f720,(ushort *)&DAT_1000ecc0,(short *)&DAT_1000ebc0,
               (short *)&DAT_1000e220,0x1000e1e0,0);
  for (local_38 = 0; (int)local_38 < 0x40; local_38 = local_38 + 1) {
    if (param_2 == 0x111) {
      uVar1 = FUN_10004190(*(short *)(&DAT_1000e240 + (longlong)(int)local_38 * 2),
                           *(short *)(&DAT_1000ec40 + (longlong)(int)local_38 * 2),
                           *(short *)(&DAT_1000ebc0 + (longlong)(int)local_38 * 2));
      *(undefined4 *)(param_1 + (longlong)(int)local_38 * 4) = uVar1;
    }
    else if (param_2 == 0x122) {
      iVar2 = (int)(local_38 & 0xfff7) >> 1;
      uVar1 = FUN_10004190(*(short *)(&DAT_1000e240 + (longlong)(int)local_38 * 2),
                           *(short *)(&DAT_1000ec40 + (longlong)iVar2 * 2),
                           *(short *)(&DAT_1000ebc0 + (longlong)iVar2 * 2));
      *(undefined4 *)(param_1 + (longlong)(int)local_38 * 4) = uVar1;
      uVar1 = FUN_10004190(*(short *)(&DAT_1000e2e0 + (longlong)(int)local_38 * 2),
                           *(short *)(&DAT_1000ec40 + (longlong)(iVar2 + 4) * 2),
                           *(short *)(&DAT_1000ebc0 + (longlong)(iVar2 + 4) * 2));
      *(undefined4 *)(param_1 + (longlong)(int)(local_38 + 0x40) * 4) = uVar1;
      uVar1 = FUN_10004190(*(short *)(&DAT_1000f520 + (longlong)(int)local_38 * 2),
                           *(short *)(&DAT_1000ec40 + (longlong)(iVar2 + 0x20) * 2),
                           *(short *)(&DAT_1000ebc0 + (longlong)(iVar2 + 0x20) * 2));
      *(undefined4 *)(param_1 + (longlong)(int)(local_38 + 0x80) * 4) = uVar1;
      uVar1 = FUN_10004190(*(short *)(&DAT_1000f600 + (longlong)(int)local_38 * 2),
                           *(short *)(&DAT_1000ec40 + (longlong)(iVar2 + 0x24) * 2),
                           *(short *)(&DAT_1000ebc0 + (longlong)(iVar2 + 0x24) * 2));
      *(undefined4 *)(param_1 + (longlong)(int)(local_38 + 0xc0) * 4) = uVar1;
    }
  }
  return;
}

