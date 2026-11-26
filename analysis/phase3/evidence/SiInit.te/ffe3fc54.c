
int FUN_ffe3fc54(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *local_8;
  
  iVar5 = DAT_ffe4c23c;
  iVar3 = FUN_ffe2b4fc(&DAT_ffe45cc8,0,&local_8);
  if (-1 < iVar3) {
    out(0x80,0xa06);
    iVar3 = (*(code *)*local_8)(*(undefined4 *)(iVar5 + 0x28));
    if (-1 < iVar3) {
      DAT_ffe4c208 = FUN_ffe3bf83(0x20);
      if (DAT_ffe4c208 != 0) {
        iVar3 = FUN_ffe3bf83(0x24);
        *(int *)(DAT_ffe4c208 + 8) = iVar3;
        if (iVar3 != 0) {
          out(0x80,0xa07);
          iVar3 = (*(code *)local_8[1])(DAT_ffe4c208);
          if (iVar3 < 0) {
            return iVar3;
          }
          puVar4 = (undefined4 *)FUN_ffe2b2e6();
          iVar2 = DAT_ffe4c208;
          if (puVar4 != (undefined4 *)0x0) {
            puVar4[3] = **(undefined4 **)(DAT_ffe4c208 + 8);
            puVar4[4] = *(undefined4 *)(*(int *)(iVar2 + 8) + 4);
            puVar4[5] = *(undefined4 *)(*(int *)(iVar2 + 8) + 8);
            puVar4[6] = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xc);
            iVar1 = *(int *)(iVar2 + 8);
            puVar4[7] = *(undefined4 *)(iVar1 + 0x10);
            puVar4[8] = *(undefined4 *)(iVar1 + 0x14);
            puVar4[9] = *(undefined4 *)(iVar1 + 0x18);
            puVar4[10] = *(undefined4 *)(iVar1 + 0x1c);
            puVar4[0xb] = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x20);
            *puVar4 = *(undefined4 *)(iVar2 + 0x10);
            puVar4[1] = *(undefined4 *)(iVar2 + 0x14);
            puVar4[2] = *(undefined4 *)(iVar2 + 0x18);
            if (*(int *)(iVar5 + 0x20) == 0) {
              return iVar3;
            }
            out(0x80,0xa08);
            iVar5 = FUN_ffe3fd6c();
            return iVar5;
          }
        }
      }
      iVar3 = -0x7ffffff7;
    }
  }
  return iVar3;
}

