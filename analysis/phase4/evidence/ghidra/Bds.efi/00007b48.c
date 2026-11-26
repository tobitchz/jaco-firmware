
undefined8 * FUN_00007b48(char *param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  char cVar2;
  undefined8 *puVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  ulonglong uVar8;
  char *pcVar9;
  char **ppcVar10;
  char *local_res10;
  char *local_res18 [2];
  char *local_38;
  
  local_res18[0] = (char *)param_3;
  local_res18[1] = (char *)param_4;
  if (param_1 != (char *)0x0) {
    pcVar7 = local_38;
    if (param_2 != (char *)0x0) {
      ppcVar10 = &local_res10;
      pcVar6 = param_2;
      do {
        local_38 = (char *)0x0;
        pcVar4 = param_1;
        do {
          bVar1 = false;
          pcVar5 = pcVar4;
          pcVar9 = pcVar6;
          if (*pcVar6 != '\0') {
            cVar2 = *pcVar6;
            do {
              if (cVar2 == ';') break;
              if (cVar2 == '-') {
                bVar1 = true;
              }
              if (cVar2 != *pcVar5) break;
              if (*pcVar5 == '\0') goto LAB_00007bde;
              if (*pcVar5 == ';') break;
              pcVar9 = pcVar9 + 1;
              pcVar5 = pcVar5 + 1;
              cVar2 = *pcVar9;
            } while (cVar2 != '\0');
          }
          for (; (*pcVar5 != '\0' && (*pcVar5 != ';')); pcVar5 = pcVar5 + 1) {
          }
LAB_00007bde:
          if ((((bVar1) || (*pcVar9 == '\0')) || (*pcVar9 == ';')) &&
             (0 < (longlong)pcVar9 - (longlong)pcVar6)) {
            local_38 = pcVar4;
            pcVar7 = pcVar5;
          }
          if (*pcVar5 == ';') {
            pcVar5 = pcVar5 + 1;
          }
        } while (((*pcVar5 != '\0') && (*pcVar9 != '\0')) && (pcVar4 = pcVar5, *pcVar9 != ';'));
        if (local_38 != (char *)0x0) goto LAB_00007c40;
        ppcVar10 = ppcVar10 + 1;
        pcVar6 = *ppcVar10;
      } while (pcVar6 != (char *)0x0);
    }
    if (local_38 != (char *)0x0) {
LAB_00007c40:
      uVar8 = (longlong)pcVar7 - (longlong)local_38;
      local_res10 = param_2;
      puVar3 = (undefined8 *)FUN_000065d8(uVar8 + 1);
      if (puVar3 != (undefined8 *)0x0) {
        FUN_00014110(puVar3,(undefined8 *)local_38,uVar8);
        *(undefined1 *)(uVar8 + (longlong)puVar3) = 0;
        return puVar3;
      }
    }
  }
  return (undefined8 *)0x0;
}

