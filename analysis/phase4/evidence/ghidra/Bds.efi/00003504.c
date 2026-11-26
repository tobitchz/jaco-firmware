
void FUN_00003504(ulonglong *param_1,undefined *param_2)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  
  if (1 < *param_1) {
    uVar3 = 1;
    puVar7 = (undefined8 *)param_1[1];
LAB_00003554:
    puVar5 = (undefined8 *)0x0;
    uVar10 = 0;
    uVar4 = 0;
    local_58 = (undefined8 *)0x0;
    local_68 = 0;
    local_60 = (undefined8 *)0x0;
    puVar6 = (undefined8 *)0x0;
    puVar11 = puVar7;
    if (puVar7 != (undefined8 *)0x0) {
LAB_00003580:
      puVar7 = puVar6;
      uVar4 = uVar4 + 1;
      uVar2 = 0;
      lVar13 = 0;
      puVar6 = puVar11;
      puVar8 = puVar11;
      uVar14 = uVar3;
      if (uVar3 != 0) {
        do {
          puVar6 = (undefined8 *)*puVar6;
          lVar13 = lVar13 + 1;
          if (puVar6 == (undefined8 *)0x0) break;
          uVar2 = uVar2 + 1;
        } while (uVar2 < uVar3);
      }
LAB_000035ac:
      do {
        puVar12 = puVar8;
        puVar11 = puVar6;
        if (lVar13 == 0) {
          if ((uVar14 == 0) || (puVar11 == (undefined8 *)0x0)) goto LAB_0000364c;
LAB_000035de:
          puVar6 = (undefined8 *)*puVar11;
          *puVar11 = 0;
          puVar11[1] = puVar5;
          puVar8 = puVar11;
          puVar9 = puVar11;
          if (puVar7 != (undefined8 *)0x0) {
            *puVar5 = puVar11;
            puVar8 = puVar7;
            puVar9 = local_60;
          }
          local_60 = puVar9;
          uVar10 = uVar10 + 1;
          puVar5 = puVar11;
          puVar7 = puVar8;
          puVar8 = puVar12;
          uVar14 = uVar14 - 1;
          local_68 = uVar10;
          local_58 = puVar11;
          goto LAB_000035ac;
        }
        if (((uVar14 != 0) && (puVar11 != (undefined8 *)0x0)) &&
           (iVar1 = (*(code *)param_2)(puVar12,puVar11), 0 < iVar1)) goto LAB_000035de;
        puVar8 = (undefined8 *)*puVar12;
        *puVar12 = 0;
        puVar12[1] = puVar5;
        puVar9 = puVar12;
        puVar6 = puVar12;
        if (puVar7 != (undefined8 *)0x0) {
          *puVar5 = puVar12;
          puVar9 = puVar7;
          puVar6 = local_60;
        }
        local_60 = puVar6;
        uVar10 = uVar10 + 1;
        lVar13 = lVar13 + -1;
        puVar5 = puVar12;
        puVar6 = puVar11;
        puVar7 = puVar9;
        local_68 = uVar10;
        local_58 = puVar12;
      } while( true );
    }
LAB_00003674:
    *param_1 = local_68;
    param_1[1] = (ulonglong)local_60;
    param_1[2] = (ulonglong)local_58;
  }
  return;
LAB_0000364c:
  puVar6 = puVar7;
  if (puVar11 == (undefined8 *)0x0) goto code_r0x00003667;
  goto LAB_00003580;
code_r0x00003667:
  if (uVar4 < 2) goto LAB_00003674;
  uVar3 = uVar3 * 2;
  goto LAB_00003554;
}

