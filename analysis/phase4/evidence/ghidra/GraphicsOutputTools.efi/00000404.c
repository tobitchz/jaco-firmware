
longlong FUN_00000404(undefined8 param_1,byte param_2,longlong *param_3,ulonglong *param_4,
                     undefined8 param_5,undefined1 *param_6)

{
  longlong lVar1;
  longlong lVar2;
  short *psVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint local_48 [2];
  longlong local_40;
  longlong local_38;
  longlong local_30;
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
  
  uVar10 = 0;
  local_24 = 0x3ef5;
  local_22 = 0x420e;
  local_30 = 0;
  local_40 = 0;
  local_48[0] = 0;
  local_38 = 0;
  local_28 = 0xb9450090;
  local_20 = 0x9a;
  local_1f = 0xad;
  local_1e = 0x94;
  local_1d = 0x8c;
  local_1c = 0x2d;
  local_1b = 0xf;
  local_1a = 0x24;
  local_19 = 0x55;
  lVar2 = (**(code **)(DAT_00002e78 + 0x140))(&local_28,0,&local_38);
  if (-1 < lVar2) {
    lVar2 = (**(code **)(local_38 + 8))(param_5,*param_6,&local_40,local_48);
    if ((lVar2 < 0) &&
       (lVar2 = (**(code **)(local_38 + 8))(param_5,0x19,&local_40,local_48), lVar2 < 0)) {
      puVar8 = local_48;
      lVar2 = (**(code **)(local_38 + 8))(param_5,0x10,&local_40);
      if (lVar2 < 0) {
        FUN_00001e04((byte *)s_Can_t_find_the_image__a___d__00002d60,0x5f,
                     s_d__bioscode_ecn300_e7c31ims160_O_00002d00,puVar8);
        return -0x7ffffffffffffff4;
      }
    }
    lVar1 = DAT_00002e78;
    uVar9 = (ulonglong)local_48[0];
    uVar6 = 7;
    uVar4 = uVar10;
    do {
      psVar3 = &DAT_00002ce8;
      uVar5 = uVar10;
      do {
        psVar3 = psVar3 + 1;
        uVar5 = uVar5 + 1;
      } while (*psVar3 != 0);
      if ((uVar4 < uVar5) && ((&DAT_00002ce8)[uVar4] != (ushort)*(byte *)(local_40 + uVar4))) break;
      psVar3 = &DAT_00002ce8;
      uVar5 = uVar10;
      do {
        psVar3 = psVar3 + 1;
        uVar5 = uVar5 + 1;
      } while (*psVar3 != 0);
      if (uVar4 == uVar5) {
        uVar4 = uVar4 + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 7);
    if (7 < uVar9) {
LAB_000005a0:
      lVar7 = uVar6 + 5;
      uVar4 = (ulonglong)
              (int)((((uint)*(byte *)(local_40 + lVar7) * 0x100 +
                     (uint)*(byte *)(local_40 + -1 + lVar7)) * 0x100 +
                    (uint)*(byte *)(local_40 + -2 + lVar7)) * 0x100 +
                   (uint)*(byte *)(local_40 + -3 + lVar7));
      if ((uint)param_2 !=
          (uint)*(byte *)(local_40 + 1 + uVar6) * 0x100 + (uint)*(byte *)(local_40 + uVar6))
      goto code_r0x000005e5;
      *param_4 = uVar4;
      (**(code **)(lVar1 + 0x40))(4,uVar4,&local_30);
      if (uVar4 != 0) {
        do {
          lVar7 = lVar7 + 1;
          *(undefined1 *)(local_30 + uVar10) = *(undefined1 *)(local_40 + lVar7);
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar4);
      }
      *param_3 = local_30;
    }
LAB_00000650:
    if (local_40 != 0) {
      (**(code **)(DAT_00002e78 + 0x48))(local_40);
    }
  }
  return lVar2;
code_r0x000005e5:
  if (lVar7 + uVar4 == uVar9 - 1) {
    lVar2 = -0x7ffffffffffffff2;
  }
  uVar6 = lVar7 + uVar4 + 1;
  if (uVar9 <= uVar6) goto LAB_00000650;
  goto LAB_000005a0;
}

