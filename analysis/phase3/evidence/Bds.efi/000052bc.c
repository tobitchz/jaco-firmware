
ulonglong FUN_000052bc(longlong param_1)

{
  ushort *puVar1;
  ulonglong uVar2;
  undefined **ppuVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  ushort *puVar10;
  longlong local_res8;
  ushort local_828 [1024];
  
  uVar8 = 0x400;
  uVar2 = (*(code *)PTR_FUN_00013d28)(param_1,local_828,0x400);
  lVar5 = 0;
  if (uVar2 < 0x400) {
    uVar8 = 0x400 - uVar2;
    lVar4 = lVar5;
    if (PTR_FUN_00013cd0 != (undefined *)0x0) {
      ppuVar3 = &PTR_FUN_00013cd0;
      lVar9 = lVar5;
      do {
        lVar4 = (*(code *)*ppuVar3)(param_1,local_828 + uVar2,uVar8);
        if (lVar4 != 0) break;
        lVar9 = lVar9 + 1;
        ppuVar3 = &PTR_FUN_00013cd0 + lVar9;
        lVar4 = lVar5;
      } while (*ppuVar3 != (undefined *)0x0);
    }
    uVar2 = uVar2 + lVar4;
    if (lVar4 == 0) {
      local_res8 = uVar8 * 2;
      puVar1 = local_828 + uVar2;
      puVar10 = puVar1;
      lVar5 = FUN_00007de8(DAT_00015c40,10,&local_res8,puVar1);
      if (lVar5 < 0) {
        uVar6 = FUN_0000713c(puVar1,uVar8,(ushort *)u_Unknown_Device_00014e90,puVar10);
      }
      else {
        uVar6 = local_res8 - 1U >> 1;
      }
      uVar2 = uVar2 + uVar6;
      if (uVar8 <= uVar2) goto LAB_000053b7;
      uVar8 = uVar8 - uVar2;
    }
    lVar5 = (*(code *)PTR_FUN_00013d30)(param_1,local_828 + uVar2,uVar8);
    uVar2 = uVar2 + lVar5;
    if (uVar2 < uVar8) goto LAB_000053c1;
  }
LAB_000053b7:
  uVar2 = uVar8 - 1;
  local_828[uVar2] = 0;
LAB_000053c1:
  uVar8 = uVar2 * 2 + 2;
  puVar7 = (undefined8 *)FUN_000065d0(uVar8);
  *(undefined8 **)(param_1 + 0x18) = puVar7;
  FUN_00012700(puVar7,(undefined8 *)local_828,uVar8);
  return uVar2;
}

