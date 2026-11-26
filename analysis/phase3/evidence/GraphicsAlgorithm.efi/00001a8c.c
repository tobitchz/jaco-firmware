
/* WARNING: Type propagation algorithm not settling */

bool FUN_00001a8c(ushort *param_1,ushort *param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  ulonglong uVar5;
  ushort uVar6;
  ushort *puVar7;
  bool bVar8;
  char acStackX_10 [8];
  ushort local_res18 [4];
  
LAB_00001aa9:
  while( true ) {
    uVar6 = *param_2;
    bVar8 = uVar6 == 3;
    puVar1 = param_2 + 1;
    if (bVar8) {
      uVar6 = param_2[1];
      puVar1 = param_2 + 2;
    }
    param_2 = puVar1;
    if (uVar6 == 0) {
      return *param_1 == 0;
    }
    if ((uVar6 != 0x2a) || (bVar8)) break;
    uVar6 = *param_1;
    while (uVar6 != 0) {
      bVar8 = FUN_00001a8c(param_1,param_2);
      if (bVar8) {
        return true;
      }
      param_1 = param_1 + 1;
      uVar6 = *param_1;
    }
  }
  if (uVar6 != 0x3f) {
    if ((uVar6 == 0x5b) && (!bVar8)) {
      uVar6 = *param_1;
      puVar1 = param_2;
      if (uVar6 == 0) {
        return false;
      }
LAB_00001b37:
      puVar2 = puVar1 + 1;
      puVar7 = puVar1;
      if (*puVar1 == 3) {
        puVar2 = puVar1 + 2;
        puVar7 = puVar1 + 1;
      }
      if ((*puVar7 != 0x5d) || (*puVar1 == 3)) goto LAB_00001b5c;
      local_res18[2] = 0;
      local_res18[1] = 0;
      local_res18[0] = 0;
      uVar5 = 0;
      puVar1 = param_2;
      do {
        uVar4 = *puVar1;
        puVar2 = puVar1 + 1;
        acStackX_10[uVar5] = '\0';
        local_res18[uVar5] = uVar4;
        if (*puVar2 == 3) {
          acStackX_10[uVar5] = '\x01';
          local_res18[uVar5] = 3;
          puVar2 = puVar1 + 2;
        }
      } while ((puVar2 != puVar7) && (uVar5 = uVar5 + 1, puVar1 = puVar2, uVar5 < 3));
      if ((local_res18[1] == 0x2d) &&
         (((acStackX_10[1] == '\0' && (puVar2 == puVar7)) && (uVar5 == 2)))) {
        uVar4 = uVar6;
        if ((ushort)(uVar6 - 0x61) < 0x1a) {
          uVar4 = uVar6 - 0x20;
        }
        uVar3 = local_res18[0];
        if ((ushort)(local_res18[0] - 0x61) < 0x1a) {
          uVar3 = local_res18[0] - 0x20;
        }
        if (uVar4 < uVar3) {
          return false;
        }
        if ((ushort)(uVar6 - 0x61) < 0x1a) {
          uVar6 = uVar6 - 0x20;
        }
        uVar4 = local_res18[2];
        if ((ushort)(local_res18[2] - 0x61) < 0x1a) {
          uVar4 = local_res18[2] - 0x20;
        }
        if (uVar4 < uVar6) {
          return false;
        }
      }
      else {
        for (; param_2 < puVar7; param_2 = param_2 + 1) {
          uVar4 = *param_2;
          if (uVar4 == 3) {
            param_2 = param_2 + 1;
            uVar4 = *param_2;
          }
          if (uVar4 == uVar6) break;
        }
        if (param_2 == puVar7) {
          return false;
        }
      }
      param_2 = puVar7 + 1;
      goto LAB_00001c88;
    }
LAB_00001c62:
    uVar4 = *param_1;
    if ((ushort)(uVar4 - 0x61) < 0x1a) {
      uVar4 = uVar4 - 0x20;
    }
    if ((ushort)(uVar6 - 0x61) < 0x1a) {
      uVar6 = uVar6 - 0x20;
    }
    bVar8 = uVar4 == uVar6;
    goto LAB_00001c82;
  }
  if (bVar8) goto LAB_00001c62;
  if (*param_1 == 0) {
    return false;
  }
  goto LAB_00001c88;
LAB_00001b5c:
  puVar1 = puVar2;
  if (*puVar7 == 0) goto code_r0x00001b62;
  goto LAB_00001b37;
code_r0x00001b62:
  bVar8 = uVar6 == 0x5b;
LAB_00001c82:
  if (!bVar8) {
    return false;
  }
LAB_00001c88:
  param_1 = param_1 + 1;
  goto LAB_00001aa9;
}

