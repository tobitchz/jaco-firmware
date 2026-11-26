
void Bds_SetDefaultTseBootOrder(void)

{
  ulonglong uVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  short sVar7;
  ulonglong uVar8;
  ulonglong local_res8;
  longlong local_res10;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  
  local_28 = 0x3c4ead08;
  local_20 = 0x8d;
  local_24 = 0x45ae;
  local_1f = 0x15;
  local_22 = 0x4315;
  local_1e = 0xa6;
  local_14 = 0xd6e;
  local_1d = 0xe;
  local_12 = 0x4d04;
  local_1c = 0xaa;
  lVar4 = DAT_00018840 * 2;
  local_1b = 0x8c;
  local_1a = 0xaf;
  local_19 = 0x69;
  local_18 = 0x45cf35f6;
  local_10 = 0x85;
  local_f = 0x6a;
  local_e = 3;
  local_d = 0x70;
  local_c = 0xa5;
  local_b = 0xb1;
  local_a = 0x6f;
  local_9 = 0x53;
  if (lVar4 != 0) {
    FUN_00003db0(&local_res8,&local_res10);
    for (uVar1 = local_res8; uVar1 < local_res8 + local_res10;
        uVar1 = uVar1 + 4 + (ulonglong)*(ushort *)(uVar1 + 4)) {
      uVar8 = 0;
      if (*(ushort *)(uVar1 + 4) >> 1 != 1) {
        lVar6 = uVar1 + 6;
        do {
          *(undefined1 *)(lVar6 + 1) = 0;
          uVar8 = uVar8 + 1;
          lVar6 = lVar6 + 2;
        } while (uVar8 < (ulonglong)(*(ushort *)(uVar1 + 4) >> 1) - 1);
      }
    }
    (**(code **)(DAT_00015df8 + 0x58))
              (u_DefaultLegacyDevOrder_000155b8,&local_28,7,local_res10,local_res8);
    (**(code **)(DAT_00015df0 + 0x48))(local_res8);
    lVar4 = FUN_000065d0(lVar4);
    lVar6 = 0;
    sVar7 = -1;
    plVar5 = DAT_00018848;
    if (DAT_00018848 != (longlong *)0x0) {
      do {
        plVar2 = (longlong *)*plVar5;
        if ((sVar7 != (short)plVar5[8]) && ((*(byte *)(plVar5 + 2) & 8) == 0)) {
          *(short *)(lVar4 + lVar6 * 2) = (short)plVar5[8];
          sVar7 = (short)plVar5[8];
          lVar6 = lVar6 + 1;
        }
        plVar3 = DAT_00018848;
        plVar5 = plVar2;
      } while (plVar2 != (longlong *)0x0);
      while (plVar5 = plVar3, plVar5 != (longlong *)0x0) {
        plVar3 = (longlong *)*plVar5;
        if ((sVar7 != (short)plVar5[8]) && ((*(byte *)(plVar5 + 2) & 8) != 0)) {
          *(short *)(lVar4 + lVar6 * 2) = (short)plVar5[8];
          sVar7 = (short)plVar5[8];
          lVar6 = lVar6 + 1;
        }
      }
    }
    (**(code **)(DAT_00015df8 + 0x58))(u_DefaultBootOrder_000155e8,&local_18,7,lVar6 * 2,lVar4);
    (**(code **)(DAT_00015df0 + 0x48))(lVar4);
  }
  return;
}

