
/* WARNING: Removing unreachable block (ram,0x00001e1d) */

undefined8 FUN_00001d88(longlong param_1,longlong param_2)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  uint *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong local_res10;
  longlong local_res18;
  longlong local_res20;
  
  uVar10 = 0;
  uVar7 = 0;
  if (((DAT_000178a0 == 0) || (lVar3 = FUN_000069f4(&local_res10), lVar3 < 0)) ||
     (lVar3 = (**(code **)(local_res10 + 0x48))(&local_res20,&local_res18), lVar3 < 0)) {
    uVar9 = 0xffffffffffffffff;
  }
  else {
    uVar9 = uVar10;
    if (local_res20 != 0) {
      puVar6 = (uint *)(local_res18 + 0x10);
      do {
        if ((puVar6[4] == 2) && ((*puVar6 >> 0xf & 1) == 0)) {
          uVar9 = uVar9 + *(longlong *)(puVar6 + -2);
        }
        puVar6 = puVar6 + 0xe;
        local_res20 = local_res20 + -1;
      } while (local_res20 != 0);
    }
    (**(code **)(DAT_000178a8 + 0x48))();
  }
  uVar9 = uVar9 >> 1;
  uVar4 = 0x80000000;
  if (0x80000000 < uVar9) {
    uVar9 = 0x80000000;
  }
  uVar9 = (ulonglong)((uVar9 & 0xfff) != 0) + (uVar9 >> 0xc);
  uVar8 = 0;
  if (param_2 != 0) {
    puVar6 = (uint *)(param_1 + 8);
    do {
      uVar2 = *puVar6;
      if (uVar9 < uVar2) {
        uVar4 = (ulonglong)puVar6[-1];
LAB_00001e63:
        puVar6[1] = (uint)uVar4;
      }
      else {
        uVar5 = (uVar2 >> 2) + uVar2;
        uVar4 = (ulonglong)puVar6[-1];
        if (uVar9 < uVar5) {
          uVar5 = uVar2;
        }
        if (uVar5 <= puVar6[-1]) goto LAB_00001e63;
        puVar6[1] = uVar5;
        uVar7 = 1;
      }
      puVar1 = puVar6 + 1;
      puVar6 = puVar6 + 4;
      uVar10 = uVar10 + *puVar1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    uVar8 = uVar7;
    if (uVar9 < uVar10) {
      uVar8 = 0;
    }
  }
  return CONCAT71((int7)(uVar4 >> 8),uVar8);
}

