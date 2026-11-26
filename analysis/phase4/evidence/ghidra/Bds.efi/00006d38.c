
longlong FUN_00006d38(ushort *param_1,longlong param_2,ushort *param_3,longlong param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  char *pcVar5;
  ulonglong uVar6;
  ushort uVar7;
  int iVar8;
  ushort *puVar9;
  longlong lVar10;
  ushort *puVar11;
  uint *puVar12;
  ushort *local_res18 [2];
  ushort local_178 [32];
  char local_138 [256];
  
  if ((param_1 == (ushort *)0x0) || (param_3 == (ushort *)0x0)) {
    lVar10 = -1;
  }
  else {
    puVar9 = param_1;
    if (param_2 != 1) {
      puVar12 = (uint *)(param_4 + -8);
      do {
        uVar6 = 0;
        uVar7 = *param_3;
        if (uVar7 == 0) break;
        puVar11 = param_3 + 1;
        if (uVar7 == 0x25) {
          if (*puVar11 == 0x25) {
            puVar11 = param_3 + 2;
            *puVar9 = 0x25;
            goto LAB_00006da8;
          }
          uVar7 = 0x20;
          if (*puVar11 == 0x30) {
            puVar11 = param_3 + 2;
            uVar7 = 0x30;
          }
          if (*puVar11 == 0x2a) {
            puVar12 = puVar12 + 2;
            uVar3 = *puVar12;
            puVar11 = puVar11 + 1;
          }
          else {
            uVar3 = FUN_00006b30((byte *)puVar11,local_res18);
            puVar11 = local_res18[0];
          }
          if (*puVar11 == 0x73) {
            for (puVar4 = *(ushort **)(puVar12 + 2); *puVar4 != 0; puVar4 = puVar4 + 1) {
              param_2 = param_2 + -1;
              if (param_2 == 0) goto LAB_00007109;
              *puVar9 = *puVar4;
              puVar9 = puVar9 + 1;
            }
LAB_000070ea:
            puVar12 = puVar12 + 2;
            puVar11 = puVar11 + 1;
          }
          else {
            if ((*puVar11 == 0x53) || (*puVar11 == 0x61)) {
              for (pcVar5 = *(char **)(puVar12 + 2); *pcVar5 != '\0'; pcVar5 = pcVar5 + 1) {
                param_2 = param_2 + -1;
                if (param_2 == 0) goto LAB_00007109;
                *puVar9 = (short)*pcVar5;
                puVar9 = puVar9 + 1;
              }
              goto LAB_000070ea;
            }
            if (*puVar11 == 99) {
              *puVar9 = (ushort)puVar12[2];
              puVar9 = puVar9 + 1;
              goto LAB_000070ea;
            }
            if ((*puVar11 & 0xdf) != 0x47) {
              if (*puVar11 == 0x72) {
                pcVar5 = FUN_00006c28(*(ulonglong *)(puVar12 + 2));
                if (pcVar5 == (char *)0x0) {
                  lVar10 = FUN_00007140(puVar9,param_2,(ushort *)u__S__X__000169f8,
                                        s_Status_Code_00015348);
                }
                else {
                  lVar10 = FUN_00007140(puVar9,param_2,(ushort *)&DAT_00016a08,pcVar5);
                }
                puVar9 = puVar9 + lVar10;
                param_2 = param_2 - lVar10;
              }
              else {
                uVar1 = *puVar11;
                if (uVar1 == 0x6c) {
                  puVar11 = puVar11 + 1;
                }
                uVar2 = *puVar11;
                if ((uVar2 == 100) || (uVar2 == 0x69)) {
                  iVar8 = 10;
                }
                else {
                  if (((byte)uVar2 & 0xdf) != 0x58) goto LAB_000070ee;
                  iVar8 = 0x10;
                }
                puVar4 = local_178;
                if (uVar2 != 0x70 && uVar1 != 0x6c) {
                  for (pcVar5 = FUN_00006abc((longlong)(int)*(ulonglong *)(puVar12 + 2),local_138,
                                             iVar8,'\0'); local_138 <= pcVar5; pcVar5 = pcVar5 + -1)
                  {
                    *puVar4 = (short)*pcVar5;
                    puVar4 = puVar4 + 1;
                  }
                }
                else {
                  for (pcVar5 = FUN_00006abc(*(ulonglong *)(puVar12 + 2),local_138,iVar8,'\x01');
                      local_138 <= pcVar5; pcVar5 = pcVar5 + -1) {
                    *puVar4 = (short)*pcVar5;
                    puVar4 = puVar4 + 1;
                  }
                }
                uVar1 = *puVar11;
                *puVar4 = 0;
                if ((uVar1 == 0x58) || (*puVar11 == 0x70)) {
                  FUN_00006bf8(local_178);
                }
                puVar4 = local_178;
                uVar1 = local_178[0];
                while (uVar1 != 0) {
                  puVar4 = puVar4 + 1;
                  uVar6 = uVar6 + 1;
                  uVar1 = *puVar4;
                }
                while (uVar6 < uVar3) {
                  uVar6 = uVar6 + 1;
                  param_2 = param_2 + -1;
                  if (param_2 == 0) goto LAB_00007109;
                  *puVar9 = uVar7;
                  puVar9 = puVar9 + 1;
                }
                puVar4 = local_178;
                uVar7 = local_178[0];
                while (uVar7 != 0) {
                  param_2 = param_2 + -1;
                  if (param_2 == 0) goto LAB_00007109;
                  uVar7 = *puVar4;
                  puVar4 = puVar4 + 1;
                  *puVar9 = uVar7;
                  puVar9 = puVar9 + 1;
                  uVar7 = *puVar4;
                }
              }
              goto LAB_000070ea;
            }
            puVar12 = puVar12 + 2;
            lVar10 = FUN_00007140(puVar9,param_2,
                                  (ushort *)u__08x__04x__04x__02x_02x__02x_02x_00016990,
                                  (ulonglong)**(uint **)puVar12);
            puVar4 = puVar9 + lVar10;
            if (*puVar11 == 0x47) {
              FUN_00006bf8(puVar9);
            }
            param_2 = param_2 - lVar10;
            puVar11 = puVar11 + 1;
            puVar9 = puVar4;
          }
        }
        else {
          *puVar9 = uVar7;
LAB_00006da8:
          param_2 = param_2 + -1;
          puVar9 = puVar9 + 1;
        }
LAB_000070ee:
        param_3 = puVar11;
      } while (param_2 != 1);
    }
    *puVar9 = 0;
    lVar10 = (longlong)puVar9 - (longlong)param_1;
LAB_00007116:
    lVar10 = lVar10 >> 1;
  }
  return lVar10;
LAB_00007109:
  *puVar9 = 0;
  lVar10 = (longlong)puVar9 - (longlong)param_1;
  goto LAB_00007116;
}

