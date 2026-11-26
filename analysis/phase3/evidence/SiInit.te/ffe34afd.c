
int FUN_ffe34afd(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined2 *unaff_ESI;
  uint local_18;
  uint local_10;
  uint local_9;
  byte local_5;
  
  out(0x80,0xb0f);
  puVar1 = (uint *)(unaff_ESI + 4);
  *puVar1 = *puVar1 | 1;
  FUN_ffe34751(puVar1,1,1);
  *unaff_ESI = *unaff_ESI;
  *(byte *)(unaff_ESI + 7) = *(byte *)(unaff_ESI + 7) | 7;
  *puVar1 = *puVar1 & 0xfffffffe;
  iVar3 = FUN_ffe34751(puVar1,1,0);
  if (-1 < iVar3) {
    *puVar1 = *puVar1 | 1;
    FUN_ffe3cb62(*(undefined2 *)(param_1 + 0x2c));
    iVar3 = FUN_ffe34751(puVar1,1,1);
    if (-1 < iVar3) {
      local_10 = 0;
      local_9 = local_9 & 0xffffff00;
      do {
        local_5 = *(byte *)(unaff_ESI + 7) & 7;
        if ((local_5 != 0) && (local_5 == (byte)local_9)) break;
        local_9 = CONCAT31(local_9._1_3_,*(byte *)(unaff_ESI + 7)) & 0xffffff07;
        FUN_ffe3cb62(5);
        local_10 = local_10 + 1;
      } while (local_10 < 200);
      if (local_5 == 0) {
        out(0x80,0xb10);
        *puVar1 = *puVar1 & 0xfffffffe;
        iVar3 = -0x7ffffff9;
      }
      else {
        if ((*(byte *)(param_1 + 0x1c) & 8) != 0) {
          *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) | 0x100;
        }
        local_9 = local_9 & 0xffffff00;
        do {
          if ((local_5 & 1) != 0) {
            if ((*(byte *)(param_1 + 0x1c) & 8) != 0) {
              unaff_ESI[6] = (ushort)(1 << ((byte)local_9 & 0x1f)) | unaff_ESI[6];
            }
            iVar3 = FUN_ffe34788(1);
            if (iVar3 < 0) {
              return iVar3;
            }
            iVar3 = FUN_ffe34788(1);
            if (iVar3 < 0) {
              return iVar3;
            }
            FUN_ffe34999(param_1,param_2,local_9);
            iVar3 = FUN_ffe34aa5(local_9 << 0x1c | 0xf0000,0,local_9);
            if ((iVar3 != 0) && (local_18 = 0, *(short *)(iVar3 + 6) != 0)) {
              do {
                iVar4 = FUN_ffe34788(0);
                if (iVar4 < 0) break;
                local_18 = local_18 + 1;
              } while (local_18 < *(ushort *)(iVar3 + 6));
            }
          }
          bVar2 = (byte)local_9 + 1;
          local_9 = CONCAT31(local_9._1_3_,bVar2);
          local_5 = local_5 >> 1;
        } while (bVar2 < 3);
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}

