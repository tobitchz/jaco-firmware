
undefined8 FUN_0000a5e8(longlong param_1,longlong param_2)

{
  short sVar1;
  short *psVar2;
  undefined8 *puVar3;
  bool bVar4;
  short *psVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  
  lVar8 = 0;
  if ((param_2 == 0) || (param_1 == 0)) {
    uVar7 = 0x8000000000000002;
  }
  else {
    (**(code **)(DAT_00015df0 + 0x160))(param_1,param_2,0x70);
    psVar2 = *(short **)(param_2 + 0x18);
    bVar4 = false;
    if (psVar2 != (short *)0x0) {
      sVar1 = *psVar2;
      psVar5 = psVar2;
      while (sVar1 != 0) {
        psVar5 = psVar5 + 1;
        lVar8 = lVar8 + 1;
        sVar1 = *psVar5;
      }
      lVar8 = FUN_00011f08(4,lVar8 * 2 + 2,(undefined8 *)psVar2);
      *(longlong *)(param_1 + 0x18) = lVar8;
      bVar4 = false;
      if (lVar8 == 0) {
        bVar4 = true;
      }
    }
    if (*(ulonglong *)(param_2 + 0x28) != 0) {
      lVar8 = FUN_00011f08(4,*(ulonglong *)(param_2 + 0x28),*(undefined8 **)(param_2 + 0x20));
      *(longlong *)(param_1 + 0x20) = lVar8;
      if (lVar8 == 0) {
        bVar4 = true;
      }
    }
    if (*(ulonglong *)(param_2 + 0x38) != 0) {
      lVar8 = FUN_00011f08(4,*(ulonglong *)(param_2 + 0x38),*(undefined8 **)(param_2 + 0x30));
      *(longlong *)(param_1 + 0x30) = lVar8;
      if (lVar8 == 0) {
        bVar4 = true;
      }
    }
    puVar3 = *(undefined8 **)(param_2 + 0x60);
    if (puVar3 != (undefined8 *)0x0) {
      puVar6 = (undefined8 *)FUN_00011ea8(4,8);
      if ((puVar6 != (undefined8 *)0x0) && (puVar6 != puVar3)) {
        puVar6 = FUN_000127b0(puVar6,puVar3,8);
      }
      *(undefined8 **)(param_1 + 0x60) = puVar6;
      if (puVar6 == (undefined8 *)0x0) {
        bVar4 = true;
      }
    }
    if (bVar4) {
      if (*(longlong *)(param_1 + 0x18) != 0) {
        (**(code **)(DAT_00015df0 + 0x48))();
      }
      if (*(longlong *)(param_1 + 0x20) != 0) {
        (**(code **)(DAT_00015df0 + 0x48))();
      }
      if (*(longlong *)(param_1 + 0x30) != 0) {
        (**(code **)(DAT_00015df0 + 0x48))();
      }
      if (*(longlong *)(param_1 + 0x60) != 0) {
        (**(code **)(DAT_00015df0 + 0x48))();
      }
      uVar7 = 0x8000000000000009;
    }
    else {
      uVar7 = 0;
    }
  }
  return uVar7;
}

