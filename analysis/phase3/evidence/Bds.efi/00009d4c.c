
ulonglong FUN_00009d4c(longlong param_1,longlong param_2)

{
  short sVar1;
  longlong *plVar2;
  bool bVar3;
  bool bVar4;
  longlong *in_RAX;
  short *psVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  byte *pbVar10;
  
  lVar9 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    lVar8 = lVar9;
    for (psVar5 = *(short **)(param_1 + 0x18); *psVar5 != 0; psVar5 = psVar5 + 1) {
      lVar8 = lVar8 + 1;
    }
    plVar2 = *(longlong **)(param_2 + 8);
    sVar1 = (short)*plVar2;
    in_RAX = plVar2;
    lVar7 = lVar9;
    while (sVar1 != 0) {
      in_RAX = (longlong *)((longlong)in_RAX + 2);
      lVar7 = lVar7 + 1;
      sVar1 = *(short *)in_RAX;
    }
    if (lVar8 == lVar7) {
      sVar1 = (short)*plVar2;
      plVar6 = plVar2;
      while (sVar1 != 0) {
        plVar6 = (longlong *)((longlong)plVar6 + 2);
        lVar9 = lVar9 + 1;
        sVar1 = *(short *)plVar6;
      }
      in_RAX = (longlong *)FUN_00006a40(*(longlong **)(param_1 + 0x18),plVar2,lVar9 * 2 + 2);
      if (in_RAX == (longlong *)0x0) {
        pbVar10 = *(byte **)(param_1 + 0x20);
        bVar4 = false;
        bVar3 = false;
        in_RAX = (longlong *)(ulonglong)*pbVar10;
        if (*pbVar10 != 0x7f) {
          do {
            if ((char)in_RAX == '\x04') {
              if (pbVar10[1] == 1) {
                bVar4 = true;
              }
              if (pbVar10[1] == 4) {
                bVar3 = true;
              }
            }
            pbVar10 = pbVar10 + (int)((uint)pbVar10[3] * 0x100 + (uint)pbVar10[2]);
            in_RAX = (longlong *)(ulonglong)*pbVar10;
          } while (*pbVar10 != 0x7f);
          in_RAX = (longlong *)0x0;
          if ((bVar4) && (bVar3)) {
            return 1;
          }
        }
      }
    }
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}

