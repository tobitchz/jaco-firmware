
void Bds_MatchBootOptionsToDevices(void)

{
  longlong *plVar1;
  longlong *plVar2;
  bool bVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined **ppuVar6;
  char *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  
  plVar1 = DAT_00018828;
  do {
    do {
      plVar9 = plVar1;
      if (plVar9 == (longlong *)0x0) {
        return;
      }
      plVar1 = (longlong *)*plVar9;
      bVar3 = false;
      plVar10 = DAT_00018848;
    } while (DAT_00018848 == (longlong *)0x0);
    do {
      plVar2 = (longlong *)*plVar10;
      pcVar12 = (char *)plVar10[4];
      if (((*(char *)((longlong)plVar10 + 0x69) == '\0') && (plVar10[0xc] == 0)) &&
         (pcVar11 = pcVar12, plVar10[10] == 0)) {
LAB_000048f2:
        do {
          if (pcVar12 == (char *)0x0) {
LAB_000049a5:
            puVar5 = (undefined8 *)0x0;
          }
          else {
            cVar4 = *pcVar12;
            pcVar7 = pcVar12;
            while (cVar4 != '\x7f') {
              pcVar7 = pcVar7 + (int)((uint)(byte)pcVar7[2] + (uint)(byte)pcVar7[3] * 0x100);
              cVar4 = *pcVar7;
            }
            puVar5 = (undefined8 *)FUN_000065d0(pcVar7 + (4 - (longlong)pcVar12));
            if (puVar5 == (undefined8 *)0x0) goto LAB_000049a5;
            FUN_00012700(puVar5,(undefined8 *)pcVar12,(ulonglong)(pcVar7 + (4 - (longlong)pcVar12)))
            ;
            pcVar7[(longlong)puVar5 + (1 - (longlong)pcVar12)] = -1;
            if (pcVar7[1] == -1) {
              pcVar12 = (char *)0x0;
            }
            else {
              pcVar12 = pcVar7 + 4;
            }
            lVar8 = 0;
            if (PTR_FUN_00013c60 != (undefined *)0x0) {
              ppuVar6 = &PTR_FUN_00013c60;
              do {
                cVar4 = (*(code *)*ppuVar6)(puVar5,plVar9);
                if (cVar4 != '\0') {
                  (**(code **)(DAT_00015df0 + 0x48))(puVar5);
                  goto LAB_000048f2;
                }
                lVar8 = lVar8 + 1;
                ppuVar6 = &PTR_FUN_00013c60 + lVar8;
              } while (*ppuVar6 != (undefined *)0x0);
            }
          }
          lVar8 = FUN_000066a4(pcVar11);
          pcVar12 = pcVar11 + lVar8;
          if ((char)plVar10[0xd] == '\0') break;
          if (puVar5 != (undefined8 *)0x0) goto LAB_00004a42;
          pcVar11 = pcVar12;
        } while (pcVar12 < (char *)(plVar10[5] + plVar10[4]));
        if (puVar5 == (undefined8 *)0x0) {
          if (PTR_FUN_00013ca8 != (undefined *)0x0) {
            ppuVar6 = &PTR_FUN_00013ca8;
            lVar8 = 0;
            do {
              cVar4 = (*(code *)*ppuVar6)(plVar10,plVar9);
              if (cVar4 == '\0') goto LAB_00004a53;
              lVar8 = lVar8 + 1;
              ppuVar6 = &PTR_FUN_00013ca8 + lVar8;
            } while (*ppuVar6 != (undefined *)0x0);
          }
          plVar10[0xc] = plVar9[4];
          bVar3 = true;
          *(short *)(plVar10 + 0xb) = (short)plVar9[3];
          plVar10[10] = plVar9[2];
          if ((char *)plVar10[4] == (char *)0x0) {
            bVar13 = plVar10[0xc] != 0;
          }
          else {
            bVar13 = *(char *)plVar10[4] == '\x05';
          }
          if (bVar13) goto LAB_00004a60;
        }
        else {
LAB_00004a42:
          (**(code **)(DAT_00015df0 + 0x48))(puVar5);
        }
      }
LAB_00004a53:
      plVar10 = plVar2;
    } while (plVar2 != (longlong *)0x0);
    if (bVar3) {
LAB_00004a60:
      FUN_00003884(&DAT_00018820,plVar9);
    }
  } while( true );
}

