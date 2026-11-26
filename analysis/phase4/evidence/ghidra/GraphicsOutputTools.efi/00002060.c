
longlong FUN_00002060(byte *param_1,longlong param_2,byte *param_3,longlong param_4)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  byte *pbVar4;
  ulonglong uVar5;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  byte *pbVar9;
  longlong lVar10;
  byte *pbVar11;
  uint *puVar12;
  byte *local_res18 [2];
  byte local_60 [40];
  
  if ((param_1 == (byte *)0x0) || (param_3 == (byte *)0x0)) {
    lVar10 = -1;
  }
  else {
    pbVar6 = param_1;
    if (param_2 != 1) {
      puVar12 = (uint *)(param_4 + -8);
      do {
        bVar7 = *param_3;
        if (bVar7 == 0) break;
        pbVar11 = param_3 + 1;
        if (bVar7 == 0x25) {
          if (*pbVar11 == 0x25) {
            pbVar11 = param_3 + 2;
            *pbVar6 = 0x25;
            goto LAB_000020c3;
          }
          bVar7 = 0x20;
          if (*pbVar11 == 0x30) {
            bVar7 = 0x30;
            pbVar11 = param_3 + 2;
          }
          if (*pbVar11 == 0x2a) {
            puVar12 = puVar12 + 2;
            uVar2 = *puVar12;
            pbVar11 = pbVar11 + 1;
          }
          else {
            uVar2 = FUN_00001eb0(pbVar11,local_res18);
            pbVar11 = local_res18[0];
          }
          pbVar9 = pbVar6;
          if ((*pbVar11 == 0x73) || (*pbVar11 == 0x61)) {
            for (pbVar6 = *(byte **)(puVar12 + 2); *pbVar6 != 0; pbVar6 = pbVar6 + 1) {
              param_2 = param_2 + -1;
              if (param_2 == 0) goto LAB_00002415;
              *pbVar9 = *pbVar6;
              pbVar9 = pbVar9 + 1;
            }
LAB_000023f8:
            puVar12 = puVar12 + 2;
            pbVar11 = pbVar11 + 1;
            pbVar6 = pbVar9;
          }
          else {
            if (*pbVar11 == 0x53) {
              for (pbVar6 = *(byte **)(puVar12 + 2); *(short *)pbVar6 != 0; pbVar6 = pbVar6 + 2) {
                param_2 = param_2 + -1;
                if (param_2 == 0) goto LAB_00002415;
                *pbVar9 = *pbVar6;
                pbVar9 = pbVar9 + 1;
              }
              goto LAB_000023f8;
            }
            if (*pbVar11 == 99) {
              *pbVar6 = (byte)puVar12[2];
              pbVar9 = pbVar6 + 1;
              goto LAB_000023f8;
            }
            if ((*pbVar11 & 0xdf) == 0x47) {
              lVar10 = FUN_00002448();
              pbVar9 = pbVar6 + lVar10;
              if (*pbVar11 == 0x47) {
                for (; *pbVar6 != 0; pbVar6 = pbVar6 + 1) {
                  bVar7 = *pbVar6;
                  if (('`' < (char)bVar7) && ((char)bVar7 < '{')) {
                    *pbVar6 = bVar7 - 0x20;
                  }
                }
              }
              param_2 = param_2 - lVar10;
              goto LAB_000023f8;
            }
            if (*pbVar11 == 0x72) {
              pcVar3 = FUN_00001f78(*(ulonglong *)(puVar12 + 2));
              if (pcVar3 == (char *)0x0) {
                lVar10 = FUN_00002448();
              }
              else {
                lVar10 = FUN_00002448();
              }
              pbVar9 = pbVar6 + lVar10;
              param_2 = param_2 - lVar10;
              goto LAB_000023f8;
            }
            bVar1 = *pbVar11;
            if (bVar1 == 0x6c) {
              pbVar11 = pbVar11 + 1;
            }
            if ((*pbVar11 == 100) || (*pbVar11 == 0x69)) {
              iVar8 = 10;
LAB_000022e9:
              pbVar6 = local_60;
              if (*pbVar11 != 0x70 && bVar1 != 0x6c) {
                pbVar4 = (byte *)FUN_00001e3c((longlong)(int)*(ulonglong *)(puVar12 + 2),
                                              (char *)local_60,iVar8,'\0');
                if (local_60 < pbVar4) {
                  do {
                    bVar1 = *pbVar6;
                    *pbVar6 = *pbVar4;
                    *pbVar4 = bVar1;
                    pbVar4 = pbVar4 + -1;
                    pbVar6 = pbVar6 + 1;
                  } while (pbVar6 < pbVar4);
                }
              }
              else {
                pbVar4 = (byte *)FUN_00001e3c(*(ulonglong *)(puVar12 + 2),(char *)local_60,iVar8,
                                              '\x01');
                if (local_60 < pbVar4) {
                  do {
                    bVar1 = *pbVar6;
                    *pbVar6 = *pbVar4;
                    *pbVar4 = bVar1;
                    pbVar4 = pbVar4 + -1;
                    pbVar6 = pbVar6 + 1;
                  } while (pbVar6 < pbVar4);
                }
              }
              if ((*pbVar11 == 0x58) || (*pbVar11 == 0x70)) {
                pbVar6 = local_60;
                bVar1 = local_60[0];
                while (bVar1 != 0) {
                  bVar1 = *pbVar6;
                  if (('`' < (char)bVar1) && ((char)bVar1 < '{')) {
                    *pbVar6 = bVar1 - 0x20;
                  }
                  pbVar6 = pbVar6 + 1;
                  bVar1 = *pbVar6;
                }
              }
              uVar5 = 0;
              bVar1 = local_60[0];
              while (bVar1 != 0) {
                bVar1 = local_60[uVar5 + 1];
                uVar5 = uVar5 + 1;
              }
              while (uVar5 < uVar2) {
                uVar5 = uVar5 + 1;
                param_2 = param_2 + -1;
                if (param_2 == 0) goto LAB_00002415;
                *pbVar9 = bVar7;
                pbVar9 = pbVar9 + 1;
              }
              pbVar6 = local_60;
              bVar7 = local_60[0];
              while (bVar7 != 0) {
                param_2 = param_2 + -1;
                if (param_2 == 0) {
LAB_00002415:
                  *pbVar9 = 0;
                  return (longlong)pbVar9 - (longlong)param_1;
                }
                bVar7 = *pbVar6;
                pbVar6 = pbVar6 + 1;
                *pbVar9 = bVar7;
                pbVar9 = pbVar9 + 1;
                bVar7 = *pbVar6;
              }
              goto LAB_000023f8;
            }
            if (((*pbVar11 & 0xdf) == 0x58) || (*pbVar11 == 0x70)) {
              iVar8 = 0x10;
              goto LAB_000022e9;
            }
          }
        }
        else {
          *pbVar6 = bVar7;
LAB_000020c3:
          param_2 = param_2 + -1;
          pbVar6 = pbVar6 + 1;
        }
        param_3 = pbVar11;
      } while (param_2 != 1);
    }
    *pbVar6 = 0;
    lVar10 = (longlong)pbVar6 - (longlong)param_1;
  }
  return lVar10;
}

