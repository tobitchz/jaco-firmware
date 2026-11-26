
void Bds_FBO_SetBootOptionTags(void)

{
  longlong *plVar1;
  char *pcVar2;
  ushort uVar3;
  undefined8 uVar4;
  short *psVar5;
  uint uVar6;
  longlong *plVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  if (DAT_00015db9 == '\0') {
    if (DAT_00018848 != (longlong *)0x0) {
      uVar8 = 0x120;
      plVar7 = DAT_00018848;
      do {
        plVar1 = (longlong *)*plVar7;
        pcVar2 = (char *)plVar7[4];
        if (pcVar2 == (char *)0x0) {
          bVar11 = plVar7[0xc] != 0;
        }
        else {
          bVar11 = *pcVar2 == '\x05';
        }
        if (bVar11) {
          if (*(short *)(pcVar2 + 4) == 0x80) {
            uVar10 = 0x80;
            goto LAB_00010c4f;
          }
          if (*(short *)(pcVar2 + 4) != 0xff) {
            uVar10 = *(uint *)(&DAT_00012b90 + (ulonglong)*(ushort *)(pcVar2 + 4) * 4);
            goto LAB_00010c49;
          }
        }
        else {
          uVar4 = FUN_00002e40((longlong)plVar7);
          if ((char)uVar4 == '\0') {
            uVar10 = 0x20;
LAB_00010c49:
            if (uVar10 == 0xffffffff) goto LAB_00010c92;
          }
          else {
            uVar10 = 0x21;
          }
LAB_00010c4f:
          uVar3 = FUN_0000e1a0(DAT_00015dc8);
          uVar6 = 0;
          psVar5 = DAT_00015dc8;
          if (uVar3 != 0) {
            do {
              if ((short)uVar10 == *psVar5) goto LAB_00010c7e;
              uVar6 = uVar6 + 1;
              psVar5 = (short *)((longlong)psVar5 + 7);
            } while (uVar6 < uVar3);
          }
          uVar6 = 0xffffffff;
LAB_00010c7e:
          uVar9 = uVar8;
          if (uVar10 == 0x20) {
            uVar9 = uVar8 + 1;
            uVar10 = uVar8;
          }
          *(uint *)(plVar7 + 9) = uVar6 << 0x10 | uVar10;
          uVar8 = uVar9;
        }
LAB_00010c92:
        plVar7 = plVar1;
      } while (plVar1 != (longlong *)0x0);
    }
  }
  else {
    FUN_00002e94();
  }
  return;
}

