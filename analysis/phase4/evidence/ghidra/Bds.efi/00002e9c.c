
void FUN_00002e9c(void)

{
  ushort uVar1;
  longlong *plVar2;
  char *pcVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong *plVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  bool bVar12;
  
  if (DAT_0001a668 != (longlong *)0x0) {
    uVar9 = 0x107;
    plVar8 = DAT_0001a668;
    do {
      plVar2 = (longlong *)*plVar8;
      pcVar3 = (char *)plVar8[4];
      if (pcVar3 == (char *)0x0) {
        bVar12 = plVar8[0xc] != 0;
      }
      else {
        bVar12 = *pcVar3 == '\x05';
      }
      if (bVar12) {
        uVar1 = *(ushort *)(pcVar3 + 4);
        if ((uVar1 < 7) && (uVar1 != 0)) {
          iVar4 = uVar1 - 1;
        }
        else {
          iVar4 = (uVar1 != 0x80) + 6;
        }
        uVar7 = *(uint *)(&DAT_00015638 + (longlong)iVar4 * 4);
LAB_00002f4e:
        if (uVar7 != 0xffffffff) goto LAB_00002f53;
      }
      else {
        uVar5 = FUN_00002e48((longlong)plVar8);
        if ((char)uVar5 == '\0') {
          uVar7 = 7;
          goto LAB_00002f4e;
        }
        uVar7 = 8;
LAB_00002f53:
        if (DAT_00015658 != 0xffffffff) {
          uVar6 = 0;
          uVar11 = 0;
          uVar10 = DAT_00015658;
          do {
            iVar4 = (int)uVar6;
            if ((uVar7 & 0xffff) == uVar10) goto LAB_00002f81;
            uVar10 = (&DAT_0001565c)[uVar11];
            uVar11 = uVar11 + 1;
            uVar6 = (ulonglong)(iVar4 + 1);
          } while (uVar10 != 0xffffffff);
        }
        iVar4 = -1;
LAB_00002f81:
        uVar10 = uVar9;
        if (uVar7 == 7) {
          uVar10 = uVar9 + 1;
          uVar7 = uVar9;
        }
        *(uint *)(plVar8 + 9) = iVar4 << 0x10 | uVar7;
        uVar9 = uVar10;
      }
      plVar8 = plVar2;
    } while (plVar2 != (longlong *)0x0);
  }
  return;
}

