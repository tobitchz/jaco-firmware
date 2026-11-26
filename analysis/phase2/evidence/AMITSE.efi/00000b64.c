
ulonglong FUN_00000b64(undefined8 param_1,longlong param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  
  uVar4 = 0x8000000000000009;
  lVar2 = FUN_000b4d04(4,0x210);
  uVar10 = 0;
  lVar3 = 0;
  if (lVar2 != 0) {
    lVar3 = FUN_000e72d0(lVar2,0x210);
  }
  DAT_00132aa8 = lVar3;
  if (lVar3 != 0) {
    DAT_00132aa0 = FUN_000b7af0();
    if (DAT_00132aa0 == 0) {
      (**(code **)&gBS_inferred->field_0x48)(DAT_00132aa8);
    }
    else {
      puVar9 = &DAT_00129420;
      uVar6 = uVar10;
      uVar7 = uVar10;
      uVar8 = uVar10;
      do {
        iVar5 = (int)uVar6;
        puVar1 = (undefined4 *)(uVar7 + DAT_00132aa8);
        *puVar1 = 0x62416f49;
        puVar1[1] = iVar5;
        puVar1[0x26] = 0;
        if (iVar5 == 0) {
          lVar3 = *(longlong *)(param_2 + 0x30);
        }
        else {
          if (iVar5 != 1) {
            if (iVar5 != 2) {
              return 0x800000000000000a;
            }
            lVar3 = *(longlong *)(param_2 + 0x50);
            if (lVar3 != 0) goto LAB_00000c46;
          }
          lVar3 = *(longlong *)(param_2 + 0x40);
        }
LAB_00000c46:
        *(longlong *)(puVar1 + 2) = lVar3;
        *(undefined8 *)(puVar1 + 0x22) = 0;
        *(undefined8 *)(puVar1 + 6) = 0x638;
        *(undefined8 *)(puVar1 + 0x24) = 0;
        *(undefined8 *)(puVar1 + 8) = 0x848;
        *(undefined2 *)(puVar1 + 0x2b) = 0;
        *(undefined8 *)(puVar1 + 10) = 0x6ec;
        *(undefined8 *)(puVar1 + 0x12) = 0x94c;
        *(undefined8 *)(puVar1 + 0x1e) = 0x67c;
        *(code **)(puVar1 + 0xc) = FUN_000910ec;
        *(undefined8 *)(puVar1 + 0x14) = 0xa28;
        *(undefined8 *)(puVar1 + 0xe) = 0xaac;
        *(code **)(puVar1 + 0x10) = FUN_000910ec;
        *(undefined1 **)(puVar1 + 0x16) = &LAB_0008bffc;
        *(undefined1 **)(puVar1 + 0x1a) = &LAB_0008bffc;
        *(undefined1 **)(puVar1 + 0x18) = &LAB_0008bffc;
        *(undefined1 **)(puVar1 + 0x1c) = &LAB_0008bffc;
        if (*(longlong *)(puVar1 + 2) != 0) {
          lVar3 = FUN_0008c00c(*(undefined8 *)((longlong)&PTR_u_stdin__001293a8 + uVar8),0,0xa38,
                               puVar1,1,0xb0,*puVar9);
          *(longlong *)((longlong)&DAT_00132a80 + uVar8) = lVar3;
          uVar4 = DAT_00132a78;
          if (lVar3 == 0) break;
          *(longlong *)(puVar1 + 4) = lVar3;
        }
        uVar6 = (ulonglong)(iVar5 + 1U);
        uVar7 = uVar7 + 0xb0;
        puVar9 = puVar9 + 1;
        uVar8 = uVar8 + 8;
        uVar4 = uVar10;
      } while ((int)(iVar5 + 1U) < 3);
      DAT_00132a98 = 1;
      DAT_00132a99 = 1;
    }
  }
  return uVar4;
}

